#include "battle_camera_update_armcc.cpp"


static __forceinline void copyCameraVector(Vector3 &destination, const Vector3 &source)
{
    const float x=source.x, y=source.y, z=source.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}
static __forceinline void copyCameraQuaternion(Quaternion &destination, const Quaternion &source)
{
    const float x=source.x, y=source.y, z=source.z, w=source.w;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z; destination.w=w;
}
static __forceinline void copyCameraMatrix(Matrix34 *destination, const Matrix34 *source)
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
static __forceinline void addCameraVector(Vector3 &destination, const Vector3 &a, const Vector3 &b)
{
    const float x=a.x+b.x, y=a.y+b.y, z=a.z+b.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}
static __forceinline void subtractCameraVector(Vector3 &destination, const Vector3 &a, const Vector3 &b)
{
    const float x=a.x-b.x, y=a.y-b.y, z=a.z-b.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}
static __forceinline void multiplyCameraVector(Vector3 &destination, const Vector3 &a, const Vector3 &b)
{
    const float x=a.x*b.x, y=a.y*b.y, z=a.z*b.z;
    __schedule_barrier();
    destination.x=x; destination.y=y; destination.z=z;
}

// CRO file offset 0x3d5b8. Stage camera vector components in their recovered floating-point layout.
extern "C" void battle_update_camera_grouped_copy(CameraState *camera)
{
    cro_target_Battle_updatecameraload_03c784(camera);
    CameraScratch scratch;
    cro_target_Battle_clearmatrix_072bbc(&scratch.animated.initialized);
    const float zero=0.0f,one=1.0f,half=0.5f;
    if(camera->animationEnabled) {
        AnimatedCameraScratch &frame=scratch.animated;
        cro_target_Battle_animatecamera_000ae0(camera->animationController);
        AnimationCamera *animation=camera->animation;
        float fov=animation->fieldOfView;
        frame.aspect=animation->aspect;
        float nearPlane=animation->nearPlane;
        float farPlane=animation->farPlane;
        frame.fovDegrees=fov*180.0f*0.31830987334251404f;
        copyCameraVector(frame.eye,animation->translation);
        Vector3 &eye=frame.eye;
        copyCameraQuaternion(frame.rotation,camera->animation->orientation);
        Quaternion &rotation=frame.rotation;
        float first=cro_target_Battle_atan_000ae8(rotation.x*rotation.w*2.0f-2.0f*rotation.y*rotation.z,
                           one-2.0f*rotation.x*rotation.x-2.0f*rotation.z*rotation.z);
        float second=cro_target_Battle_atan_000ae8(rotation.y*rotation.w*2.0f-2.0f*rotation.x*rotation.z,
                           one-2.0f*rotation.y*rotation.y-2.0f*rotation.z*rotation.z);
        float third=cro_target_Battle_asin_000af0(rotation.x*rotation.y*2.0f+2.0f*rotation.z*rotation.w);
        Matrix34 &eulerMatrix=frame.euler;
        cro_address_Battle_03d9cc[3](&eulerMatrix,first,second,third);
        float xx=eulerMatrix.rows[0][0],yy=eulerMatrix.rows[1][1],zz=eulerMatrix.rows[2][2];
        float trace=xx+yy+zz;
        if(trace>=zero) {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            rotation.w=root*half;
            rotation.x=(eulerMatrix.rows[1][2]-eulerMatrix.rows[2][1])*factor;
            rotation.y=(eulerMatrix.rows[2][0]-eulerMatrix.rows[0][2])*factor;
            rotation.z=(eulerMatrix.rows[0][1]-eulerMatrix.rows[1][0])*factor;
        } else {
            unsigned dominant=0;
            float largest=xx;
            if(xx<yy) { largest=yy;dominant=1; }
            if(zz>largest) dominant=2;
            if(dominant==0) {
                float root=sqrtf(xx-yy-zz+one);
                float factor=half/root;
                rotation.x=root*half;
                rotation.y=(eulerMatrix.rows[1][0]+eulerMatrix.rows[0][1])*factor;
                rotation.z=(eulerMatrix.rows[0][2]+eulerMatrix.rows[2][0])*factor;
                rotation.w=(eulerMatrix.rows[2][1]-eulerMatrix.rows[1][2])*factor;
            } else if(dominant==1) {
                float root=sqrtf(yy-xx-zz+one);
                float factor=half/root;
                rotation.y=root*half;
                rotation.z=(eulerMatrix.rows[2][1]+eulerMatrix.rows[1][2])*factor;
                rotation.x=(eulerMatrix.rows[1][0]+eulerMatrix.rows[0][1])*factor;
                rotation.w=(eulerMatrix.rows[0][2]-eulerMatrix.rows[2][0])*factor;
            } else {
                float root=sqrtf(zz-xx-yy+one);
                float factor=half/root;
                rotation.z=root*half;
                rotation.x=(eulerMatrix.rows[0][2]+eulerMatrix.rows[2][0])*factor;
                rotation.y=(eulerMatrix.rows[2][1]+eulerMatrix.rows[1][2])*factor;
                rotation.w=(eulerMatrix.rows[1][0]-eulerMatrix.rows[0][1])*factor;
            }
        }
        Matrix34 &viewMatrix=frame.viewMatrix;
        cro_target_Battle_clearmatrix_072bbc(&viewMatrix);
        frame.forwardReference.x=zero;frame.forwardReference.y=zero;frame.forwardReference.z=one;
        frame.upReference.x=zero;frame.upReference.y=one;frame.upReference.z=zero;
        Vector3 &forward=frame.vectors.forward;
        Vector3 &up=frame.up;
        cro_target_Battle_rotatevector_072b1c(&forward,&rotation,&frame.forwardReference);
        cro_target_Battle_rotatevector_072b1c(&up,&rotation,&frame.upReference);
        float length=sqrtf(eye.x*eye.x+eye.y*eye.y+eye.z*eye.z);
        Vector3 &target=frame.target;
        target.x=eye.x-forward.x*length;target.y=eye.y-forward.y*length;target.z=eye.z-forward.z*length;
        if(camera->mirror) {
            eye.x=-eye.x;
            target.x=-target.x;
            up.x=-up.x;
        }
        rotateYaw(eye,camera->yaw,&frame.trigB,&frame.trigA);
        rotateYaw(target,camera->yaw,&frame.trigA,&frame.trigB);
        rotateYaw(up,camera->yaw,&frame.trigA,&frame.trigB);
        eye=multiply(eye,camera->scale);
        target=multiply(target,camera->scale);
        eye=add(eye,add(camera->translation,camera->offset));
        target=add(target,add(camera->translation,camera->offset));
        if(camera->clampHeight) {
            if(floatBits(eye.y)<=floatBits(16.0f)) eye.y=16.0f;
            if(floatBits(target.y)<=floatBits(16.0f)) target.y=16.0f;
        }
        if(camera->boundsMode==1) {
            if(floatBits(eye.y)>floatBits(800.0f)) {
                float factor=800.0f/eye.y;
                eye.y*=factor;
                target.y*=factor;
            }
            if(eye.y<nearPlane) {
                target.y+=nearPlane-eye.y;
                eye.y=nearPlane;
            }
            float radiusSquared=eye.x*eye.x+eye.y*eye.y;
            if(radiusSquared>883600.0f) {
                float factor=940.0f/sqrtf(radiusSquared);
                eye.x*=factor;
                eye.z*=factor;
                target.x*=factor;
                target.z*=factor;
            }
        }
        if(camera->boundsMode && camera->animationEnabled) {
            unsigned outside=0;
            if(camera->actorIndex!=255)
                outside=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->actorIndex),&eye,nearPlane);
            if(camera->targetActor!=255)
                outside|=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->targetActor),&eye,nearPlane);
            if(camera->viewIndex!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->viewIndex),&eye,nearPlane);
            if(camera->targetView!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->targetView),&eye,nearPlane);
            if(outside) {
                cro_target_Battle_clearanimation_073490(camera,1);
                camera->pendingAnimation=0;
                return;
            }
        }
        Matrix34 &basis=frame.basis;
        cro_target_Battle_buildview_072638(&basis,&eye,&target,&up);
        copyCameraMatrix(&viewMatrix,&basis);
        copyCameraVector(camera->animatedEye,eye);
        copyCameraVector(camera->animatedTarget,target);
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        frame.vectors.direction=subtract(eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        copyCameraVector(frame.vectors.direction,frame.direction);
        Vector3 &unitDirection=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotatedX=zero,rotatedY=zero;
        if(!equal(reference,unitDirection)) {
            reference=cross(unitDirection,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            copyCameraVector(reference,frame.vectors.axis);
            frame.vectors.axis.x=zero;frame.vectors.axis.y=zero;frame.vectors.axis.z=one;
            float angle=cro_target_Battle_acos_000af8(dot(unitDirection,frame.vectors.axis));
            Vector3 &axisUnit=frame.axisUnit;
            cro_target_Battle_normalize_0725f4(&axisUnit,&reference);
            float halfAngle=angle*half;
            float cosine=cro_target_Battle_cos_000b00(halfAngle);
            float sine=cro_target_Battle_sin_000b08(halfAngle);
            frame.roll.x=axisUnit.x*sine;frame.roll.y=axisUnit.y*sine;
            frame.roll.z=axisUnit.z*sine;frame.roll.w=cosine;
            cro_target_Battle_rotatevector_072b1c(&frame.vectors.axis,&frame.roll,&up);
            rotatedX=frame.vectors.axis.x;
            rotatedY=frame.vectors.axis.y;
        }
        camera->animatedRoll=cro_target_Battle_atan_000ae8(rotatedX,rotatedY);
        camera->animatedNear=nearPlane;
        camera->animatedFar=farPlane;
        camera->animatedFov=frame.fovDegrees;
        cro_target_Battle_buildprojection_072548(world(camera),fov,frame.aspect,nearPlane,farPlane);
        cro_target_Battle_updateprojection_0724d8(world(camera),&viewMatrix);
        copyCameraMatrix(&camera->matrix,&viewMatrix);
    } else if(camera->fixedEnabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        frame.eye=add(camera->fixedEye,camera->offset);
        frame.target=add(camera->fixedTarget,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int rollBits=floatBits(camera->fixedRoll);
        if(unsigned(rollBits)>=0xff800000u || rollBits>0x7f7fffff) camera->fixedRoll=zero;
        if(camera->fixedRoll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            frame.direction=subtract(eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unitDirection,&frame.direction);
            copyCameraVector(frame.direction,frame.unitDirection);
            Vector3 &unitDirection=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixedRoll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixedRoll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unitDirection)) {
                reference=cross(unitDirection,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalizedAxis,&reference);
                copyCameraVector(reference,frame.normalizedAxis);
                frame.normalizedAxis.x=zero;frame.normalizedAxis.y=zero;frame.normalizedAxis.z=one;
                float angle=cro_target_Battle_acos_000af8(dot(unitDirection,frame.normalizedAxis));
                Vector3 &axisUnit=frame.axisUnit;
                cro_target_Battle_normalize_0725f4(&axisUnit,&reference);
                float halfAngle=angle*half;
                float cosine=cro_target_Battle_cos_000b00(halfAngle);
                float sine=cro_target_Battle_sin_000b08(halfAngle);
                frame.roll.x=-axisUnit.x*sine;frame.roll.y=-axisUnit.y*sine;
                frame.roll.z=-axisUnit.z*sine;frame.roll.w=cosine;
                cro_target_Battle_rotatevector_072b1c(&frame.normalizedAxis,&frame.roll,&up);
                copyCameraVector(up,frame.normalizedAxis);
            }
        }
        Matrix34 &viewMatrix=frame.viewMatrix;
        cro_target_Battle_buildview_072638(&viewMatrix,&eye,&target,&up);
        copyCameraMatrix(&camera->matrix,&viewMatrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&viewMatrix);
        void *configuration=field<void *>(world(camera),1212);
        copyCameraMatrix(&field<Matrix34>(configuration,728),&viewMatrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixedFov*0.01745329424738884f,aspect,camera->fixedNear,camera->fixedFar);
    }
    copyCameraMatrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}

// CRO file offset 0x3d5b8. Stage camera vector components in their recovered floating-point layout.
extern "C" void battle_update_camera_component_math(CameraState *camera)
{
    cro_target_Battle_updatecameraload_03c784(camera);
    CameraScratch scratch;
    cro_target_Battle_clearmatrix_072bbc(&scratch.animated.initialized);
    const float zero=0.0f,one=1.0f,half=0.5f;
    if(camera->animationEnabled) {
        AnimatedCameraScratch &frame=scratch.animated;
        cro_target_Battle_animatecamera_000ae0(camera->animationController);
        AnimationCamera *animation=camera->animation;
        float fov=animation->fieldOfView;
        frame.aspect=animation->aspect;
        float nearPlane=animation->nearPlane;
        float farPlane=animation->farPlane;
        frame.fovDegrees=fov*180.0f*0.31830987334251404f;
        frame.eye=animation->translation;
        Vector3 &eye=frame.eye;
        frame.rotation=camera->animation->orientation;
        Quaternion &rotation=frame.rotation;
        float first=cro_target_Battle_atan_000ae8(rotation.x*rotation.w*2.0f-2.0f*rotation.y*rotation.z,
                           one-2.0f*rotation.x*rotation.x-2.0f*rotation.z*rotation.z);
        float second=cro_target_Battle_atan_000ae8(rotation.y*rotation.w*2.0f-2.0f*rotation.x*rotation.z,
                           one-2.0f*rotation.y*rotation.y-2.0f*rotation.z*rotation.z);
        float third=cro_target_Battle_asin_000af0(rotation.x*rotation.y*2.0f+2.0f*rotation.z*rotation.w);
        Matrix34 &eulerMatrix=frame.euler;
        cro_address_Battle_03d9cc[3](&eulerMatrix,first,second,third);
        float xx=eulerMatrix.rows[0][0],yy=eulerMatrix.rows[1][1],zz=eulerMatrix.rows[2][2];
        float trace=xx+yy+zz;
        if(trace>=zero) {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            rotation.w=root*half;
            rotation.x=(eulerMatrix.rows[1][2]-eulerMatrix.rows[2][1])*factor;
            rotation.y=(eulerMatrix.rows[2][0]-eulerMatrix.rows[0][2])*factor;
            rotation.z=(eulerMatrix.rows[0][1]-eulerMatrix.rows[1][0])*factor;
        } else {
            unsigned dominant=0;
            float largest=xx;
            if(xx<yy) { largest=yy;dominant=1; }
            if(zz>largest) dominant=2;
            if(dominant==0) {
                float root=sqrtf(xx-yy-zz+one);
                float factor=half/root;
                rotation.x=root*half;
                rotation.y=(eulerMatrix.rows[1][0]+eulerMatrix.rows[0][1])*factor;
                rotation.z=(eulerMatrix.rows[0][2]+eulerMatrix.rows[2][0])*factor;
                rotation.w=(eulerMatrix.rows[2][1]-eulerMatrix.rows[1][2])*factor;
            } else if(dominant==1) {
                float root=sqrtf(yy-xx-zz+one);
                float factor=half/root;
                rotation.y=root*half;
                rotation.z=(eulerMatrix.rows[2][1]+eulerMatrix.rows[1][2])*factor;
                rotation.x=(eulerMatrix.rows[1][0]+eulerMatrix.rows[0][1])*factor;
                rotation.w=(eulerMatrix.rows[0][2]-eulerMatrix.rows[2][0])*factor;
            } else {
                float root=sqrtf(zz-xx-yy+one);
                float factor=half/root;
                rotation.z=root*half;
                rotation.x=(eulerMatrix.rows[0][2]+eulerMatrix.rows[2][0])*factor;
                rotation.y=(eulerMatrix.rows[2][1]+eulerMatrix.rows[1][2])*factor;
                rotation.w=(eulerMatrix.rows[1][0]-eulerMatrix.rows[0][1])*factor;
            }
        }
        Matrix34 &viewMatrix=frame.viewMatrix;
        cro_target_Battle_clearmatrix_072bbc(&viewMatrix);
        frame.forwardReference.x=zero;frame.forwardReference.y=zero;frame.forwardReference.z=one;
        frame.upReference.x=zero;frame.upReference.y=one;frame.upReference.z=zero;
        Vector3 &forward=frame.vectors.forward;
        Vector3 &up=frame.up;
        cro_target_Battle_rotatevector_072b1c(&forward,&rotation,&frame.forwardReference);
        cro_target_Battle_rotatevector_072b1c(&up,&rotation,&frame.upReference);
        float length=sqrtf(eye.x*eye.x+eye.y*eye.y+eye.z*eye.z);
        Vector3 &target=frame.target;
        target.x=eye.x-forward.x*length;target.y=eye.y-forward.y*length;target.z=eye.z-forward.z*length;
        if(camera->mirror) {
            eye.x=-eye.x;
            target.x=-target.x;
            up.x=-up.x;
        }
        rotateYaw(eye,camera->yaw,&frame.trigB,&frame.trigA);
        rotateYaw(target,camera->yaw,&frame.trigA,&frame.trigB);
        rotateYaw(up,camera->yaw,&frame.trigA,&frame.trigB);
        multiplyCameraVector(eye,eye,camera->scale);
        multiplyCameraVector(target,target,camera->scale);
        addCameraVector(eye,eye,add(camera->translation,camera->offset));
        addCameraVector(target,target,add(camera->translation,camera->offset));
        if(camera->clampHeight) {
            if(floatBits(eye.y)<=floatBits(16.0f)) eye.y=16.0f;
            if(floatBits(target.y)<=floatBits(16.0f)) target.y=16.0f;
        }
        if(camera->boundsMode==1) {
            if(floatBits(eye.y)>floatBits(800.0f)) {
                float factor=800.0f/eye.y;
                eye.y*=factor;
                target.y*=factor;
            }
            if(eye.y<nearPlane) {
                target.y+=nearPlane-eye.y;
                eye.y=nearPlane;
            }
            float radiusSquared=eye.x*eye.x+eye.y*eye.y;
            if(radiusSquared>883600.0f) {
                float factor=940.0f/sqrtf(radiusSquared);
                eye.x*=factor;
                eye.z*=factor;
                target.x*=factor;
                target.z*=factor;
            }
        }
        if(camera->boundsMode && camera->animationEnabled) {
            unsigned outside=0;
            if(camera->actorIndex!=255)
                outside=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->actorIndex),&eye,nearPlane);
            if(camera->targetActor!=255)
                outside|=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->targetActor),&eye,nearPlane);
            if(camera->viewIndex!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->viewIndex),&eye,nearPlane);
            if(camera->targetView!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->targetView),&eye,nearPlane);
            if(outside) {
                cro_target_Battle_clearanimation_073490(camera,1);
                camera->pendingAnimation=0;
                return;
            }
        }
        Matrix34 &basis=frame.basis;
        cro_target_Battle_buildview_072638(&basis,&eye,&target,&up);
        copyMatrix(&viewMatrix,&basis);
        camera->animatedEye=eye;
        camera->animatedTarget=target;
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        subtractCameraVector(frame.vectors.direction,eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        frame.vectors.direction=frame.direction;
        Vector3 &unitDirection=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotatedX=zero,rotatedY=zero;
        if(!equal(reference,unitDirection)) {
            reference=cross(unitDirection,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            reference=frame.vectors.axis;
            frame.vectors.axis.x=zero;frame.vectors.axis.y=zero;frame.vectors.axis.z=one;
            float angle=cro_target_Battle_acos_000af8(dot(unitDirection,frame.vectors.axis));
            Vector3 &axisUnit=frame.axisUnit;
            cro_target_Battle_normalize_0725f4(&axisUnit,&reference);
            float halfAngle=angle*half;
            float cosine=cro_target_Battle_cos_000b00(halfAngle);
            float sine=cro_target_Battle_sin_000b08(halfAngle);
            frame.roll.x=axisUnit.x*sine;frame.roll.y=axisUnit.y*sine;
            frame.roll.z=axisUnit.z*sine;frame.roll.w=cosine;
            cro_target_Battle_rotatevector_072b1c(&frame.vectors.axis,&frame.roll,&up);
            rotatedX=frame.vectors.axis.x;
            rotatedY=frame.vectors.axis.y;
        }
        camera->animatedRoll=cro_target_Battle_atan_000ae8(rotatedX,rotatedY);
        camera->animatedNear=nearPlane;
        camera->animatedFar=farPlane;
        camera->animatedFov=frame.fovDegrees;
        cro_target_Battle_buildprojection_072548(world(camera),fov,frame.aspect,nearPlane,farPlane);
        cro_target_Battle_updateprojection_0724d8(world(camera),&viewMatrix);
        copyMatrix(&camera->matrix,&viewMatrix);
    } else if(camera->fixedEnabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        addCameraVector(frame.eye,camera->fixedEye,camera->offset);
        addCameraVector(frame.target,camera->fixedTarget,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int rollBits=floatBits(camera->fixedRoll);
        if(unsigned(rollBits)>=0xff800000u || rollBits>0x7f7fffff) camera->fixedRoll=zero;
        if(camera->fixedRoll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            subtractCameraVector(frame.direction,eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unitDirection,&frame.direction);
            frame.direction=frame.unitDirection;
            Vector3 &unitDirection=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixedRoll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixedRoll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unitDirection)) {
                reference=cross(unitDirection,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalizedAxis,&reference);
                reference=frame.normalizedAxis;
                frame.normalizedAxis.x=zero;frame.normalizedAxis.y=zero;frame.normalizedAxis.z=one;
                float angle=cro_target_Battle_acos_000af8(dot(unitDirection,frame.normalizedAxis));
                Vector3 &axisUnit=frame.axisUnit;
                cro_target_Battle_normalize_0725f4(&axisUnit,&reference);
                float halfAngle=angle*half;
                float cosine=cro_target_Battle_cos_000b00(halfAngle);
                float sine=cro_target_Battle_sin_000b08(halfAngle);
                frame.roll.x=-axisUnit.x*sine;frame.roll.y=-axisUnit.y*sine;
                frame.roll.z=-axisUnit.z*sine;frame.roll.w=cosine;
                cro_target_Battle_rotatevector_072b1c(&frame.normalizedAxis,&frame.roll,&up);
                up=frame.normalizedAxis;
            }
        }
        Matrix34 &viewMatrix=frame.viewMatrix;
        cro_target_Battle_buildview_072638(&viewMatrix,&eye,&target,&up);
        copyMatrix(&camera->matrix,&viewMatrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&viewMatrix);
        void *configuration=field<void *>(world(camera),1212);
        copyMatrix(&field<Matrix34>(configuration,728),&viewMatrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixedFov*0.01745329424738884f,aspect,camera->fixedNear,camera->fixedFar);
    }
    copyMatrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}

// CRO file offset 0x3d5b8. Stage camera vector components in their recovered floating-point layout.
extern "C" void battle_update_camera_grouped_math(CameraState *camera)
{
    cro_target_Battle_updatecameraload_03c784(camera);
    CameraScratch scratch;
    cro_target_Battle_clearmatrix_072bbc(&scratch.animated.initialized);
    const float zero=0.0f,one=1.0f,half=0.5f;
    if(camera->animationEnabled) {
        AnimatedCameraScratch &frame=scratch.animated;
        cro_target_Battle_animatecamera_000ae0(camera->animationController);
        AnimationCamera *animation=camera->animation;
        float fov=animation->fieldOfView;
        frame.aspect=animation->aspect;
        float nearPlane=animation->nearPlane;
        float farPlane=animation->farPlane;
        frame.fovDegrees=fov*180.0f*0.31830987334251404f;
        copyCameraVector(frame.eye,animation->translation);
        Vector3 &eye=frame.eye;
        copyCameraQuaternion(frame.rotation,camera->animation->orientation);
        Quaternion &rotation=frame.rotation;
        float first=cro_target_Battle_atan_000ae8(rotation.x*rotation.w*2.0f-2.0f*rotation.y*rotation.z,
                           one-2.0f*rotation.x*rotation.x-2.0f*rotation.z*rotation.z);
        float second=cro_target_Battle_atan_000ae8(rotation.y*rotation.w*2.0f-2.0f*rotation.x*rotation.z,
                           one-2.0f*rotation.y*rotation.y-2.0f*rotation.z*rotation.z);
        float third=cro_target_Battle_asin_000af0(rotation.x*rotation.y*2.0f+2.0f*rotation.z*rotation.w);
        Matrix34 &eulerMatrix=frame.euler;
        cro_address_Battle_03d9cc[3](&eulerMatrix,first,second,third);
        float xx=eulerMatrix.rows[0][0],yy=eulerMatrix.rows[1][1],zz=eulerMatrix.rows[2][2];
        float trace=xx+yy+zz;
        if(trace>=zero) {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            rotation.w=root*half;
            rotation.x=(eulerMatrix.rows[1][2]-eulerMatrix.rows[2][1])*factor;
            rotation.y=(eulerMatrix.rows[2][0]-eulerMatrix.rows[0][2])*factor;
            rotation.z=(eulerMatrix.rows[0][1]-eulerMatrix.rows[1][0])*factor;
        } else {
            unsigned dominant=0;
            float largest=xx;
            if(xx<yy) { largest=yy;dominant=1; }
            if(zz>largest) dominant=2;
            if(dominant==0) {
                float root=sqrtf(xx-yy-zz+one);
                float factor=half/root;
                rotation.x=root*half;
                rotation.y=(eulerMatrix.rows[1][0]+eulerMatrix.rows[0][1])*factor;
                rotation.z=(eulerMatrix.rows[0][2]+eulerMatrix.rows[2][0])*factor;
                rotation.w=(eulerMatrix.rows[2][1]-eulerMatrix.rows[1][2])*factor;
            } else if(dominant==1) {
                float root=sqrtf(yy-xx-zz+one);
                float factor=half/root;
                rotation.y=root*half;
                rotation.z=(eulerMatrix.rows[2][1]+eulerMatrix.rows[1][2])*factor;
                rotation.x=(eulerMatrix.rows[1][0]+eulerMatrix.rows[0][1])*factor;
                rotation.w=(eulerMatrix.rows[0][2]-eulerMatrix.rows[2][0])*factor;
            } else {
                float root=sqrtf(zz-xx-yy+one);
                float factor=half/root;
                rotation.z=root*half;
                rotation.x=(eulerMatrix.rows[0][2]+eulerMatrix.rows[2][0])*factor;
                rotation.y=(eulerMatrix.rows[2][1]+eulerMatrix.rows[1][2])*factor;
                rotation.w=(eulerMatrix.rows[1][0]-eulerMatrix.rows[0][1])*factor;
            }
        }
        Matrix34 &viewMatrix=frame.viewMatrix;
        cro_target_Battle_clearmatrix_072bbc(&viewMatrix);
        frame.forwardReference.x=zero;frame.forwardReference.y=zero;frame.forwardReference.z=one;
        frame.upReference.x=zero;frame.upReference.y=one;frame.upReference.z=zero;
        Vector3 &forward=frame.vectors.forward;
        Vector3 &up=frame.up;
        cro_target_Battle_rotatevector_072b1c(&forward,&rotation,&frame.forwardReference);
        cro_target_Battle_rotatevector_072b1c(&up,&rotation,&frame.upReference);
        float length=sqrtf(eye.x*eye.x+eye.y*eye.y+eye.z*eye.z);
        Vector3 &target=frame.target;
        target.x=eye.x-forward.x*length;target.y=eye.y-forward.y*length;target.z=eye.z-forward.z*length;
        if(camera->mirror) {
            eye.x=-eye.x;
            target.x=-target.x;
            up.x=-up.x;
        }
        rotateYaw(eye,camera->yaw,&frame.trigB,&frame.trigA);
        rotateYaw(target,camera->yaw,&frame.trigA,&frame.trigB);
        rotateYaw(up,camera->yaw,&frame.trigA,&frame.trigB);
        multiplyCameraVector(eye,eye,camera->scale);
        multiplyCameraVector(target,target,camera->scale);
        addCameraVector(eye,eye,add(camera->translation,camera->offset));
        addCameraVector(target,target,add(camera->translation,camera->offset));
        if(camera->clampHeight) {
            if(floatBits(eye.y)<=floatBits(16.0f)) eye.y=16.0f;
            if(floatBits(target.y)<=floatBits(16.0f)) target.y=16.0f;
        }
        if(camera->boundsMode==1) {
            if(floatBits(eye.y)>floatBits(800.0f)) {
                float factor=800.0f/eye.y;
                eye.y*=factor;
                target.y*=factor;
            }
            if(eye.y<nearPlane) {
                target.y+=nearPlane-eye.y;
                eye.y=nearPlane;
            }
            float radiusSquared=eye.x*eye.x+eye.y*eye.y;
            if(radiusSquared>883600.0f) {
                float factor=940.0f/sqrtf(radiusSquared);
                eye.x*=factor;
                eye.z*=factor;
                target.x*=factor;
                target.z*=factor;
            }
        }
        if(camera->boundsMode && camera->animationEnabled) {
            unsigned outside=0;
            if(camera->actorIndex!=255)
                outside=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->actorIndex),&eye,nearPlane);
            if(camera->targetActor!=255)
                outside|=cro_target_Battle_actorbounds_072938(field<void *>(camera->scene,240+4*camera->targetActor),&eye,nearPlane);
            if(camera->viewIndex!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->viewIndex),&eye,nearPlane);
            if(camera->targetView!=-1)
                outside|=cro_target_Battle_viewbounds_072770(field<void *>(camera->scene,256+4*camera->targetView),&eye,nearPlane);
            if(outside) {
                cro_target_Battle_clearanimation_073490(camera,1);
                camera->pendingAnimation=0;
                return;
            }
        }
        Matrix34 &basis=frame.basis;
        cro_target_Battle_buildview_072638(&basis,&eye,&target,&up);
        copyCameraMatrix(&viewMatrix,&basis);
        copyCameraVector(camera->animatedEye,eye);
        copyCameraVector(camera->animatedTarget,target);
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        subtractCameraVector(frame.vectors.direction,eye,target);
        cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
        copyCameraVector(frame.vectors.direction,frame.direction);
        Vector3 &unitDirection=frame.vectors.direction;
        Vector3 &reference=frame.vectors.reference;
        float rotatedX=zero,rotatedY=zero;
        if(!equal(reference,unitDirection)) {
            reference=cross(unitDirection,reference);
            cro_target_Battle_normalize_0725f4(&frame.vectors.axis,&reference);
            copyCameraVector(reference,frame.vectors.axis);
            frame.vectors.axis.x=zero;frame.vectors.axis.y=zero;frame.vectors.axis.z=one;
            float angle=cro_target_Battle_acos_000af8(dot(unitDirection,frame.vectors.axis));
            Vector3 &axisUnit=frame.axisUnit;
            cro_target_Battle_normalize_0725f4(&axisUnit,&reference);
            float halfAngle=angle*half;
            float cosine=cro_target_Battle_cos_000b00(halfAngle);
            float sine=cro_target_Battle_sin_000b08(halfAngle);
            frame.roll.x=axisUnit.x*sine;frame.roll.y=axisUnit.y*sine;
            frame.roll.z=axisUnit.z*sine;frame.roll.w=cosine;
            cro_target_Battle_rotatevector_072b1c(&frame.vectors.axis,&frame.roll,&up);
            rotatedX=frame.vectors.axis.x;
            rotatedY=frame.vectors.axis.y;
        }
        camera->animatedRoll=cro_target_Battle_atan_000ae8(rotatedX,rotatedY);
        camera->animatedNear=nearPlane;
        camera->animatedFar=farPlane;
        camera->animatedFov=frame.fovDegrees;
        cro_target_Battle_buildprojection_072548(world(camera),fov,frame.aspect,nearPlane,farPlane);
        cro_target_Battle_updateprojection_0724d8(world(camera),&viewMatrix);
        copyCameraMatrix(&camera->matrix,&viewMatrix);
    } else if(camera->fixedEnabled) {
        FixedCameraScratch &frame=scratch.fixed;
        Vector3 &up=frame.up;
        up.x=zero;up.y=one;up.z=zero;
        addCameraVector(frame.eye,camera->fixedEye,camera->offset);
        addCameraVector(frame.target,camera->fixedTarget,camera->offset);
        Vector3 &eye=frame.eye,&target=frame.target;
        if(eye.x==target.x && eye.z==target.z) target.z+=one;
        int rollBits=floatBits(camera->fixedRoll);
        if(unsigned(rollBits)>=0xff800000u || rollBits>0x7f7fffff) camera->fixedRoll=zero;
        if(camera->fixedRoll!=zero) {
            frame.axis.x=zero;frame.axis.y=zero;frame.axis.z=one;
            Vector3 &reference=frame.axis;
            subtractCameraVector(frame.direction,eye,target);
            cro_target_Battle_normalize_0725f4(&frame.unitDirection,&frame.direction);
            copyCameraVector(frame.direction,frame.unitDirection);
            Vector3 &unitDirection=frame.direction;
            up.x=cro_target_Battle_sinindex_000b10(camera->fixedRoll*40.7436637878418f);
            up.y=cro_target_Battle_cosindex_000b18(camera->fixedRoll*40.7436637878418f);
            up.z=zero;
            if(!equal(reference,unitDirection)) {
                reference=cross(unitDirection,reference);
                cro_target_Battle_normalize_0725f4(&frame.normalizedAxis,&reference);
                copyCameraVector(reference,frame.normalizedAxis);
                frame.normalizedAxis.x=zero;frame.normalizedAxis.y=zero;frame.normalizedAxis.z=one;
                float angle=cro_target_Battle_acos_000af8(dot(unitDirection,frame.normalizedAxis));
                Vector3 &axisUnit=frame.axisUnit;
                cro_target_Battle_normalize_0725f4(&axisUnit,&reference);
                float halfAngle=angle*half;
                float cosine=cro_target_Battle_cos_000b00(halfAngle);
                float sine=cro_target_Battle_sin_000b08(halfAngle);
                frame.roll.x=-axisUnit.x*sine;frame.roll.y=-axisUnit.y*sine;
                frame.roll.z=-axisUnit.z*sine;frame.roll.w=cosine;
                cro_target_Battle_rotatevector_072b1c(&frame.normalizedAxis,&frame.roll,&up);
                copyCameraVector(up,frame.normalizedAxis);
            }
        }
        Matrix34 &viewMatrix=frame.viewMatrix;
        cro_target_Battle_buildview_072638(&viewMatrix,&eye,&target,&up);
        copyCameraMatrix(&camera->matrix,&viewMatrix);
        cro_target_Battle_updateprojection_0724d8(world(camera),&viewMatrix);
        void *configuration=field<void *>(world(camera),1212);
        copyCameraMatrix(&field<Matrix34>(configuration,728),&viewMatrix);
        unsigned width=cro_target_Battle_displaywidth_000b20(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        unsigned height=cro_target_Battle_displayheight_000b28(cro_address_Battle_03e3c4,cro_address_Battle_03e3c0);
        float aspect=float(width)/float(height);
        cro_target_Battle_buildprojection_072548(world(camera),camera->fixedFov*0.01745329424738884f,aspect,camera->fixedNear,camera->fixedFar);
    }
    copyCameraMatrix(&scratch.listener,&camera->matrix);
    cro_target_Battle_listener_000b30(&scratch.listener);
}
