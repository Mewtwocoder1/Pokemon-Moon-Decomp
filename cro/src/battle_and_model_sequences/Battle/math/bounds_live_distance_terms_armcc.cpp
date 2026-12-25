struct BoundsDistanceValues { float components[12]; };
static __declspec(noinline) void store_distance_values(BoundsDistanceValues *state,
    float lower_z,float rotated_x,float rotated_z,float lower_w,float upper_z,float upper_y,float upper_x,
    float lower_x,float lower_y,float distance_z,float upper_w,float rotated_y)
{
    BoundsDistanceValues values={{lower_z,rotated_x,rotated_z,lower_w,upper_z,upper_y,upper_x,
        lower_x,lower_y,distance_z,upper_w,rotated_y}};
    *state=values;
}

// CRO file offsets 0x7289c–0x728a0. Compute the lower Y and Z distances.
extern "C" void battle_bounds_live_distance_terms(BoundsDistanceValues *state,
    float lower_z,float rotated_x,float rotated_z,float lower_w,float upper_z,float upper_y,float upper_x,
    float lower_x,float lower_y,float distance_z,float upper_w,float rotated_y)
{
    lower_y=rotated_y-lower_y;
    distance_z=rotated_z-lower_z;
    store_distance_values(state,lower_z,rotated_x,rotated_z,lower_w,upper_z,upper_y,upper_x,
        lower_x,lower_y,distance_z,upper_w,rotated_y);
}
