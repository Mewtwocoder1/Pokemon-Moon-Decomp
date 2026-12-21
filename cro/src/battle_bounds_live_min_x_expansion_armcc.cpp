#include "battle_bounds_live_rotated_terms_armcc.cpp"
struct BoundsRotatedPosition {float x,y,z;};
static __declspec(noinline) __value_in_regs BoundsRotatedPosition rotate_bounds_for_expansion(BoundsTurnScratch *frame,float radius,float min_x)
{
    frame->radius=radius;frame->original_box.minimum.x=min_x;
    cro_target_Battle_boundstrig_000868(&frame->sine,&frame->cosine,frame->angle);
    const float x=frame->position.x,z=frame->position.z;
    BoundsRotatedPosition position={x*frame->cosine-z*frame->sine,frame->position.y,x*frame->sine+z*frame->cosine};
    return position;
}
static __declspec(noinline) void expand_bounds_min_x(BoundsTurnScratch *frame,float x,float y,float z,float min_x,float radius)
{
    frame->lower.x=x-min_x;
    frame->lower.y=y-(frame->original_box.minimum.y-radius);
    frame->lower.z=z-(frame->original_box.minimum.z-radius);
    frame->upper.x=frame->original_box.maximum.x+radius-x;
    frame->upper.y=frame->original_box.maximum.y+radius-y;
    frame->upper.z=frame->original_box.maximum.z+radius-z;
}

// CRO file offset 0x72a50. Subtract the expansion radius from the model minimum X coordinate.
extern "C" void battle_bounds_live_min_x_expansion_0(BoundsTurnScratch *frame,float min_x,float radius)
{
    volatile BoundsTurnScratch *live=frame;
    live->original_box.minimum.x=min_x;
    live->radius=radius;
    BoundsRotatedPosition position=rotate_bounds_for_expansion(frame,radius,min_x);
    const float expanded_min_x=min_x-radius;
    expand_bounds_min_x(frame,position.x,position.y,position.z,expanded_min_x,radius);
}
