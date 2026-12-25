#include "../../../Battle/math/numerics_armcc.cpp"

struct FrustumVector3 { float x, y, z; };
union FrustumBoxScratch {
    struct { FrustumVector3 center, extent; } coordinates;
    struct { float near_distance[3], far_distance[3]; } planes;
};

static inline float frustum_plane_distance(const BattleFloatVector &plane, const FrustumVector3 &center)
{
    return (plane.w + plane.x * center.x) + (plane.y * center.y + plane.z * center.z);
}
static inline float projected_box_radius(const BattleFloatVector &plane, const FrustumVector3 &extent)
{
    return (plane.x * extent.x + plane.y * extent.y) + plane.z * extent.z;
}

// CRO file offset 0x71ab4. Use the overlapping coordinate and plane-result records.
extern "C" bool battle_frustum_box_coordinates(const BattleFrustum *frustum, const BattleBoundingBox *bounds)
{
    FrustumBoxScratch scratch;
    const float half=0.5f;
    const float center_x=(bounds->minimum.x + bounds->maximum.x) * half;
    const float center_y=(bounds->minimum.y + bounds->maximum.y) * half;
    const float center_z=(bounds->minimum.z + bounds->maximum.z) * half;
    FrustumVector3 center={center_x,center_y,center_z};
    scratch.coordinates.center=center;
    __schedule_barrier();
    FrustumVector3 extent={bounds->maximum.x-center_x,bounds->maximum.y-center_y,bounds->maximum.z-center_z};
    scratch.coordinates.extent=extent;
    __schedule_barrier();
    const float distance_0_0=frustum_plane_distance(frustum->planes[0].rows[0], center);
    const float distance_0_1=frustum_plane_distance(frustum->planes[0].rows[1], center);
    const float distance_0_2=frustum_plane_distance(frustum->planes[0].rows[2], center);
    const float distance_1_0=frustum_plane_distance(frustum->planes[1].rows[0], center);
    const float distance_1_1=frustum_plane_distance(frustum->planes[1].rows[1], center);
    const float distance_1_2=frustum_plane_distance(frustum->planes[1].rows[2], center);
    __schedule_barrier();
    const float radius_0_0=projected_box_radius(frustum->absolute_planes[0].rows[0], extent);
    const float radius_0_1=projected_box_radius(frustum->absolute_planes[0].rows[1], extent);
    const float radius_0_2=projected_box_radius(frustum->absolute_planes[0].rows[2], extent);
    const float radius_1_0=projected_box_radius(frustum->absolute_planes[1].rows[0], extent);
    const float radius_1_1=projected_box_radius(frustum->absolute_planes[1].rows[1], extent);
    const float radius_1_2=projected_box_radius(frustum->absolute_planes[1].rows[2], extent);
    __schedule_barrier();
    scratch.planes.near_distance[0]=distance_0_0+radius_0_0;
    scratch.planes.far_distance[0]=distance_1_0+radius_1_0;
    scratch.planes.near_distance[1]=distance_0_1+radius_0_1;
    scratch.planes.far_distance[1]=distance_1_1+radius_1_1;
    scratch.planes.near_distance[2]=distance_0_2+radius_0_2;
    scratch.planes.far_distance[2]=distance_1_2+radius_1_2;

    const float *x = scratch.planes.near_distance[0] < scratch.planes.far_distance[0] ? &scratch.planes.near_distance[0] : &scratch.planes.far_distance[0];
    const float *y = scratch.planes.near_distance[1] < scratch.planes.far_distance[1] ? &scratch.planes.near_distance[1] : &scratch.planes.far_distance[1];
    const float *z = scratch.planes.near_distance[2] < scratch.planes.far_distance[2] ? &scratch.planes.near_distance[2] : &scratch.planes.far_distance[2];
    return *x >= 0.0f && *y >= 0.0f && *z >= 0.0f;
}

// CRO file offset 0x71ab4. Use the overlapping coordinate and plane-result records.
extern "C" bool battle_frustum_box_effects(const BattleFrustum *frustum, const BattleBoundingBox *bounds)
{
    FrustumBoxScratch scratch;
    const float half=0.5f;
    const float center_x=(bounds->minimum.x + bounds->maximum.x) * half;
    const float center_y=(bounds->minimum.y + bounds->maximum.y) * half;
    const float center_z=(bounds->minimum.z + bounds->maximum.z) * half;
    FrustumVector3 center={center_x,center_y,center_z};
    scratch.coordinates.center=center;
    __memory_changed();
    FrustumVector3 extent={bounds->maximum.x-center_x,bounds->maximum.y-center_y,bounds->maximum.z-center_z};
    scratch.coordinates.extent=extent;
    __memory_changed();
    const float distance_0_0=frustum_plane_distance(frustum->planes[0].rows[0], center);
    const float distance_0_1=frustum_plane_distance(frustum->planes[0].rows[1], center);
    const float distance_0_2=frustum_plane_distance(frustum->planes[0].rows[2], center);
    const float distance_1_0=frustum_plane_distance(frustum->planes[1].rows[0], center);
    const float distance_1_1=frustum_plane_distance(frustum->planes[1].rows[1], center);
    const float distance_1_2=frustum_plane_distance(frustum->planes[1].rows[2], center);
    __schedule_barrier();
    const float radius_0_0=projected_box_radius(frustum->absolute_planes[0].rows[0], extent);
    const float radius_0_1=projected_box_radius(frustum->absolute_planes[0].rows[1], extent);
    const float radius_0_2=projected_box_radius(frustum->absolute_planes[0].rows[2], extent);
    const float radius_1_0=projected_box_radius(frustum->absolute_planes[1].rows[0], extent);
    const float radius_1_1=projected_box_radius(frustum->absolute_planes[1].rows[1], extent);
    const float radius_1_2=projected_box_radius(frustum->absolute_planes[1].rows[2], extent);
    __schedule_barrier();
    scratch.planes.far_distance[0]=distance_1_0+radius_1_0;
    scratch.planes.far_distance[1]=distance_1_1+radius_1_1;
    scratch.planes.far_distance[2]=distance_1_2+radius_1_2;
    scratch.planes.near_distance[0]=distance_0_0+radius_0_0;
    scratch.planes.near_distance[1]=distance_0_1+radius_0_1;
    scratch.planes.near_distance[2]=distance_0_2+radius_0_2;

    const float *x = scratch.planes.near_distance[0] < scratch.planes.far_distance[0] ? &scratch.planes.near_distance[0] : &scratch.planes.far_distance[0];
    const float *y = scratch.planes.near_distance[1] < scratch.planes.far_distance[1] ? &scratch.planes.near_distance[1] : &scratch.planes.far_distance[1];
    const float *z = scratch.planes.near_distance[2] < scratch.planes.far_distance[2] ? &scratch.planes.near_distance[2] : &scratch.planes.far_distance[2];
    return *x >= 0.0f && *y >= 0.0f && *z >= 0.0f;
}

// CRO file offset 0x71ab4. Use the overlapping coordinate and plane-result records.
extern "C" bool battle_frustum_box_volatile_fields(const BattleFrustum *frustum, const BattleBoundingBox *bounds)
{
    FrustumBoxScratch scratch;
    const float half=0.5f;
    const float center_x=(bounds->minimum.x + bounds->maximum.x) * half;
    const float center_y=(bounds->minimum.y + bounds->maximum.y) * half;
    const float center_z=(bounds->minimum.z + bounds->maximum.z) * half;
    FrustumVector3 center={center_x,center_y,center_z};
    volatile FrustumVector3 &stored_center=scratch.coordinates.center;
    stored_center.x=center_x; stored_center.y=center_y; stored_center.z=center_z;
    __schedule_barrier();
    FrustumVector3 extent={bounds->maximum.x-center_x,bounds->maximum.y-center_y,bounds->maximum.z-center_z};
    volatile FrustumVector3 &stored_extent=scratch.coordinates.extent;
    stored_extent.x=extent.x; stored_extent.y=extent.y; stored_extent.z=extent.z;
    __schedule_barrier();
    const float distance_0_0=frustum_plane_distance(frustum->planes[0].rows[0], center);
    const float distance_0_1=frustum_plane_distance(frustum->planes[0].rows[1], center);
    const float distance_0_2=frustum_plane_distance(frustum->planes[0].rows[2], center);
    const float distance_1_0=frustum_plane_distance(frustum->planes[1].rows[0], center);
    const float distance_1_1=frustum_plane_distance(frustum->planes[1].rows[1], center);
    const float distance_1_2=frustum_plane_distance(frustum->planes[1].rows[2], center);
    __schedule_barrier();
    const float radius_0_0=projected_box_radius(frustum->absolute_planes[0].rows[0], extent);
    const float radius_0_1=projected_box_radius(frustum->absolute_planes[0].rows[1], extent);
    const float radius_0_2=projected_box_radius(frustum->absolute_planes[0].rows[2], extent);
    const float radius_1_0=projected_box_radius(frustum->absolute_planes[1].rows[0], extent);
    const float radius_1_1=projected_box_radius(frustum->absolute_planes[1].rows[1], extent);
    const float radius_1_2=projected_box_radius(frustum->absolute_planes[1].rows[2], extent);
    __schedule_barrier();
    scratch.planes.far_distance[0]=distance_1_0+radius_1_0;
    scratch.planes.far_distance[1]=distance_1_1+radius_1_1;
    scratch.planes.far_distance[2]=distance_1_2+radius_1_2;
    scratch.planes.near_distance[0]=distance_0_0+radius_0_0;
    scratch.planes.near_distance[1]=distance_0_1+radius_0_1;
    scratch.planes.near_distance[2]=distance_0_2+radius_0_2;

    const float *x = scratch.planes.near_distance[0] < scratch.planes.far_distance[0] ? &scratch.planes.near_distance[0] : &scratch.planes.far_distance[0];
    const float *y = scratch.planes.near_distance[1] < scratch.planes.far_distance[1] ? &scratch.planes.near_distance[1] : &scratch.planes.far_distance[1];
    const float *z = scratch.planes.near_distance[2] < scratch.planes.far_distance[2] ? &scratch.planes.near_distance[2] : &scratch.planes.far_distance[2];
    return *x >= 0.0f && *y >= 0.0f && *z >= 0.0f;
}
