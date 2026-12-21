#include "battle_scene_geometry_armcc.cpp"
struct DirectionSignFrame {Vec3 original_near,original_far,near_direction,far_direction;float sign;unsigned mode;};
static __declspec(noinline) float direction_sign(DirectionSignFrame *frame,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z)
{
    frame->original_near.x=near_x;frame->original_near.y=near_y;frame->original_near.z=near_z;
    frame->original_far.x=far_x;frame->original_far.y=far_y;frame->original_far.z=far_z;
    return frame->sign;
}
static __declspec(noinline) void finish_scene_directions(DirectionSignFrame *frame,unsigned mode,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z)
{
    frame->mode=mode;
    frame->near_direction.x=near_x;frame->near_direction.y=near_y;frame->near_direction.z=near_z;
    frame->far_direction.x=far_x;frame->far_direction.y=far_y;frame->far_direction.z=far_z;
}

// CRO file offset 0x32f84. Reverse the corresponding near-side direction component.
extern "C" void battle_scene_direction_sign_near_x(void *scene,DirectionSignFrame *frame,float near_x,float far_z,float near_z,float far_x,float far_y,float near_y)
{
    volatile DirectionSignFrame *live=frame;
    live->original_near.x=near_x;
    live->original_far.z=far_z;
    live->original_near.z=near_z;
    live->original_far.x=far_x;
    live->original_far.y=far_y;
    live->original_near.y=near_y;
    float sign=direction_sign(frame,near_x,near_y,near_z,far_x,far_y,far_z);
    const float signed_near_z=near_z*sign;
    const float signed_near_y=near_y*sign;
    const float signed_near_x=near_x*sign;
    const float signed_far_y=far_y*sign;
    const float signed_far_z=far_z*sign;
    const float signed_far_x=far_x*sign;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    live->original_near.x=near_x;
    live->original_far.z=far_z;
    live->original_near.z=near_z;
    live->original_far.x=far_x;
    live->original_far.y=far_y;
    live->original_near.y=near_y;
    finish_scene_directions(frame,mode,signed_near_x,signed_near_y,signed_near_z,signed_far_x,signed_far_y,signed_far_z);
}

// CRO file offset 0x32f7c. Reverse the corresponding near-side direction component.
extern "C" void battle_scene_direction_sign_near_z(void *scene,DirectionSignFrame *frame,float near_y,float near_x,float far_x,float far_y,float far_z,float near_z)
{
    volatile DirectionSignFrame *live=frame;
    live->original_near.y=near_y;
    live->original_near.x=near_x;
    live->original_far.x=far_x;
    live->original_far.y=far_y;
    live->original_far.z=far_z;
    live->original_near.z=near_z;
    float sign=direction_sign(frame,near_x,near_y,near_z,far_x,far_y,far_z);
    const float signed_near_y=near_y*sign;
    const float signed_near_x=near_x*sign;
    const float signed_far_y=far_y*sign;
    const float signed_far_z=far_z*sign;
    const float signed_near_z=near_z*sign;
    const float signed_far_x=far_x*sign;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    live->original_near.y=near_y;
    live->original_near.x=near_x;
    live->original_far.x=far_x;
    live->original_far.y=far_y;
    live->original_far.z=far_z;
    live->original_near.z=near_z;
    finish_scene_directions(frame,mode,signed_near_x,signed_near_y,signed_near_z,signed_far_x,signed_far_y,signed_far_z);
}

// CRO file offset 0x32f80. Reverse the corresponding near-side direction component.
extern "C" void battle_scene_direction_sign_near_y(void *scene,DirectionSignFrame *frame,float near_z,float near_x,float far_x,float near_y,float far_y,float far_z)
{
    volatile DirectionSignFrame *live=frame;
    live->original_near.z=near_z;
    live->original_near.x=near_x;
    live->original_far.x=far_x;
    live->original_near.y=near_y;
    live->original_far.y=far_y;
    live->original_far.z=far_z;
    float sign=direction_sign(frame,near_x,near_y,near_z,far_x,far_y,far_z);
    const float signed_near_y=near_y*sign;
    const float signed_near_z=near_z*sign;
    const float signed_near_x=near_x*sign;
    const float signed_far_y=far_y*sign;
    const float signed_far_z=far_z*sign;
    const float signed_far_x=far_x*sign;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    live->original_near.z=near_z;
    live->original_near.x=near_x;
    live->original_far.x=far_x;
    live->original_near.y=near_y;
    live->original_far.z=far_z;
    finish_scene_directions(frame,mode,signed_near_x,signed_near_y,signed_near_z,signed_far_x,signed_far_y,signed_far_z);
}
