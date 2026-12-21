#include "battle_scene_geometry_armcc.cpp"
struct FarSignFrame {Vec3 original_near,original_far,near_direction,far_direction;float sign;unsigned mode;};
static __declspec(noinline) float read_direction_sign(FarSignFrame *frame,float far_y,float near_x,float near_y,float near_z)
{
    frame->original_far.y=far_y;frame->original_near.x=near_x;frame->original_near.y=near_y;frame->original_near.z=near_z;
    return frame->sign;
}
static __declspec(noinline) void complete_far_direction(FarSignFrame *frame,unsigned mode,float signed_far_y)
{
    frame->mode=mode;
    frame->near_direction.x=frame->original_near.x*frame->sign;
    frame->near_direction.y=frame->original_near.y*frame->sign;
    frame->near_direction.z=frame->original_near.z*frame->sign;
    frame->far_direction.x=frame->original_far.x*frame->sign;
    frame->far_direction.y=signed_far_y;
    frame->far_direction.z=frame->original_far.z*frame->sign;
}

// CRO file offset 0x32f88. Reverse the far-side vertical direction.
extern "C" void battle_scene_far_vertical_sign_0_0(void *scene,FarSignFrame *frame,float far_y,float near_x,float near_y,float near_z)
{
    volatile FarSignFrame *live=frame;
    live->original_far.y=far_y;
    live->original_near.x=near_x;
    live->original_near.y=near_y;
    live->original_near.z=near_z;
    const float sign=read_direction_sign(frame,far_y,near_x,near_y,near_z);
    const float signed_far_y=far_y*sign;
    const unsigned mode=method<ValueQuery>(scene,124)(scene);
    live->original_far.y=far_y;
    live->original_near.x=near_x;
    live->original_near.y=near_y;
    live->original_near.z=near_z;
    complete_far_direction(frame,mode,signed_far_y);
}
