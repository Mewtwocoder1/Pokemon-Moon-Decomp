#include "battle_camera_live_reference_stack_values_armcc.cpp"
struct CameraDotTerms {float partial,y,z;};
static __declspec(noinline) __value_in_regs CameraDotTerms reference_dot_terms(AnimatedCameraScratch *frame,float zero)
{
    CameraDotTerms terms={frame->vectors.direction.x*zero+frame->vectors.direction.y*zero,frame->vectors.direction.y,frame->vectors.direction.z};
    return terms;
}
static __declspec(noinline) __value_in_regs CameraDotTerms fixed_dot_terms(FixedCameraScratch *frame,float zero)
{
    CameraDotTerms terms={frame->direction.x*zero+frame->direction.y*zero,frame->direction.y,frame->direction.z};
    return terms;
}
// CRO file offset 0x3de4c. Complete the reference-axis dot product before acos.
extern "C" void battle_camera_dot_reference_12(CameraInputValues *values,AnimatedCameraScratch *frame,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    CameraDotTerms dot=reference_dot_terms(frame,zero);
    dot.partial+=dot.z*one;
    float angle=cro_target_Battle_acos_000af8(dot.partial);
    frame->roll.w=angle;
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e17c. Complete the reference-axis dot product before acos.
extern "C" void battle_camera_dot_fixed_12(CameraInputValues *values,FixedCameraScratch *frame,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    CameraDotTerms dot=fixed_dot_terms(frame,zero);
    dot.partial+=dot.z*one;
    float angle=cro_target_Battle_acos_000af8(dot.partial);
    frame->roll.w=angle;
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}
