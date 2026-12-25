#include <math.h>
struct ScenePoint {float x,y,z;};
struct SceneInterpolation {ScenePoint current,origin,output;float distance,length,ratio;};
struct ScaledViewDelta {float z,y,ratio,x;};
static __declspec(noinline) __value_in_regs ScaledViewDelta scaled_view_delta(const ScenePoint *origin,float current_x,float current_y,float current_z,float distance)
{
    const float x=current_x-origin->x,y=current_y-origin->y,z=current_z-origin->z;
    const float length=sqrtf(x*x+y*y+z*z);
    const float ratio=distance/length;
    ScaledViewDelta result={z*ratio,y*ratio,ratio,x*ratio};
    return result;
}
static __declspec(noinline) void store_scene_interpolation(SceneInterpolation *frame,float z,float y,float x,float ratio)
{
    frame->output.x=x;frame->output.y=y;frame->output.z=z;frame->ratio=ratio;
}

// CRO file offset 0x36bac. Subtract the scaled displacement from the current view position.
extern "C" void battle_scene_interpolate_delta_2_0(SceneInterpolation *frame,float current_x,float current_z,float current_y,float distance)
{
    volatile SceneInterpolation *live=frame;
    live->current.x=current_x;
    live->current.z=current_z;
    live->current.y=current_y;
    live->distance=distance;
    ScaledViewDelta delta=scaled_view_delta(&frame->origin,current_x,current_y,current_z,distance);
    const float x=current_x-delta.x;
    const float y=current_y-delta.y;
    const float z=current_z-delta.z;
    store_scene_interpolation(frame,z,y,x,delta.ratio);
}
