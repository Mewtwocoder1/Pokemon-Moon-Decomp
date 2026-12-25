#include "../../../leaf_fields.hpp"

struct FrustumPlane { float x,y,z,w; };
struct FrustumPlaneMatrix { FrustumPlane rows[4]; };
struct FrustumPlanes { FrustumPlaneMatrix planes[2], absolute_planes[2]; };

// CRO file offsets 0x71b78, 0x71b94.
extern "C" bool battle_test_frustum_plane_components(const FrustumPlanes *frustum, float extent_x, float extent_y, float extent_z, float center_x, float center_y, float center_z)
{
    const FrustumPlane &plane_0 = frustum->planes[0].rows[0];
    float distance_0 = plane_0.w+plane_0.x*center_x+plane_0.y*center_y+plane_0.z*center_z;
    __schedule_barrier();
    const FrustumPlane &plane_1 = frustum->planes[0].rows[1];
    float distance_1 = plane_1.w+plane_1.x*center_x+plane_1.y*center_y+plane_1.z*center_z;
    __schedule_barrier();
    const FrustumPlane &plane_2 = frustum->planes[0].rows[2];
    float distance_2 = plane_2.w+plane_2.x*center_x+plane_2.y*center_y+plane_2.z*center_z;
    __schedule_barrier();
    const FrustumPlane &plane_3 = frustum->planes[1].rows[0];
    float distance_3 = plane_3.w+plane_3.x*center_x+plane_3.y*center_y+plane_3.z*center_z;
    __schedule_barrier();
    const FrustumPlane &plane_4 = frustum->planes[1].rows[1];
    float distance_4 = plane_4.w+plane_4.x*center_x+plane_4.y*center_y+plane_4.z*center_z;
    __schedule_barrier();
    const FrustumPlane &plane_5 = frustum->planes[1].rows[2];
    float distance_5 = plane_5.w+plane_5.x*center_x+plane_5.y*center_y+plane_5.z*center_z;
    __schedule_barrier();
    const FrustumPlane &radius_plane_0 = frustum->absolute_planes[0].rows[0];
    float radius_0 = radius_plane_0.x*extent_x+radius_plane_0.y*extent_y+radius_plane_0.z*extent_z;
    const FrustumPlane &radius_plane_1 = frustum->absolute_planes[0].rows[1];
    float radius_1 = radius_plane_1.x*extent_x+radius_plane_1.y*extent_y+radius_plane_1.z*extent_z;
    const FrustumPlane &radius_plane_2 = frustum->absolute_planes[0].rows[2];
    float radius_2 = radius_plane_2.x*extent_x+radius_plane_2.y*extent_y+radius_plane_2.z*extent_z;
    const FrustumPlane &radius_plane_3 = frustum->absolute_planes[1].rows[0];
    float radius_3 = radius_plane_3.x*extent_x+radius_plane_3.y*extent_y+radius_plane_3.z*extent_z;
    const FrustumPlane &radius_plane_4 = frustum->absolute_planes[1].rows[1];
    float radius_4 = radius_plane_4.x*extent_x+radius_plane_4.y*extent_y+radius_plane_4.z*extent_z;
    const FrustumPlane &radius_plane_5 = frustum->absolute_planes[1].rows[2];
    float radius_5 = radius_plane_5.x*extent_x+radius_plane_5.y*extent_y+radius_plane_5.z*extent_z;
    float near_distances[3], far_distances[3];
    near_distances[0] = distance_0+radius_0;
    far_distances[0] = distance_3+radius_3;
    near_distances[1] = distance_1+radius_1;
    far_distances[1] = distance_4+radius_4;
    near_distances[2] = distance_2+radius_2;
    far_distances[2] = distance_5+radius_5;
    const float *x = near_distances[0]<far_distances[0]?near_distances:far_distances;
    const float *y = near_distances[1]<far_distances[1]?near_distances+1:far_distances+1;
    const float *z = near_distances[2]<far_distances[2]?near_distances+2:far_distances+2;
    return *x >= 0.0f && *y >= 0.0f && *z >= 0.0f;
}
