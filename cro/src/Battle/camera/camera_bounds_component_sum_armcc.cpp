#include "../presentation/scene_actor_commands_armcc.cpp"

// CRO file offset 0x467b4.

// The radius normalization immediately before translation gives min_x and min_z the same value.
extern "C" void battle_add_normalized_camera_bounds(SceneBounds *bounds,
    float origin_x,float minimum_radius,float min_w,float min_y,
    float max_x,float origin_y,float max_w,float origin_z,
    float max_y,float max_z)
{
    bounds->max_w=max_w+1.0f;
    __schedule_barrier();
    const float translated_z=minimum_radius+origin_z;
    __schedule_barrier();
    const float translated_x=minimum_radius+origin_x;
    bounds->min_x=translated_x;
    bounds->min_y=min_y+origin_y;
    bounds->min_z=translated_z;
    bounds->min_w=min_w+1.0f;
    bounds->max_x=max_x+origin_x;
    bounds->max_y=max_y+origin_y;
    bounds->max_z=max_z+origin_z;
}
