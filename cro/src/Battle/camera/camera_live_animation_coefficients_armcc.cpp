#include "camera_update_armcc.cpp"

static __declspec(noinline) void build_animation_rotation(AnimatedCameraScratch *frame,CameraState *,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    float first=cro_target_Battle_atan_000ae8(qx*qw*two-qy*qz*two,one-qx*qx*two-qz*qz*two);
    float second=cro_target_Battle_atan_000ae8(qy*qw*two-qx*qz*two,one-qy*qy*two-qz*qz*two);
    float third=cro_target_Battle_asin_000af0(qx*qy*two+qz*qw*two);
    cro_address_Battle_03d9cc[3](&frame->euler,first,second,third);
    frame->forward_reference.x=zero;
    frame->forward_reference.y=zero;
    frame->forward_reference.z=one;
    frame->up_reference.x=zero;
    frame->up_reference.y=one;
    frame->up_reference.z=zero;
    frame->fov_degrees=fov*180.0f*0.31830987334251404f;
}
static __declspec(noinline) void finish_animation_projection(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    const Matrix34 &matrix=frame->euler;
    float trace=matrix.rows[0][0]+matrix.rows[1][1]+matrix.rows[2][2];
    Quaternion rotation={qx,qy,qz,qw};
    if(trace>=zero){
    float root=sqrtf(trace+one);
    float factor=-half/root;
    rotation.w=root*half;
    rotation.x=(matrix.rows[1][2]-matrix.rows[2][1])*factor;
    rotation.y=(matrix.rows[2][0]-matrix.rows[0][2])*factor;
    rotation.z=(matrix.rows[0][1]-matrix.rows[1][0])*factor;
    }
    frame->rotation=rotation;
    frame->eye.x=x;
    frame->eye.y=y;
    frame->eye.z=z;
    frame->aspect=aspect;
    camera->animated_near=near_plane;
    camera->animated_far=far_plane;
    cro_target_Battle_buildprojection_072548(world(camera),fov,aspect,near_plane,far_plane);
    rotateYaw(frame->eye,yaw,&frame->trig_b,&frame->trig_a);
}

// CRO file offsets 0x3d5d8, 0x3d5dc and 0x3d600. Retain quaternion constants across the two transform calls.
extern "C" void battle_camera_live_animation_coefficients(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx;
    live->rotation.y=qy;
    live->rotation.z=qz;
    live->rotation.w=qw;
    live->eye.x=x;
    live->eye.y=y;
    live->eye.z=z;
    field<volatile float>(camera,176)=near_plane;
    field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov;
    live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    const float one=1.0f,half=0.5f,two=2.0f,zero=0.0f;
    build_animation_rotation(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
    finish_animation_projection(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}

// CRO file offset 0x3d604. Retain the loaded field of view while building the animation orientation.
extern "C" void battle_camera_live_animation_field_of_view(AnimationCamera *animation,AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx;
    live->rotation.y=qy;
    live->rotation.z=qz;
    live->rotation.w=qw;
    live->eye.x=x;
    live->eye.y=y;
    live->eye.z=z;
    field<volatile float>(camera,176)=near_plane;
    field<volatile float>(camera,180)=far_plane;
    live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.x=zero;
    live->forward_reference.z=one;
    live->up_reference.x=zero;
    live->up_reference.y=one;
    live->rotation.w=qw*half*two;
    float fov=animation->field_of_view;
    build_animation_rotation(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
    finish_animation_projection(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}
