#include "battle_scene_geometry_armcc.cpp"
struct SceneAngleAdjustment {float first_pitch,far_angle;};
static __declspec(noinline) void adjust_positive_height_angles(SceneAngleAdjustment *angles,float height,float pitch_limit,float rate,float max_angle,float base_angle)
{
    angles->first_pitch=bounded(height*base_angle,0.0f,pitch_limit);
    angles->far_angle=bounded(base_angle+height*rate,base_angle,max_angle);
}

// CRO file offset 0x330bc. Supply the original 30-degree base to the positive-height angle calculation.
extern "C" void battle_scene_direction_angle_base(SceneAngleAdjustment *angles,float height)
{
    if(height>0.0f)
        adjust_positive_height_angles(angles,height,15.0f,110.0f,70.0f,30.0f);
}
