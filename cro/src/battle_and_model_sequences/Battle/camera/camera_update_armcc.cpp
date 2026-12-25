// Battle camera update, animation transforms, and listener orientation.
#include "../../../leaf_fields.hpp"
#include <math.h>
using cro::field;
typedef unsigned char Byte;
struct Vector3 { float x,y,z; };
struct Quaternion { float x,y,z,w; };
struct Matrix34 { float rows[3][4]; };
struct AnimationCamera {
    Byte reserved00[32];
    Vector3 translation;
    Byte reserved44[12];
    Quaternion orientation;
    Byte reserved72[120];
    float near_plane,far_plane,field_of_view,aspect;
};
struct CameraState {
    Byte actor_index, reserved01[3];
    int view_index;
    Byte target_actor, reserved09[3];
    int target_view;
    Byte reserved16[8];
    Byte clamp_height,reserved25[7];
    void *scene;
    Byte reserved36[4];
    AnimationCamera *animation;
    Byte reserved44[8];
    void *animation_controller;
    Byte fixed_enabled,reserved57[3];
    Vector3 fixed_eye,fixed_target,offset;
    float fixed_fov,fixed_near,fixed_far,fixed_roll;
    Byte animation_enabled,reserved113[3];
    Vector3 translation;
    float yaw;
    Vector3 scale;
    Byte mirror,reserved145[3];
    Vector3 animated_eye,animated_target;
    float animated_fov,animated_near,animated_far,animated_roll;
    Byte bounds_mode,reserved189[7];
    unsigned pending_animation;
    Byte reserved200[16];
    Matrix34 matrix;
};
struct AnimatedVectorScratch {
    Vector3 direction,reference,forward,axis;
};
struct AnimatedCameraScratch {
    unsigned reserved0;
    Vector3 target;
    unsigned reserved16;
    float trig_a;
    Vector3 eye;
    float trig_b;
    Matrix34 view_matrix;
    union { Matrix34 euler; AnimatedVectorScratch vectors; };
    Quaternion rotation;
    float aspect;
    unsigned reserved156;
    Matrix34 basis;
    Vector3 axis_unit;
    unsigned reserved220;
    Vector3 up;
    float fov_degrees;
    unsigned reserved240[2];
    Matrix34 initialized;
    Vector3 forward_reference,up_reference,direction;
    unsigned reserved332;
    Quaternion roll;
};
struct FixedCameraScratch {
    unsigned reserved0;
    Vector3 direction;
    Matrix34 view_matrix;
    Vector3 axis,up;
    unsigned reserved88;
    Vector3 target,axis_unit,unit_direction,normalized_axis;
    unsigned reserved140;
    Quaternion roll;
    Vector3 eye;
};
union CameraScratch {
    AnimatedCameraScratch animated;
    FixedCameraScratch fixed;
    Matrix34 listener;
};
typedef void (*EulerToMatrix)(Matrix34 *,float,float,float);
extern "C" {
void cro_target_Battle_updatecameraload_03c784(CameraState *);
Matrix34 *cro_target_Battle_clearmatrix_072bbc(Matrix34 *);
void cro_target_Battle_animatecamera_000ae0(void *);
float cro_target_Battle_atan_000ae8(float,float);
float cro_target_Battle_asin_000af0(float);
float cro_target_Battle_acos_000af8(float);
float cro_target_Battle_cos_000b00(float);
float cro_target_Battle_sin_000b08(float);
float cro_target_Battle_sinindex_000b10(float);
float cro_target_Battle_cosindex_000b18(float);
void cro_target_Battle_sincosindex_000868(float *,float *,float);
void cro_target_Battle_rotatevector_072b1c(Vector3 *,const Quaternion *,const Vector3 *);
void cro_target_Battle_normalize_0725f4(Vector3 *,const Vector3 *);
void cro_target_Battle_buildview_072638(Matrix34 *,const Vector3 *,const Vector3 *,const Vector3 *);
void cro_target_Battle_buildprojection_072548(void *,float,float,float,float);
void cro_target_Battle_updateprojection_0724d8(void *,const Matrix34 *);
unsigned cro_target_Battle_actorbounds_072938(void *,const Vector3 *,float);
unsigned cro_target_Battle_viewbounds_072770(void *,const Vector3 *,float);
void cro_target_Battle_clearanimation_073490(CameraState *,unsigned);
unsigned cro_target_Battle_displaywidth_000b20(void *,void *);
unsigned cro_target_Battle_displayheight_000b28(void *,void *);
void cro_target_Battle_listener_000b30(const Matrix34 *);
extern const EulerToMatrix cro_address_Battle_03d9cc[];
extern void *cro_address_Battle_03e3c0,*cro_address_Battle_03e3c4;
}
__forceinline bool equal(const Vector3 &a,const Vector3 &b)
{
    return a.x==b.x && a.y==b.y && a.z==b.z;
}
__forceinline Vector3 subtract(const Vector3 &a,const Vector3 &b)
{
    Vector3 result={a.x-b.x,a.y-b.y,a.z-b.z};
    return result;
}
__forceinline Vector3 add(const Vector3 &a,const Vector3 &b)
{
    Vector3 result={a.x+b.x,a.y+b.y,a.z+b.z};
    return result;
}
__forceinline Vector3 multiply(const Vector3 &a,const Vector3 &b)
{
    Vector3 result={a.x*b.x,a.y*b.y,a.z*b.z};
    return result;
}
__forceinline Vector3 cross(const Vector3 &a,const Vector3 &b)
{
    Vector3 result={a.y*b.z-b.y*a.z,a.z*b.x-b.z*a.x,a.x*b.y-b.x*a.y};
    return result;
}
__forceinline float dot(const Vector3 &a,const Vector3 &b)
{
    return a.x*b.x+a.y*b.y+a.z*b.z;
}
__forceinline int floatBits(float value)
{
    union { float number; int bits; } representation;
    representation.number=value;
    return representation.bits;
}
__forceinline void rotateYaw(Vector3 &position,float yaw,float *sine,float *cosine)
{
    float x=position.x,z=position.z;
    cro_target_Battle_sincosindex_000868(sine,cosine,yaw*40.7436637878418f);
    position.x=x*(*cosine)-z*(*sine);
    position.z=x*(*sine)+z*(*cosine);
}
__forceinline void copyMatrix(Matrix34 *destination,const Matrix34 *source)
{
    volatile Matrix34 *out=destination;
    const volatile Matrix34 *in=source;
    out->rows[0][0]=in->rows[0][0];
    out->rows[0][1]=in->rows[0][1];
    out->rows[0][2]=in->rows[0][2];
    out->rows[0][3]=in->rows[0][3];
    out->rows[1][0]=in->rows[1][0];
    out->rows[1][1]=in->rows[1][1];
    out->rows[1][2]=in->rows[1][2];
    out->rows[1][3]=in->rows[1][3];
    out->rows[2][0]=in->rows[2][0];
    out->rows[2][1]=in->rows[2][1];
    out->rows[2][2]=in->rows[2][2];
    out->rows[2][3]=in->rows[2][3];
}
__forceinline void *world(CameraState *camera)
{
    return field<void *>(camera->scene,176);
}

// Camera frame update.
// CRO file offset 0x3d5b8.
extern "C" void battle_update_presentation_camera(CameraState *camera)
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
        frame.eye=animation->translation;
        Vector3 &eye=frame.eye;
        frame.rotation=camera->animation->orientation;
        Quaternion &rotation=frame.rotation;
        float first=cro_target_Battle_atan_000ae8(rotation.x*rotation.w*2.0f-2.0f*rotation.y*rotation.z,
                           one-2.0f*rotation.x*rotation.x-2.0f*rotation.z*rotation.z);
        float second=cro_target_Battle_atan_000ae8(rotation.y*rotation.w*2.0f-2.0f*rotation.x*rotation.z,
                           one-2.0f*rotation.y*rotation.y-2.0f*rotation.z*rotation.z);
        float third=cro_target_Battle_asin_000af0(rotation.x*rotation.y*2.0f+2.0f*rotation.z*rotation.w);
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
        eye=multiply(eye,camera->scale);
        target=multiply(target,camera->scale);
        eye=add(eye,add(camera->translation,camera->offset));
        target=add(target,add(camera->translation,camera->offset));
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
        copyMatrix(&view_matrix,&basis);
        camera->animated_eye=eye;
        camera->animated_target=target;
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        frame.vectors.direction=subtract(eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        frame.vectors.direction=frame.direction;
        Vector3 &unit_direction=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotated_x=zero,rotated_y=zero;
        if(!equal(reference,unit_direction)) {
            reference=cross(unit_direction,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            reference=frame.vectors.axis;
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
        copyMatrix(&camera->matrix,&view_matrix);
    } else if(camera->fixed_enabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        frame.eye=add(camera->fixed_eye,camera->offset);
        frame.target=add(camera->fixed_target,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int roll_bits=floatBits(camera->fixed_roll);
        if(unsigned(roll_bits)>=0xff800000u || roll_bits>0x7f7fffff) camera->fixed_roll=zero;
        if(camera->fixed_roll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            frame.direction=subtract(eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
            frame.direction=frame.unit_direction;
            Vector3 &unit_direction=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixed_roll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixed_roll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unit_direction)) {
                reference=cross(unit_direction,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalized_axis,&reference);
                reference=frame.normalized_axis;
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
                up=frame.normalized_axis;
            }
        }
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_buildview_072638(&view_matrix,&eye,&target,&up);
        copyMatrix(&camera->matrix,&view_matrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        void *configuration=field<void *>(world(camera),1212);
        copyMatrix(&field<Matrix34>(configuration,728),&view_matrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixed_fov*0.01745329424738884f,aspect,camera->fixed_near,camera->fixed_far);
    }
    copyMatrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}


extern "C" void battle_stage_update_presentation_camera(CameraState *incoming_camera)
{
    CameraState *camera = incoming_camera;
    __schedule_barrier();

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
        frame.eye=animation->translation;
        Vector3 &eye=frame.eye;
        frame.rotation=camera->animation->orientation;
        Quaternion &rotation=frame.rotation;
        float first=cro_target_Battle_atan_000ae8(rotation.x*rotation.w*2.0f-2.0f*rotation.y*rotation.z,
                           one-2.0f*rotation.x*rotation.x-2.0f*rotation.z*rotation.z);
        float second=cro_target_Battle_atan_000ae8(rotation.y*rotation.w*2.0f-2.0f*rotation.x*rotation.z,
                           one-2.0f*rotation.y*rotation.y-2.0f*rotation.z*rotation.z);
        float third=cro_target_Battle_asin_000af0(rotation.x*rotation.y*2.0f+2.0f*rotation.z*rotation.w);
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
        eye=multiply(eye,camera->scale);
        target=multiply(target,camera->scale);
        eye=add(eye,add(camera->translation,camera->offset));
        target=add(target,add(camera->translation,camera->offset));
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
        copyMatrix(&view_matrix,&basis);
        camera->animated_eye=eye;
        camera->animated_target=target;
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        frame.vectors.direction=subtract(eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        frame.vectors.direction=frame.direction;
        Vector3 &unit_direction=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotated_x=zero,rotated_y=zero;
        if(!equal(reference,unit_direction)) {
            reference=cross(unit_direction,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            reference=frame.vectors.axis;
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
        copyMatrix(&camera->matrix,&view_matrix);
    } else if(camera->fixed_enabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        frame.eye=add(camera->fixed_eye,camera->offset);
        frame.target=add(camera->fixed_target,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int roll_bits=floatBits(camera->fixed_roll);
        if(unsigned(roll_bits)>=0xff800000u || roll_bits>0x7f7fffff) camera->fixed_roll=zero;
        if(camera->fixed_roll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            frame.direction=subtract(eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
            frame.direction=frame.unit_direction;
            Vector3 &unit_direction=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixed_roll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixed_roll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unit_direction)) {
                reference=cross(unit_direction,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalized_axis,&reference);
                reference=frame.normalized_axis;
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
                up=frame.normalized_axis;
            }
        }
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_buildview_072638(&view_matrix,&eye,&target,&up);
        copyMatrix(&camera->matrix,&view_matrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        void *configuration=field<void *>(world(camera),1212);
        copyMatrix(&field<Matrix34>(configuration,728),&view_matrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixed_fov*0.01745329424738884f,aspect,camera->fixed_near,camera->fixed_far);
    }
    copyMatrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}


extern "C" void battle_branch_order_update_presentation_camera(CameraState *camera)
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
        frame.eye=animation->translation;
        Vector3 &eye=frame.eye;
        frame.rotation=camera->animation->orientation;
        Quaternion &rotation=frame.rotation;
        float first=cro_target_Battle_atan_000ae8(rotation.x*rotation.w*2.0f-2.0f*rotation.y*rotation.z,
                           one-2.0f*rotation.x*rotation.x-2.0f*rotation.z*rotation.z);
        float second=cro_target_Battle_atan_000ae8(rotation.y*rotation.w*2.0f-2.0f*rotation.x*rotation.z,
                           one-2.0f*rotation.y*rotation.y-2.0f*rotation.z*rotation.z);
        float third=cro_target_Battle_asin_000af0(rotation.x*rotation.y*2.0f+2.0f*rotation.z*rotation.w);
        Matrix34 &euler_matrix=frame.euler;
        cro_address_Battle_03d9cc[3](&euler_matrix,first,second,third);
        float xx=euler_matrix.rows[0][0],yy=euler_matrix.rows[1][1],zz=euler_matrix.rows[2][2];
        float trace=xx+yy+zz;
        if (!(trace>=zero)) {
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
        } else {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            rotation.w=root*half;
            rotation.x=(euler_matrix.rows[1][2]-euler_matrix.rows[2][1])*factor;
            rotation.y=(euler_matrix.rows[2][0]-euler_matrix.rows[0][2])*factor;
            rotation.z=(euler_matrix.rows[0][1]-euler_matrix.rows[1][0])*factor;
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
        eye=multiply(eye,camera->scale);
        target=multiply(target,camera->scale);
        eye=add(eye,add(camera->translation,camera->offset));
        target=add(target,add(camera->translation,camera->offset));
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
        copyMatrix(&view_matrix,&basis);
        camera->animated_eye=eye;
        camera->animated_target=target;
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        frame.vectors.direction=subtract(eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        frame.vectors.direction=frame.direction;
        Vector3 &unit_direction=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotated_x=zero,rotated_y=zero;
        if(!equal(reference,unit_direction)) {
            reference=cross(unit_direction,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            reference=frame.vectors.axis;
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
        copyMatrix(&camera->matrix,&view_matrix);
    } else if(camera->fixed_enabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        frame.eye=add(camera->fixed_eye,camera->offset);
        frame.target=add(camera->fixed_target,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int roll_bits=floatBits(camera->fixed_roll);
        if(unsigned(roll_bits)>=0xff800000u || roll_bits>0x7f7fffff) camera->fixed_roll=zero;
        if(camera->fixed_roll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            frame.direction=subtract(eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
            frame.direction=frame.unit_direction;
            Vector3 &unit_direction=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixed_roll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixed_roll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unit_direction)) {
                reference=cross(unit_direction,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalized_axis,&reference);
                reference=frame.normalized_axis;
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
                up=frame.normalized_axis;
            }
        }
        Matrix34 &view_matrix=frame.view_matrix;
        cro_target_Battle_buildview_072638(&view_matrix,&eye,&target,&up);
        copyMatrix(&camera->matrix,&view_matrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&view_matrix);
        void *configuration=field<void *>(world(camera),1212);
        copyMatrix(&field<Matrix34>(configuration,728),&view_matrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixed_fov*0.01745329424738884f,aspect,camera->fixed_near,camera->fixed_far);
    }
    copyMatrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}
