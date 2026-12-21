#include "camera_update_armcc.cpp"


static __forceinline void copy_camera_vector(Vector3 &destination, const Vector3 &source)
{
    const float x=source.x, y=source.y, z=source.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}
static __forceinline void copy_camera_matrix(Matrix34 *destination, const Matrix34 *source)
{
    const float value_00=source->rows[0][0];
    const float value_01=source->rows[0][1];
    const float value_02=source->rows[0][2];
    const float value_03=source->rows[0][3];
    const float value_10=source->rows[1][0];
    const float value_11=source->rows[1][1];
    const float value_12=source->rows[1][2];
    const float value_13=source->rows[1][3];
    const float value_20=source->rows[2][0];
    const float value_21=source->rows[2][1];
    const float value_22=source->rows[2][2];
    const float value_23=source->rows[2][3];
    __schedule_barrier();
    destination->rows[0][0]=value_00;
    destination->rows[0][1]=value_01;
    destination->rows[0][2]=value_02;
    destination->rows[0][3]=value_03;
    destination->rows[1][0]=value_10;
    destination->rows[1][1]=value_11;
    destination->rows[1][2]=value_12;
    destination->rows[1][3]=value_13;
    destination->rows[2][0]=value_20;
    destination->rows[2][1]=value_21;
    destination->rows[2][2]=value_22;
    destination->rows[2][3]=value_23;
}
static __forceinline void add_camera_vector(Vector3 &destination, const Vector3 &a, const Vector3 &b)
{
    const float x=a.x+b.x, y=a.y+b.y, z=a.z+b.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}
static __forceinline void subtract_camera_vector(Vector3 &destination, const Vector3 &a, const Vector3 &b)
{
    const float x=a.x-b.x, y=a.y-b.y, z=a.z-b.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}
static __forceinline void multiply_camera_vector(Vector3 &destination, const Vector3 &a, const Vector3 &b)
{
    const float x=a.x*b.x, y=a.y*b.y, z=a.z*b.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}

// CRO file offset 0x3d5b8. Preserve the live quaternion components and the common matrix conversion result.
extern "C" void battle_update_camera_rotation_capture(CameraState *camera)
{
    cro_target_Battle_updatecameraload_03c784(camera);
    CameraScratch scratch;
    cro_target_Battle_clearmatrix_072bbc(&scratch.animated.initialized);
    const float zero=0.0f,one=1.0f,half=0.5f;
    if(camera->animation_enabled) {
        AnimatedCameraScratch &frame=scratch.animated;
        cro_target_Battle_animatecamera_000ae0(camera->animation_controller);
        AnimationCamera *animation=camera->animation;
        float fov=animation->field_of_view;
        frame.aspect=animation->aspect;
        float near_plane=animation->near_plane;
        float far_plane=animation->far_plane;
        frame.fov_degrees=fov*180.0f*0.31830987334251404f;
        copy_camera_vector(frame.eye,animation->translation);
        Vector3 &eye=frame.eye;
        const Quaternion &original_rotation=camera->animation->orientation;
        const float original_x=original_rotation.x;
        const float original_w=original_rotation.w;
        const float original_z=original_rotation.z;
        const float original_y=original_rotation.y;
        Quaternion &rotation=frame.rotation;
        rotation.x=original_x;
        rotation.y=original_y;
        rotation.z=original_z;
        rotation.w=original_w;
        const float two=2.0f;
        const float x_squared=original_x*original_x;
        const float xw=original_x*original_w;
        const float z_squared=original_z*original_z;
        const float yz=original_y*original_z;
        __schedule_barrier();
        const float first=cro_target_Battle_atan_000ae8(xw*two-yz*two,
                            (one-two*x_squared)-two*z_squared);
        const float yw=original_y*original_w;
        const float y_squared=original_y*original_y;
        const float xz=original_x*original_z;
        __schedule_barrier();
        const float second=cro_target_Battle_atan_000ae8(yw*two-xz*two,
                            (one-two*y_squared)-two*z_squared);
        const float xy=original_x*original_y;
        const float zw=original_z*original_w;
        const float third=cro_target_Battle_asin_000af0(xy*two+two*zw);
        Matrix34 &euler_matrix=frame.euler;
        cro_address_Battle_03d9cc[3](&euler_matrix,first,second,third);
        float xx=euler_matrix.rows[0][0],yy=euler_matrix.rows[1][1],zz=euler_matrix.rows[2][2];
        float trace=xx+yy+zz;
        if(trace>=zero) {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            rotation.w=root*half;
            rotation.x=(euler_matrix.rows[1][2]-euler_matrix.rows[2][1])*factor;
            rotation.y=(euler_matrix.rows[2][0]-euler_matrix.rows[0][2])*factor;
            rotation.z=(euler_matrix.rows[0][1]-euler_matrix.rows[1][0])*factor;
        } else {
            unsigned dominant=0;
            float largest=xx;
            if(xx<yy) { largest=yy;dominant=1; }
            if(zz>largest) dominant=2;
            if(dominant==0) {
                float root=sqrtf(xx-yy-zz+one);
                float factor=half/root;
                rotation.x=root*half;
                rotation.y=(euler_matrix.rows[1][0]+euler_matrix.rows[0][1])*factor;
                rotation.z=(euler_matrix.rows[0][2]+euler_matrix.rows[2][0])*factor;
                rotation.w=(euler_matrix.rows[2][1]-euler_matrix.rows[1][2])*factor;
            } else if(dominant==1) {
                float root=sqrtf(yy-xx-zz+one);
                float factor=half/root;
                rotation.y=root*half;
                rotation.z=(euler_matrix.rows[2][1]+euler_matrix.rows[1][2])*factor;
                rotation.x=(euler_matrix.rows[1][0]+euler_matrix.rows[0][1])*factor;
                rotation.w=(euler_matrix.rows[0][2]-euler_matrix.rows[2][0])*factor;
            } else {
                float root=sqrtf(zz-xx-yy+one);
                float factor=half/root;
                rotation.z=root*half;
                rotation.x=(euler_matrix.rows[0][2]+euler_matrix.rows[2][0])*factor;
                rotation.y=(euler_matrix.rows[2][1]+euler_matrix.rows[1][2])*factor;
                rotation.w=(euler_matrix.rows[1][0]-euler_matrix.rows[0][1])*factor;
            }
        }
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_clearmatrix_072bbc(&view_matrix);
        frame.forward_reference.x=zero;frame.forward_reference.y=zero;frame.forward_reference.z=one;
        frame.up_reference.x=zero;frame.up_reference.y=one;frame.up_reference.z=zero;
        Vector3 &forward=frame.vectors.forward;
        Vector3 &up=frame.up;
        cro_target_Battle_rotatevector_072b1c(&forward,&rotation,&frame.forward_reference);
        cro_target_Battle_rotatevector_072b1c(&up,&rotation,&frame.up_reference);
        float length=sqrtf(eye.x*eye.x+eye.y*eye.y+eye.z*eye.z);
        Vector3 &target=frame.target;
        target.x=eye.x-forward.x*length;target.y=eye.y-forward.y*length;target.z=eye.z-forward.z*length;
        if(camera->mirror) {
            eye.x=-eye.x;
            target.x=-target.x;
            up.x=-up.x;
        }
        rotateYaw(eye,camera->yaw,&frame.trig_b,&frame.trig_a);
        rotateYaw(target,camera->yaw,&frame.trig_a,&frame.trig_b);
        rotateYaw(up,camera->yaw,&frame.trig_a,&frame.trig_b);
        multiply_camera_vector(eye,eye,camera->scale);
        multiply_camera_vector(target,target,camera->scale);
        add_camera_vector(eye,eye,add(camera->translation,camera->offset));
        add_camera_vector(target,target,add(camera->translation,camera->offset));
        if(camera->clamp_height) {
            if(floatBits(eye.y)<=floatBits(16.0f)) eye.y=16.0f;
            if(floatBits(target.y)<=floatBits(16.0f)) target.y=16.0f;
        }
        if(camera->bounds_mode==1) {
            if(floatBits(eye.y)>floatBits(800.0f)) {
                float factor=800.0f/eye.y;
                eye.y*=factor;
                target.y*=factor;
            }
            if(eye.y<near_plane) {
                target.y+=near_plane-eye.y;
                eye.y=near_plane;
            }
            float radius_squared=eye.x*eye.x+eye.y*eye.y;
            if(radius_squared>883600.0f) {
                float factor=940.0f/sqrtf(radius_squared);
                eye.x*=factor;
                eye.z*=factor;
                target.x*=factor;
                target.z*=factor;
            }
        }
        if(camera->bounds_mode && camera->animation_enabled) {
            unsigned outside=0;
            if(camera->actor_index!=255)
                outside=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->actor_index),&eye,near_plane);
            if(camera->target_actor!=255)
                outside|=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->target_actor),&eye,near_plane);
            if(camera->view_index!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->view_index),&eye,near_plane);
            if(camera->target_view!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->target_view),&eye,near_plane);
            if(outside) {
                cro_target_Battle_clearanimation_073490(camera,1);
                camera->pending_animation=0;
                return;
            }
        }
        Matrix34 &basis=frame.basis;
        cro_target_Battle_buildview_072638(&basis,&eye,&target,&up);
        copy_camera_matrix(&view_matrix,&basis);
        copy_camera_vector(camera->animated_eye,eye);
        copy_camera_vector(camera->animated_target,target);
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        subtract_camera_vector(frame.vectors.direction,eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        copy_camera_vector(frame.vectors.direction,frame.direction);
        Vector3 &unit_direction=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotated_x=zero,rotated_y=zero;
        if(!equal(reference,unit_direction)) {
            reference=cross(unit_direction,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            copy_camera_vector(reference,frame.vectors.axis);
            frame.vectors.axis.x=zero;frame.vectors.axis.y=zero;frame.vectors.axis.z=one;
            float angle=cro_target_Battle_acos_000af8(dot(unit_direction,frame.vectors.axis));
            Vector3 &axis_unit=frame.axis_unit;
            cro_target_Battle_normalize_0725f4(&axis_unit,&reference);
            float half_angle=angle*half;
            float cosine=cro_target_Battle_cos_000b00(half_angle);
            float sine=cro_target_Battle_sin_000b08(half_angle);
            frame.roll.x=axis_unit.x*sine;frame.roll.y=axis_unit.y*sine;
            frame.roll.z=axis_unit.z*sine;frame.roll.w=cosine;
            cro_target_Battle_rotatevector_072b1c(&frame.vectors.axis,&frame.roll,&up);
            rotated_x=frame.vectors.axis.x;
            rotated_y=frame.vectors.axis.y;
        }
        camera->animated_roll=cro_target_Battle_atan_000ae8(rotated_x,rotated_y);
        camera->animated_near=near_plane;
        camera->animated_far=far_plane;
        camera->animated_fov=frame.fov_degrees;
        cro_target_Battle_buildprojection_072548(world(camera),fov,frame.aspect,near_plane,far_plane);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        copy_camera_matrix(&camera->matrix,&view_matrix);
    } else if(camera->fixed_enabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        add_camera_vector(frame.eye,camera->fixed_eye,camera->offset);
        add_camera_vector(frame.target,camera->fixed_target,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int roll_bits=floatBits(camera->fixed_roll);
        if(unsigned(roll_bits)>=0xff800000u || roll_bits>0x7f7fffff) camera->fixed_roll=zero;
        if(camera->fixed_roll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            subtract_camera_vector(frame.direction,eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
            copy_camera_vector(frame.direction,frame.unit_direction);
            Vector3 &unit_direction=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixed_roll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixed_roll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unit_direction)) {
                reference=cross(unit_direction,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalized_axis,&reference);
                copy_camera_vector(reference,frame.normalized_axis);
                frame.normalized_axis.x=zero;frame.normalized_axis.y=zero;frame.normalized_axis.z=one;
                float angle=cro_target_Battle_acos_000af8(dot(unit_direction,frame.normalized_axis));
                Vector3 &axis_unit=frame.axis_unit;
                cro_target_Battle_normalize_0725f4(&axis_unit,&reference);
                float half_angle=angle*half;
                float cosine=cro_target_Battle_cos_000b00(half_angle);
                float sine=cro_target_Battle_sin_000b08(half_angle);
                frame.roll.x=-axis_unit.x*sine;frame.roll.y=-axis_unit.y*sine;
                frame.roll.z=-axis_unit.z*sine;frame.roll.w=cosine;
                cro_target_Battle_rotatevector_072b1c(&frame.normalized_axis,&frame.roll,&up);
                copy_camera_vector(up,frame.normalized_axis);
            }
        }
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_buildview_072638(&view_matrix,&eye,&target,&up);
        copy_camera_matrix(&camera->matrix,&view_matrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        void *configuration=field<void *>(world(camera),1212);
        copy_camera_matrix(&field<Matrix34>(configuration,728),&view_matrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixed_fov*0.01745329424738884f,aspect,camera->fixed_near,camera->fixed_far);
    }
    copy_camera_matrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}

// CRO file offset 0x3d5b8. Preserve the live quaternion components and the common matrix conversion result.
extern "C" void battle_update_camera_rotation_common_result(CameraState *camera)
{
    cro_target_Battle_updatecameraload_03c784(camera);
    CameraScratch scratch;
    cro_target_Battle_clearmatrix_072bbc(&scratch.animated.initialized);
    const float zero=0.0f,one=1.0f,half=0.5f;
    if(camera->animation_enabled) {
        AnimatedCameraScratch &frame=scratch.animated;
        cro_target_Battle_animatecamera_000ae0(camera->animation_controller);
        AnimationCamera *animation=camera->animation;
        float fov=animation->field_of_view;
        frame.aspect=animation->aspect;
        float near_plane=animation->near_plane;
        float far_plane=animation->far_plane;
        frame.fov_degrees=fov*180.0f*0.31830987334251404f;
        copy_camera_vector(frame.eye,animation->translation);
        Vector3 &eye=frame.eye;
        const Quaternion &original_rotation=camera->animation->orientation;
        const float original_x=original_rotation.x;
        const float original_w=original_rotation.w;
        const float original_z=original_rotation.z;
        const float original_y=original_rotation.y;
        Quaternion &rotation=frame.rotation;
        rotation.x=original_x;
        rotation.y=original_y;
        rotation.z=original_z;
        rotation.w=original_w;
        const float two=2.0f;
        const float x_squared=original_x*original_x;
        const float xw=original_x*original_w;
        const float z_squared=original_z*original_z;
        const float yz=original_y*original_z;
        __schedule_barrier();
        const float first=cro_target_Battle_atan_000ae8(xw*two-yz*two,
                            (one-two*x_squared)-two*z_squared);
        const float yw=original_y*original_w;
        const float y_squared=original_y*original_y;
        const float xz=original_x*original_z;
        __schedule_barrier();
        const float second=cro_target_Battle_atan_000ae8(yw*two-xz*two,
                            (one-two*y_squared)-two*z_squared);
        const float xy=original_x*original_y;
        const float zw=original_z*original_w;
        const float third=cro_target_Battle_asin_000af0(xy*two+two*zw);
        Matrix34 &euler_matrix=frame.euler;
        cro_address_Battle_03d9cc[3](&euler_matrix,first,second,third);
        float xx=euler_matrix.rows[0][0],yy=euler_matrix.rows[1][1],zz=euler_matrix.rows[2][2];
        float trace=xx+yy+zz;
        float converted_x=original_x, converted_y=original_y;
        float converted_z=original_z, converted_w=original_w;
        if(trace>=zero) {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            converted_w=root*half;
            converted_x=(euler_matrix.rows[1][2]-euler_matrix.rows[2][1])*factor;
            converted_y=(euler_matrix.rows[2][0]-euler_matrix.rows[0][2])*factor;
            converted_z=(euler_matrix.rows[0][1]-euler_matrix.rows[1][0])*factor;
        } else {
            unsigned dominant=0;
            float largest=xx;
            if(xx<yy) { largest=yy;dominant=1; }
            if(zz>largest) dominant=2;
            if(dominant==0) {
                float root=sqrtf(xx-yy-zz+one);
                float factor=half/root;
                converted_x=root*half;
                converted_y=(euler_matrix.rows[1][0]+euler_matrix.rows[0][1])*factor;
                converted_z=(euler_matrix.rows[0][2]+euler_matrix.rows[2][0])*factor;
                converted_w=(euler_matrix.rows[2][1]-euler_matrix.rows[1][2])*factor;
            } else if(dominant==1) {
                float root=sqrtf(yy-xx-zz+one);
                float factor=half/root;
                converted_y=root*half;
                converted_z=(euler_matrix.rows[2][1]+euler_matrix.rows[1][2])*factor;
                converted_x=(euler_matrix.rows[1][0]+euler_matrix.rows[0][1])*factor;
                converted_w=(euler_matrix.rows[0][2]-euler_matrix.rows[2][0])*factor;
            } else {
                float root=sqrtf(zz-xx-yy+one);
                float factor=half/root;
                converted_z=root*half;
                converted_x=(euler_matrix.rows[0][2]+euler_matrix.rows[2][0])*factor;
                converted_y=(euler_matrix.rows[2][1]+euler_matrix.rows[1][2])*factor;
                converted_w=(euler_matrix.rows[1][0]-euler_matrix.rows[0][1])*factor;
            }
        }
        __schedule_barrier();
        rotation.x=converted_x;
        rotation.y=converted_y;
        rotation.z=converted_z;
        rotation.w=converted_w;
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_clearmatrix_072bbc(&view_matrix);
        frame.forward_reference.x=zero;frame.forward_reference.y=zero;frame.forward_reference.z=one;
        frame.up_reference.x=zero;frame.up_reference.y=one;frame.up_reference.z=zero;
        Vector3 &forward=frame.vectors.forward;
        Vector3 &up=frame.up;
        cro_target_Battle_rotatevector_072b1c(&forward,&rotation,&frame.forward_reference);
        cro_target_Battle_rotatevector_072b1c(&up,&rotation,&frame.up_reference);
        float length=sqrtf(eye.x*eye.x+eye.y*eye.y+eye.z*eye.z);
        Vector3 &target=frame.target;
        target.x=eye.x-forward.x*length;target.y=eye.y-forward.y*length;target.z=eye.z-forward.z*length;
        if(camera->mirror) {
            eye.x=-eye.x;
            target.x=-target.x;
            up.x=-up.x;
        }
        rotateYaw(eye,camera->yaw,&frame.trig_b,&frame.trig_a);
        rotateYaw(target,camera->yaw,&frame.trig_a,&frame.trig_b);
        rotateYaw(up,camera->yaw,&frame.trig_a,&frame.trig_b);
        multiply_camera_vector(eye,eye,camera->scale);
        multiply_camera_vector(target,target,camera->scale);
        add_camera_vector(eye,eye,add(camera->translation,camera->offset));
        add_camera_vector(target,target,add(camera->translation,camera->offset));
        if(camera->clamp_height) {
            if(floatBits(eye.y)<=floatBits(16.0f)) eye.y=16.0f;
            if(floatBits(target.y)<=floatBits(16.0f)) target.y=16.0f;
        }
        if(camera->bounds_mode==1) {
            if(floatBits(eye.y)>floatBits(800.0f)) {
                float factor=800.0f/eye.y;
                eye.y*=factor;
                target.y*=factor;
            }
            if(eye.y<near_plane) {
                target.y+=near_plane-eye.y;
                eye.y=near_plane;
            }
            float radius_squared=eye.x*eye.x+eye.y*eye.y;
            if(radius_squared>883600.0f) {
                float factor=940.0f/sqrtf(radius_squared);
                eye.x*=factor;
                eye.z*=factor;
                target.x*=factor;
                target.z*=factor;
            }
        }
        if(camera->bounds_mode && camera->animation_enabled) {
            unsigned outside=0;
            if(camera->actor_index!=255)
                outside=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->actor_index),&eye,near_plane);
            if(camera->target_actor!=255)
                outside|=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->target_actor),&eye,near_plane);
            if(camera->view_index!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->view_index),&eye,near_plane);
            if(camera->target_view!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->target_view),&eye,near_plane);
            if(outside) {
                cro_target_Battle_clearanimation_073490(camera,1);
                camera->pending_animation=0;
                return;
            }
        }
        Matrix34 &basis=frame.basis;
        cro_target_Battle_buildview_072638(&basis,&eye,&target,&up);
        copy_camera_matrix(&view_matrix,&basis);
        copy_camera_vector(camera->animated_eye,eye);
        copy_camera_vector(camera->animated_target,target);
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        subtract_camera_vector(frame.vectors.direction,eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        copy_camera_vector(frame.vectors.direction,frame.direction);
        Vector3 &unit_direction=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotated_x=zero,rotated_y=zero;
        if(!equal(reference,unit_direction)) {
            reference=cross(unit_direction,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            copy_camera_vector(reference,frame.vectors.axis);
            frame.vectors.axis.x=zero;frame.vectors.axis.y=zero;frame.vectors.axis.z=one;
            float angle=cro_target_Battle_acos_000af8(dot(unit_direction,frame.vectors.axis));
            Vector3 &axis_unit=frame.axis_unit;
            cro_target_Battle_normalize_0725f4(&axis_unit,&reference);
            float half_angle=angle*half;
            float cosine=cro_target_Battle_cos_000b00(half_angle);
            float sine=cro_target_Battle_sin_000b08(half_angle);
            frame.roll.x=axis_unit.x*sine;frame.roll.y=axis_unit.y*sine;
            frame.roll.z=axis_unit.z*sine;frame.roll.w=cosine;
            cro_target_Battle_rotatevector_072b1c(&frame.vectors.axis,&frame.roll,&up);
            rotated_x=frame.vectors.axis.x;
            rotated_y=frame.vectors.axis.y;
        }
        camera->animated_roll=cro_target_Battle_atan_000ae8(rotated_x,rotated_y);
        camera->animated_near=near_plane;
        camera->animated_far=far_plane;
        camera->animated_fov=frame.fov_degrees;
        cro_target_Battle_buildprojection_072548(world(camera),fov,frame.aspect,near_plane,far_plane);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        copy_camera_matrix(&camera->matrix,&view_matrix);
    } else if(camera->fixed_enabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        add_camera_vector(frame.eye,camera->fixed_eye,camera->offset);
        add_camera_vector(frame.target,camera->fixed_target,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int roll_bits=floatBits(camera->fixed_roll);
        if(unsigned(roll_bits)>=0xff800000u || roll_bits>0x7f7fffff) camera->fixed_roll=zero;
        if(camera->fixed_roll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            subtract_camera_vector(frame.direction,eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
            copy_camera_vector(frame.direction,frame.unit_direction);
            Vector3 &unit_direction=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixed_roll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixed_roll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unit_direction)) {
                reference=cross(unit_direction,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalized_axis,&reference);
                copy_camera_vector(reference,frame.normalized_axis);
                frame.normalized_axis.x=zero;frame.normalized_axis.y=zero;frame.normalized_axis.z=one;
                float angle=cro_target_Battle_acos_000af8(dot(unit_direction,frame.normalized_axis));
                Vector3 &axis_unit=frame.axis_unit;
                cro_target_Battle_normalize_0725f4(&axis_unit,&reference);
                float half_angle=angle*half;
                float cosine=cro_target_Battle_cos_000b00(half_angle);
                float sine=cro_target_Battle_sin_000b08(half_angle);
                frame.roll.x=-axis_unit.x*sine;frame.roll.y=-axis_unit.y*sine;
                frame.roll.z=-axis_unit.z*sine;frame.roll.w=cosine;
                cro_target_Battle_rotatevector_072b1c(&frame.normalized_axis,&frame.roll,&up);
                copy_camera_vector(up,frame.normalized_axis);
            }
        }
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_buildview_072638(&view_matrix,&eye,&target,&up);
        copy_camera_matrix(&camera->matrix,&view_matrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        void *configuration=field<void *>(world(camera),1212);
        copy_camera_matrix(&field<Matrix34>(configuration,728),&view_matrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixed_fov*0.01745329424738884f,aspect,camera->fixed_near,camera->fixed_far);
    }
    copy_camera_matrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}

// CRO file offset 0x3d5b8. Preserve the live quaternion components and the common matrix conversion result.
extern "C" void battle_update_camera_rotation_scalar_result(CameraState *camera)
{
    cro_target_Battle_updatecameraload_03c784(camera);
    CameraScratch scratch;
    cro_target_Battle_clearmatrix_072bbc(&scratch.animated.initialized);
    const float zero=0.0f,one=1.0f,half=0.5f;
    if(camera->animation_enabled) {
        AnimatedCameraScratch &frame=scratch.animated;
        cro_target_Battle_animatecamera_000ae0(camera->animation_controller);
        AnimationCamera *animation=camera->animation;
        float fov=animation->field_of_view;
        frame.aspect=animation->aspect;
        float near_plane=animation->near_plane;
        float far_plane=animation->far_plane;
        frame.fov_degrees=fov*180.0f*0.31830987334251404f;
        copy_camera_vector(frame.eye,animation->translation);
        Vector3 &eye=frame.eye;
        const Quaternion &original_rotation=camera->animation->orientation;
        const float original_x=original_rotation.x;
        const float original_w=original_rotation.w;
        const float original_z=original_rotation.z;
        const float original_y=original_rotation.y;
        Quaternion &rotation=frame.rotation;
        const float two=2.0f;
        const float x_squared=original_x*original_x;
        const float xw=original_x*original_w;
        const float z_squared=original_z*original_z;
        const float yz=original_y*original_z;
        __schedule_barrier();
        const float first=cro_target_Battle_atan_000ae8(xw*two-yz*two,
                            (one-two*x_squared)-two*z_squared);
        const float yw=original_y*original_w;
        const float y_squared=original_y*original_y;
        const float xz=original_x*original_z;
        __schedule_barrier();
        const float second=cro_target_Battle_atan_000ae8(yw*two-xz*two,
                            (one-two*y_squared)-two*z_squared);
        const float xy=original_x*original_y;
        const float zw=original_z*original_w;
        const float third=cro_target_Battle_asin_000af0(xy*two+two*zw);
        Matrix34 &euler_matrix=frame.euler;
        cro_address_Battle_03d9cc[3](&euler_matrix,first,second,third);
        float xx=euler_matrix.rows[0][0],yy=euler_matrix.rows[1][1],zz=euler_matrix.rows[2][2];
        float trace=xx+yy+zz;
        float converted_x=original_x, converted_y=original_y;
        float converted_z=original_z, converted_w=original_w;
        if(trace>=zero) {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            converted_w=root*half;
            converted_x=(euler_matrix.rows[1][2]-euler_matrix.rows[2][1])*factor;
            converted_y=(euler_matrix.rows[2][0]-euler_matrix.rows[0][2])*factor;
            converted_z=(euler_matrix.rows[0][1]-euler_matrix.rows[1][0])*factor;
        } else {
            unsigned dominant=0;
            float largest=xx;
            if(xx<yy) { largest=yy;dominant=1; }
            if(zz>largest) dominant=2;
            if(dominant==0) {
                float root=sqrtf(xx-yy-zz+one);
                float factor=half/root;
                converted_x=root*half;
                converted_y=(euler_matrix.rows[1][0]+euler_matrix.rows[0][1])*factor;
                converted_z=(euler_matrix.rows[0][2]+euler_matrix.rows[2][0])*factor;
                converted_w=(euler_matrix.rows[2][1]-euler_matrix.rows[1][2])*factor;
            } else if(dominant==1) {
                float root=sqrtf(yy-xx-zz+one);
                float factor=half/root;
                converted_y=root*half;
                converted_z=(euler_matrix.rows[2][1]+euler_matrix.rows[1][2])*factor;
                converted_x=(euler_matrix.rows[1][0]+euler_matrix.rows[0][1])*factor;
                converted_w=(euler_matrix.rows[0][2]-euler_matrix.rows[2][0])*factor;
            } else {
                float root=sqrtf(zz-xx-yy+one);
                float factor=half/root;
                converted_z=root*half;
                converted_x=(euler_matrix.rows[0][2]+euler_matrix.rows[2][0])*factor;
                converted_y=(euler_matrix.rows[2][1]+euler_matrix.rows[1][2])*factor;
                converted_w=(euler_matrix.rows[1][0]-euler_matrix.rows[0][1])*factor;
            }
        }
        __schedule_barrier();
        rotation.x=converted_x;
        rotation.y=converted_y;
        rotation.z=converted_z;
        rotation.w=converted_w;
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_clearmatrix_072bbc(&view_matrix);
        frame.forward_reference.x=zero;frame.forward_reference.y=zero;frame.forward_reference.z=one;
        frame.up_reference.x=zero;frame.up_reference.y=one;frame.up_reference.z=zero;
        Vector3 &forward=frame.vectors.forward;
        Vector3 &up=frame.up;
        cro_target_Battle_rotatevector_072b1c(&forward,&rotation,&frame.forward_reference);
        cro_target_Battle_rotatevector_072b1c(&up,&rotation,&frame.up_reference);
        float length=sqrtf(eye.x*eye.x+eye.y*eye.y+eye.z*eye.z);
        Vector3 &target=frame.target;
        target.x=eye.x-forward.x*length;target.y=eye.y-forward.y*length;target.z=eye.z-forward.z*length;
        if(camera->mirror) {
            eye.x=-eye.x;
            target.x=-target.x;
            up.x=-up.x;
        }
        rotateYaw(eye,camera->yaw,&frame.trig_b,&frame.trig_a);
        rotateYaw(target,camera->yaw,&frame.trig_a,&frame.trig_b);
        rotateYaw(up,camera->yaw,&frame.trig_a,&frame.trig_b);
        multiply_camera_vector(eye,eye,camera->scale);
        multiply_camera_vector(target,target,camera->scale);
        add_camera_vector(eye,eye,add(camera->translation,camera->offset));
        add_camera_vector(target,target,add(camera->translation,camera->offset));
        if(camera->clamp_height) {
            if(floatBits(eye.y)<=floatBits(16.0f)) eye.y=16.0f;
            if(floatBits(target.y)<=floatBits(16.0f)) target.y=16.0f;
        }
        if(camera->bounds_mode==1) {
            if(floatBits(eye.y)>floatBits(800.0f)) {
                float factor=800.0f/eye.y;
                eye.y*=factor;
                target.y*=factor;
            }
            if(eye.y<near_plane) {
                target.y+=near_plane-eye.y;
                eye.y=near_plane;
            }
            float radius_squared=eye.x*eye.x+eye.y*eye.y;
            if(radius_squared>883600.0f) {
                float factor=940.0f/sqrtf(radius_squared);
                eye.x*=factor;
                eye.z*=factor;
                target.x*=factor;
                target.z*=factor;
            }
        }
        if(camera->bounds_mode && camera->animation_enabled) {
            unsigned outside=0;
            if(camera->actor_index!=255)
                outside=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->actor_index),&eye,near_plane);
            if(camera->target_actor!=255)
                outside|=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->target_actor),&eye,near_plane);
            if(camera->view_index!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->view_index),&eye,near_plane);
            if(camera->target_view!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->target_view),&eye,near_plane);
            if(outside) {
                cro_target_Battle_clearanimation_073490(camera,1);
                camera->pending_animation=0;
                return;
            }
        }
        Matrix34 &basis=frame.basis;
        cro_target_Battle_buildview_072638(&basis,&eye,&target,&up);
        copy_camera_matrix(&view_matrix,&basis);
        copy_camera_vector(camera->animated_eye,eye);
        copy_camera_vector(camera->animated_target,target);
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        subtract_camera_vector(frame.vectors.direction,eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        copy_camera_vector(frame.vectors.direction,frame.direction);
        Vector3 &unit_direction=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotated_x=zero,rotated_y=zero;
        if(!equal(reference,unit_direction)) {
            reference=cross(unit_direction,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            copy_camera_vector(reference,frame.vectors.axis);
            frame.vectors.axis.x=zero;frame.vectors.axis.y=zero;frame.vectors.axis.z=one;
            float angle=cro_target_Battle_acos_000af8(dot(unit_direction,frame.vectors.axis));
            Vector3 &axis_unit=frame.axis_unit;
            cro_target_Battle_normalize_0725f4(&axis_unit,&reference);
            float half_angle=angle*half;
            float cosine=cro_target_Battle_cos_000b00(half_angle);
            float sine=cro_target_Battle_sin_000b08(half_angle);
            frame.roll.x=axis_unit.x*sine;frame.roll.y=axis_unit.y*sine;
            frame.roll.z=axis_unit.z*sine;frame.roll.w=cosine;
            cro_target_Battle_rotatevector_072b1c(&frame.vectors.axis,&frame.roll,&up);
            rotated_x=frame.vectors.axis.x;
            rotated_y=frame.vectors.axis.y;
        }
        camera->animated_roll=cro_target_Battle_atan_000ae8(rotated_x,rotated_y);
        camera->animated_near=near_plane;
        camera->animated_far=far_plane;
        camera->animated_fov=frame.fov_degrees;
        cro_target_Battle_buildprojection_072548(world(camera),fov,frame.aspect,near_plane,far_plane);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        copy_camera_matrix(&camera->matrix,&view_matrix);
    } else if(camera->fixed_enabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        add_camera_vector(frame.eye,camera->fixed_eye,camera->offset);
        add_camera_vector(frame.target,camera->fixed_target,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int roll_bits=floatBits(camera->fixed_roll);
        if(unsigned(roll_bits)>=0xff800000u || roll_bits>0x7f7fffff) camera->fixed_roll=zero;
        if(camera->fixed_roll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            subtract_camera_vector(frame.direction,eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
            copy_camera_vector(frame.direction,frame.unit_direction);
            Vector3 &unit_direction=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixed_roll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixed_roll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unit_direction)) {
                reference=cross(unit_direction,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalized_axis,&reference);
                copy_camera_vector(reference,frame.normalized_axis);
                frame.normalized_axis.x=zero;frame.normalized_axis.y=zero;frame.normalized_axis.z=one;
                float angle=cro_target_Battle_acos_000af8(dot(unit_direction,frame.normalized_axis));
                Vector3 &axis_unit=frame.axis_unit;
                cro_target_Battle_normalize_0725f4(&axis_unit,&reference);
                float half_angle=angle*half;
                float cosine=cro_target_Battle_cos_000b00(half_angle);
                float sine=cro_target_Battle_sin_000b08(half_angle);
                frame.roll.x=-axis_unit.x*sine;frame.roll.y=-axis_unit.y*sine;
                frame.roll.z=-axis_unit.z*sine;frame.roll.w=cosine;
                cro_target_Battle_rotatevector_072b1c(&frame.normalized_axis,&frame.roll,&up);
                copy_camera_vector(up,frame.normalized_axis);
            }
        }
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_buildview_072638(&view_matrix,&eye,&target,&up);
        copy_camera_matrix(&camera->matrix,&view_matrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        void *configuration=field<void *>(world(camera),1212);
        copy_camera_matrix(&field<Matrix34>(configuration,728),&view_matrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixed_fov*0.01745329424738884f,aspect,camera->fixed_near,camera->fixed_far);
    }
    copy_camera_matrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}
