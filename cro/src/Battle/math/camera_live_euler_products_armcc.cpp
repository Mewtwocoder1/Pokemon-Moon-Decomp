#include "../camera/camera_update_armcc.cpp"

static __declspec(noinline) void save_camera_inputs(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    frame->rotation.x=qx; frame->rotation.y=qy; frame->rotation.z=qz; frame->rotation.w=qw;
    frame->eye.x=x; frame->eye.y=y; frame->eye.z=z;
    frame->aspect=aspect;
    frame->fov_degrees=fov*180.0f*0.31830987334251404f;
    camera->animated_near=near_plane; camera->animated_far=far_plane;
    frame->forward_reference.x=zero; frame->forward_reference.y=zero; frame->forward_reference.z=one;
    frame->up_reference.x=zero; frame->up_reference.y=one; frame->up_reference.z=zero;
    camera->yaw=yaw;
    frame->trig_a=half;
    frame->trig_b=two;
}

struct EulerFirstProducts { float xx,denominator,xw,zz; };
static __declspec(noinline) __value_in_regs EulerFirstProducts first_euler_products(float qx,float qy,float qz,float qw,float one)
{
    EulerFirstProducts p={qx*qx,one,qx*qw,qz*qz};
    return p;
}
static __declspec(noinline) __value_in_regs EulerFirstProducts second_euler_products(float qx,float qy,float qz,float qw,float one)
{
    EulerFirstProducts p={qy*qw,one,qy*qy,qx*qz};
    return p;
}

struct EulerLastProducts { float xy,zw; };
static __declspec(noinline) __value_in_regs EulerLastProducts last_euler_products(float qx,float qy,float qz,float qw)
{
    EulerLastProducts products={qx*qy,qz*qw};
    return products;
}

// CRO file offset 0x3d678. Stage the numerator after the first denominator term.
extern "C" void battle_camera_live_euler_first_product_order(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx; live->rotation.y=qy; live->rotation.z=qz; live->rotation.w=qw;
    live->eye.x=x; live->eye.y=y; live->eye.z=z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.z=one; live->up_reference.y=one;
    live->trig_a=half; live->trig_b=zero;
    EulerFirstProducts p=first_euler_products(qx,qy,qz,qw,one);
    float denominator=p.denominator-2.0f*p.xx;
    __schedule_barrier();
    float numerator=p.xw*two;
    __schedule_barrier();
    denominator-=2.0f*p.zz;
    numerator-=2.0f*(qy*qz);
    const float first=cro_target_Battle_atan_000ae8(numerator,denominator);
    frame->roll.x=first;
    save_camera_inputs(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}

// CRO file offset 0x3d674. Stage the corresponding Euler numerator or denominator term.
extern "C" void battle_camera_live_euler_first_denominator(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx; live->rotation.y=qy; live->rotation.z=qz; live->rotation.w=qw;
    live->eye.x=x; live->eye.y=y; live->eye.z=z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.z=one; live->up_reference.y=one;
    live->trig_a=half; live->trig_b=zero;
    EulerFirstProducts p=first_euler_products(qx,qy,qz,qw,one);
    float denominator=p.denominator-two*p.xx;
    __schedule_barrier();
    float numerator=p.xw*2.0f;
    __schedule_barrier();
    denominator-=2.0f*p.zz;
    numerator-=2.0f*(qy*qz);
    const float first=cro_target_Battle_atan_000ae8(numerator,denominator);
    frame->roll.x=first;
    save_camera_inputs(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}

// CRO file offset 0x3d6a0. Stage the corresponding Euler numerator or denominator term.
extern "C" void battle_camera_live_euler_second_numerator(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx; live->rotation.y=qy; live->rotation.z=qz; live->rotation.w=qw;
    live->eye.x=x; live->eye.y=y; live->eye.z=z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.z=one; live->up_reference.y=one;
    live->trig_a=half; live->trig_b=zero;
    EulerFirstProducts p=second_euler_products(qx,qy,qz,qw,one);
    float numerator=p.xx*two;
    __schedule_barrier();
    float denominator=p.denominator-2.0f*p.xw;
    numerator-=2.0f*p.zz;
    denominator-=2.0f*qz*qz;
    const float first=cro_target_Battle_atan_000ae8(numerator,denominator);
    frame->roll.y=first;
    save_camera_inputs(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}

// CRO file offset 0x3d6a4. Stage the corresponding Euler numerator or denominator term.
extern "C" void battle_camera_live_euler_second_denominator(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx; live->rotation.y=qy; live->rotation.z=qz; live->rotation.w=qw;
    live->eye.x=x; live->eye.y=y; live->eye.z=z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.z=one; live->up_reference.y=one;
    live->trig_a=half; live->trig_b=zero;
    EulerFirstProducts p=second_euler_products(qx,qy,qz,qw,one);
    float numerator=p.xx*2.0f;
    __schedule_barrier();
    float denominator=p.denominator-two*p.xw;
    numerator-=2.0f*p.zz;
    denominator-=2.0f*qz*qz;
    const float first=cro_target_Battle_atan_000ae8(numerator,denominator);
    frame->roll.y=first;
    save_camera_inputs(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}

// CRO file offset 0x3d6a8. Stage the corresponding Euler numerator or denominator term.
extern "C" void battle_camera_live_euler_second_last_numerator(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx; live->rotation.y=qy; live->rotation.z=qz; live->rotation.w=qw;
    live->eye.x=x; live->eye.y=y; live->eye.z=z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.z=one; live->up_reference.y=one;
    live->trig_a=half; live->trig_b=zero;
    EulerFirstProducts p=second_euler_products(qx,qy,qz,qw,one);
    float numerator=p.xx*2.0f;
    __schedule_barrier();
    float denominator=p.denominator-2.0f*p.xw;
    numerator-=two*p.zz;
    denominator-=2.0f*qz*qz;
    const float first=cro_target_Battle_atan_000ae8(numerator,denominator);
    frame->roll.y=first;
    save_camera_inputs(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}

// CRO file offset 0x3d6c0. Scale the third Euler argument.
extern "C" void battle_camera_live_euler_third_product(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx; live->rotation.y=qy; live->rotation.z=qz; live->rotation.w=qw;
    live->eye.x=x; live->eye.y=y; live->eye.z=z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.z=one; live->up_reference.y=one;
    live->trig_a=half; live->trig_b=zero;
    EulerLastProducts p=last_euler_products(qx,qy,qz,qw);
    float result=p.xy*two; __schedule_barrier(); result+=2.0f*p.zw;
    const float first=cro_target_Battle_asin_000af0(result);
    frame->roll.z=first;
    save_camera_inputs(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}

// CRO file offset 0x3d6c4. Scale the third Euler argument.
extern "C" void battle_camera_live_euler_third_accumulate(AnimatedCameraScratch *frame,CameraState *camera,
    float qx,float qy,float qz,float qw,float x,float y,float z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->rotation.x=qx; live->rotation.y=qy; live->rotation.z=qz; live->rotation.w=qw;
    live->eye.x=x; live->eye.y=y; live->eye.z=z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    live->forward_reference.z=one; live->up_reference.y=one;
    live->trig_a=half; live->trig_b=zero;
    EulerLastProducts p=last_euler_products(qx,qy,qz,qw);
    float result=p.xy*2.0f; __schedule_barrier(); result+=two*p.zw;
    const float first=cro_target_Battle_asin_000af0(result);
    frame->roll.z=first;
    save_camera_inputs(frame,camera,qx,qy,qz,qw,x,y,z,near_plane,far_plane,fov,aspect,yaw,one,half,two,zero);
}
