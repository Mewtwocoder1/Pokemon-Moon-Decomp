#include "../../../Battle/math/numerics_armcc.cpp"
struct PlaneDistances { float values[6]; };
struct BoxVector { float x,y,z; };

// CRO file offset 0x71ab4. Calculate the six plane distances using the recovered pair of partial dot products.
extern "C" void battle_frustum_live_distance_products(const BattleFrustum *frustum,PlaneDistances *result,
    float extent_x,float extent_y,float extent_z,float center_x,float center_y,float center_z)
{
    const BattleFloatVector *near=frustum->planes[0].rows;
    const BattleFloatVector *far=frustum->planes[1].rows;
    float first=near[0].w+near[0].x*center_x;
    float first_yz=near[0].y*center_y+near[0].z*center_z;
    float distance_x=first+first_yz;
    float second=near[1].w+near[1].x*center_x;
    float second_yz=near[1].y*center_y+near[1].z*center_z;
    float distance_y=second+second_yz;
    float third=near[2].w+near[2].x*center_x;
    float third_yz=near[2].y*center_y+near[2].z*center_z;
    float distance_z=third+third_yz;
    float fourth=far[0].w+far[0].x*center_x;
    float fourth_yz=far[0].y*center_y+far[0].z*center_z;
    float distance_far_x=fourth+fourth_yz;
    float fifth=far[1].w+far[1].x*center_x;
    float fifth_yz=far[1].y*center_y+far[1].z*center_z;
    float distance_far_y=fifth+fifth_yz;
    float sixth=far[2].w+far[2].x*center_x;
    float sixth_yz=far[2].y*center_y+far[2].z*center_z;
    float distance_far_z=sixth+sixth_yz;
    __schedule_barrier();
    const BattleFloatVector *near_radius=frustum->absolute_planes[0].rows;
    const BattleFloatVector *far_radius=frustum->absolute_planes[1].rows;
    result->values[0]=distance_x+near_radius[0].x*extent_x+near_radius[0].y*extent_y+near_radius[0].z*extent_z;
    result->values[1]=distance_y+near_radius[1].x*extent_x+near_radius[1].y*extent_y+near_radius[1].z*extent_z;
    result->values[2]=distance_z+near_radius[2].x*extent_x+near_radius[2].y*extent_y+near_radius[2].z*extent_z;
    result->values[3]=distance_far_x+far_radius[0].x*extent_x+far_radius[0].y*extent_y+far_radius[0].z*extent_z;
    result->values[4]=distance_far_y+far_radius[1].x*extent_x+far_radius[1].y*extent_y+far_radius[1].z*extent_z;
    result->values[5]=distance_far_z+far_radius[2].x*extent_x+far_radius[2].y*extent_y+far_radius[2].z*extent_z;
}

// CRO file offset 0x71b58. Continue with the second and third near planes.
extern "C" void battle_frustum_live_near_plane_stage(const BattleFrustum *frustum,volatile PlaneDistances *result,
    float extent_x,float extent_y,float extent_z,float center_x,float center_y,float center_z,float offset_y,float distance_x,float partial_y,float plane_y_z)
{
    partial_y+=plane_y_z*center_z;
    float distance_y=offset_y+partial_y;
    __schedule_barrier();
    const BattleFloatVector &plane=frustum->planes[0].rows[2];
    float distance_z=(plane.w+plane.x*center_x)+(plane.y*center_y+plane.z*center_z);
    const BattleFloatVector *radius=frustum->absolute_planes[0].rows;
    result->values[0]=distance_x+(radius[0].x*extent_x+radius[0].y*extent_y+radius[0].z*extent_z);
    result->values[1]=distance_y+(radius[1].x*extent_x+radius[1].y*extent_y+radius[1].z*extent_z);
    result->values[2]=distance_z+(radius[2].x*extent_x+radius[2].y*extent_y+radius[2].z*extent_z);
}

// CRO file offset 0x71bac. Complete the second far plane and calculate the third.
extern "C" void battle_frustum_live_far_plane_stage(const BattleFrustum *frustum,volatile PlaneDistances *result,
    float extent_x,float extent_y,float extent_z,float center_x,float center_y,float center_z,float offset_y,float near_x,float near_y,float near_z,float far_x,float partial_y,float plane_y_z)
{
    partial_y+=plane_y_z*center_z;
    float far_y=offset_y+partial_y;
    __schedule_barrier();
    const BattleFloatVector &plane=frustum->planes[1].rows[2];
    float far_z=(plane.w+plane.x*center_x)+(plane.y*center_y+plane.z*center_z);
    const BattleFloatVector *near_radius=frustum->absolute_planes[0].rows;
    const BattleFloatVector *far_radius=frustum->absolute_planes[1].rows;
    result->values[0]=near_x+(near_radius[0].x*extent_x+near_radius[0].y*extent_y+near_radius[0].z*extent_z);
    result->values[1]=near_y+(near_radius[1].x*extent_x+near_radius[1].y*extent_y+near_radius[1].z*extent_z);
    result->values[2]=near_z+(near_radius[2].x*extent_x+near_radius[2].y*extent_y+near_radius[2].z*extent_z);
    result->values[3]=far_x+(far_radius[0].x*extent_x+far_radius[0].y*extent_y+far_radius[0].z*extent_z);
    result->values[4]=far_y+(far_radius[1].x*extent_x+far_radius[1].y*extent_y+far_radius[1].z*extent_z);
    result->values[5]=far_z+(far_radius[2].x*extent_x+far_radius[2].y*extent_y+far_radius[2].z*extent_z);
}
