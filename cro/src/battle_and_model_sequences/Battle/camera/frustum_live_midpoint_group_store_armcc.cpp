struct FrustumPoint {float x,y,z;};
static __declspec(noinline) float midpoint_distance(const FrustumPoint *point,float normal_x,float normal_y,float normal_z)
{
    return point->x*normal_x+point->y*normal_y+point->z*normal_z;
}

// CRO file offset 0x71af4. Preserve the clipping center as a contiguous local triple.
extern "C" float battle_frustum_live_midpoint_group_store_fields(float normal_x,float normal_y,float normal_z,float x,float y,float z)
{
    FrustumPoint point={x,y,z};
    return midpoint_distance(&point,normal_x,normal_y,normal_z);
}
