#include "battle_scene_geometry_armcc.cpp"
struct HeightClampFrame {float height,rate,lower,upper,result;};
static __declspec(noinline) float scale_scene_height(HeightClampFrame *frame,float height,float rate)
{
    frame->height=height;frame->rate=rate;return height*rate;
}
static __declspec(noinline) float apply_scene_pitch(HeightClampFrame *frame,float pitch)
{
    frame->result=pitch;return pitch;
}

// CRO file offset 0x33184. Clamp the requested scene pitch to its upper bound.
extern "C" float battle_scene_height_limit_10_2(HeightClampFrame *frame,float rate,float upper,float height,float lower)
{
    float pitch=scale_scene_height(frame,height,rate);
    if(pitch>=upper) pitch=upper;
    else if(pitch<=lower) pitch=lower;
    return apply_scene_pitch(frame,pitch);
}
