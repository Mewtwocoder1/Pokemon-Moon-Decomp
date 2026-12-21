// Battle camera update, animation transforms, and listener orientation.
#include "leaf_fields.hpp"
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
    float nearPlane,farPlane,fieldOfView,aspect;
};
struct CameraState {
    Byte actorIndex, reserved01[3];
    int viewIndex;
    Byte targetActor, reserved09[3];
    int targetView;
    Byte reserved16[8];
    Byte clampHeight,reserved25[7];
    void *scene;
    Byte reserved36[4];
    AnimationCamera *animation;
    Byte reserved44[8];
    void *animationController;
    Byte fixedEnabled,reserved57[3];
    Vector3 fixedEye,fixedTarget,offset;
    float fixedFov,fixedNear,fixedFar,fixedRoll;
    Byte animationEnabled,reserved113[3];
    Vector3 translation;
    float yaw;
    Vector3 scale;
    Byte mirror,reserved145[3];
    Vector3 animatedEye,animatedTarget;
    float animatedFov,animatedNear,animatedFar,animatedRoll;
    Byte boundsMode,reserved189[7];
    unsigned pendingAnimation;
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
    float trigA;
    Vector3 eye;
    float trigB;
    Matrix34 viewMatrix;
    union { Matrix34 euler; AnimatedVectorScratch vectors; };
    Quaternion rotation;
    float aspect;
    unsigned reserved156;
    Matrix34 basis;
    Vector3 axisUnit;
    unsigned reserved220;
    Vector3 up;
    float fovDegrees;
    unsigned reserved240[2];
    Matrix34 initialized;
    Vector3 forwardReference,upReference,direction;
    unsigned reserved332;
    Quaternion roll;
};
struct FixedCameraScratch {
    unsigned reserved0;
    Vector3 direction;
    Matrix34 viewMatrix;
    Vector3 axis,up;
    unsigned reserved88;
    Vector3 target,axisUnit,unitDirection,normalizedAxis;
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
        copyMatrix(&viewMatrix,&basis);
        camera->animatedEye=eye;
        camera->animatedTarget=target;
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        frame.vectors.direction=subtract(eye,target);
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


extern "C" void battle_stage_update_presentation_camera(CameraState *incoming_camera)
{
    CameraState *camera = incoming_camera;
    __schedule_barrier();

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
        copyMatrix(&viewMatrix,&basis);
        camera->animatedEye=eye;
        camera->animatedTarget=target;
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        frame.vectors.direction=subtract(eye,target);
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


extern "C" void battle_branch_order_update_presentation_camera(CameraState *camera)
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
        if (!(trace>=zero)) {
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
        } else {
            float root=sqrtf(trace+one);
            float factor=-half/root;
            rotation.w=root*half;
            rotation.x=(eulerMatrix.rows[1][2]-eulerMatrix.rows[2][1])*factor;
            rotation.y=(eulerMatrix.rows[2][0]-eulerMatrix.rows[0][2])*factor;
            rotation.z=(eulerMatrix.rows[0][1]-eulerMatrix.rows[1][0])*factor;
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
        copyMatrix(&viewMatrix,&basis);
        camera->animatedEye=eye;
        camera->animatedTarget=target;
        frame.vectors.reference.x=zero;frame.vectors.reference.y=zero;frame.vectors.reference.z=one;
        frame.vectors.direction=subtract(eye,target);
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
