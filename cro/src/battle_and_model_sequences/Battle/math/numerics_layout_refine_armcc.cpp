#include "../../../Battle/math/numerics_armcc.cpp"

// CRO file offset 0x71d24. Preserve the recovered layout and stage its local field operations.
extern "C" BattleFrustum * battle_update_frustum_layout_staged_071d24(BattleFrustumState * incoming_state)
{
    BattleFrustumState * state = incoming_state;
    __schedule_barrier();

    BattleFrustum *frustum = &state->frustum;
    __schedule_barrier();
    if (state->projection.matrices_dirty) {
        state->projection.matrices_dirty = 0;
        BattleFloatMatrix view_storage, combined, transposed;
        BattleFloatMatrix *view = cro_target_Battle_constructmatrix_000238(
            &view_storage, cro_address_Battle_072198, sizeof(BattleFloatVector), 4);
        for (unsigned row = 0; row < 3; ++row)
            copy_plane(reinterpret_cast<unsigned *>(&view->rows[row]), state->projection.transform_rows[row]);
        view->rows[3].x = 0.0f;
        view->rows[3].y = 0.0f;
        view->rows[3].z = 0.0f;
        view->rows[3].w = 1.0f;
        BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_0717e4(&combined);
        cro_target_Battle_multiplymatrix_001680(matrix, &state->projection.primary_projection, view);
        cro_target_Battle_transposematrix_071778(&transposed, &combined);
        union {
            unsigned words[16];
            float components[4][4];
        } flattened;
        const unsigned (*rows)[4] = reinterpret_cast<const unsigned (*)[4]>(&transposed);
        volatile unsigned *destination = flattened.words;
        for (int i = 0; i < 16; ++i)
            destination[i] = rows[i / 4][i % 4];
        const float (*components)[4] = flattened.components;
        BattleFloatVector plane, normalized;
        plane.x = components[0][3] - components[0][0];
        plane.y = components[1][3] - components[1][0];
        plane.z = components[2][3] - components[2][0];
        plane.w = components[3][3] - components[3][0];
        cro_target_Battle_normalizeplane_071724(&normalized, &plane);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[0]), reinterpret_cast<unsigned *>(&normalized));
        normalized.x = components[0][3] + components[0][0];
        normalized.y = components[1][3] + components[1][0];
        normalized.z = components[2][3] + components[2][0];
        normalized.w = components[3][3] + components[3][0];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][1];
        normalized.y = components[1][3] + components[1][1];
        normalized.z = components[2][3] + components[2][1];
        normalized.w = components[3][3] + components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[3]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][1];
        normalized.y = components[1][3] - components[1][1];
        normalized.z = components[2][3] - components[2][1];
        normalized.w = components[3][3] - components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[0]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][2];
        normalized.y = components[1][3] - components[1][2];
        normalized.z = components[2][3] - components[2][2];
        normalized.w = components[3][3] - components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][2];
        normalized.y = components[1][3] + components[1][2];
        normalized.z = components[2][3] + components[2][2];
        normalized.w = components[3][3] + components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[3]), reinterpret_cast<unsigned *>(&plane));
        BattleFloatMatrix temporary;
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[0], &temporary);
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[1], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[0], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[1], &temporary);
        BattleFloatMatrix *matrices = reinterpret_cast<BattleFloatMatrix *>(frustum);
        BattleFloatMatrix rotated;
        for (int i = 0; i < 4; ++i) {
            cro_target_Battle_transposematrix_071778(&rotated, &matrices[i]);
            for (int row = 0; row < 4; ++row)
                copy_plane(reinterpret_cast<unsigned *>(&matrices[i].rows[row]), reinterpret_cast<unsigned *>(&rotated.rows[row]));
        }
    }
    return frustum;
}

// CRO file offset 0x71ab4. Preserve the recovered layout and stage its local field operations.
extern "C" bool battle_frustum_contains_box_layout_staged_071ab4(const BattleFrustum * incoming_frustum, const BattleBoundingBox * incoming_bounds)
{
    const BattleFrustum * frustum = incoming_frustum;
    const BattleBoundingBox * bounds = incoming_bounds;
    __schedule_barrier();

    BattleFloatVector center;
    __schedule_barrier();
    center.x = (bounds->minimum.x + bounds->maximum.x) * 0.5f;
    center.y = (bounds->minimum.y + bounds->maximum.y) * 0.5f;
    center.z = (bounds->minimum.z + bounds->maximum.z) * 0.5f;
    BattleFloatVector extent;
    extent.x = bounds->maximum.x - center.x;
    extent.y = bounds->maximum.y - center.y;
    extent.z = bounds->maximum.z - center.z;
    float near_distances[3], far_distances[3];
    near_distances[0] = plane_distance(frustum->planes[0].rows[0], center);
    near_distances[1] = plane_distance(frustum->planes[0].rows[1], center);
    near_distances[2] = plane_distance(frustum->planes[0].rows[2], center);
    far_distances[0] = plane_distance(frustum->planes[1].rows[0], center);
    far_distances[1] = plane_distance(frustum->planes[1].rows[1], center);
    far_distances[2] = plane_distance(frustum->planes[1].rows[2], center);
    __schedule_barrier();
    near_distances[0] += plane_radius(frustum->absolute_planes[0].rows[0], extent);
    near_distances[1] += plane_radius(frustum->absolute_planes[0].rows[1], extent);
    near_distances[2] += plane_radius(frustum->absolute_planes[0].rows[2], extent);
    far_distances[0] += plane_radius(frustum->absolute_planes[1].rows[0], extent);
    far_distances[1] += plane_radius(frustum->absolute_planes[1].rows[1], extent);
    far_distances[2] += plane_radius(frustum->absolute_planes[1].rows[2], extent);
    const float &x = near_distances[0] < far_distances[0] ? near_distances[0] : far_distances[0];
    const float &y = near_distances[1] < far_distances[1] ? near_distances[1] : far_distances[1];
    const float &z = near_distances[2] < far_distances[2] ? near_distances[2] : far_distances[2];
    return x >= 0.0f && y >= 0.0f && z >= 0.0f;
}

// CRO file offset 0x71ab4. Preserve the recovered layout and stage its local field operations.
extern "C" bool battle_frustum_contains_box_layout_fields_071ab4(const BattleFrustum *frustum, const BattleBoundingBox *bounds)
{
    BattleFloatVector center;
    __schedule_barrier();
    center.x = (bounds->minimum.x + bounds->maximum.x) * 0.5f;
    __schedule_barrier();
    center.y = (bounds->minimum.y + bounds->maximum.y) * 0.5f;
    __schedule_barrier();
    center.z = (bounds->minimum.z + bounds->maximum.z) * 0.5f;
    BattleFloatVector extent;
    extent.x = bounds->maximum.x - center.x;
    extent.y = bounds->maximum.y - center.y;
    extent.z = bounds->maximum.z - center.z;
    float near_distances[3], far_distances[3];
    near_distances[0] = plane_distance(frustum->planes[0].rows[0], center);
    near_distances[1] = plane_distance(frustum->planes[0].rows[1], center);
    near_distances[2] = plane_distance(frustum->planes[0].rows[2], center);
    far_distances[0] = plane_distance(frustum->planes[1].rows[0], center);
    far_distances[1] = plane_distance(frustum->planes[1].rows[1], center);
    far_distances[2] = plane_distance(frustum->planes[1].rows[2], center);
    __schedule_barrier();
    near_distances[0] += plane_radius(frustum->absolute_planes[0].rows[0], extent);
    near_distances[1] += plane_radius(frustum->absolute_planes[0].rows[1], extent);
    near_distances[2] += plane_radius(frustum->absolute_planes[0].rows[2], extent);
    far_distances[0] += plane_radius(frustum->absolute_planes[1].rows[0], extent);
    far_distances[1] += plane_radius(frustum->absolute_planes[1].rows[1], extent);
    far_distances[2] += plane_radius(frustum->absolute_planes[1].rows[2], extent);
    const float &x = near_distances[0] < far_distances[0] ? near_distances[0] : far_distances[0];
    const float &y = near_distances[1] < far_distances[1] ? near_distances[1] : far_distances[1];
    const float &z = near_distances[2] < far_distances[2] ? near_distances[2] : far_distances[2];
    return x >= 0.0f && y >= 0.0f && z >= 0.0f;
}

// CRO file offset 0x72638. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_build_view_basis_layout_fields_072638(BattleFloatMatrix *output, const BattleFloatVector *eye,
    const BattleFloatVector *target, const BattleFloatVector *up)
{
    float forward_x = target->x - eye->x;
    __schedule_barrier();
    float forward_z = target->z - eye->z;
    __schedule_barrier();
    float forward_y = target->y - eye->y;
    __schedule_barrier();
    const float up_z = up->z;
    const float up_y = up->y;
    const float up_x = up->x;
    const float forward_scale = 1.0f / sqrtf(
        forward_x * forward_x + forward_y * forward_y + forward_z * forward_z);
    forward_y *= forward_scale;
    forward_x *= forward_scale;
    forward_z *= forward_scale;

    __schedule_barrier();
    float side_x = forward_y * up_z - up_y * forward_z;
    float side_z = forward_x * up_y - up_x * forward_y;
    float side_y = forward_z * up_x - up_z * forward_x;
    const float back_x = -forward_x;
    const float back_y = -forward_y;
    const float back_z = -forward_z;
    const float side_scale = 1.0f / sqrtf(side_x * side_x + side_y * side_y + side_z * side_z);
    side_x *= side_scale;
    side_z *= side_scale;
    side_y *= side_scale;

    const float corrected_x = side_y * forward_z - forward_y * side_z;
    const float corrected_y = side_z * forward_x - forward_z * side_x;
    const float corrected_z = side_x * forward_y - forward_x * side_y;
    const float side_offset = -(eye->x * side_x + eye->y * side_y + eye->z * side_z);
    const float up_offset = -(eye->x * corrected_x + eye->y * corrected_y + eye->z * corrected_z);
    const float back_offset = eye->x * forward_x + eye->y * forward_y + eye->z * forward_z;

    BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_000238(
        output, cro_address_Battle_07276c, sizeof(BattleFloatVector), 3);
    matrix->rows[0].w = side_offset;
    BattleFloatVector *middle = &matrix->rows[1];
    __schedule_barrier();
    matrix->rows[0].x = side_x;
    matrix->rows[0].y = side_y;
    matrix->rows[0].z = side_z;
    middle->x = corrected_x;
    middle->y = corrected_y;
    middle->z = corrected_z;
    __schedule_barrier();
    matrix->rows[1].w = up_offset;
    BattleFloatVector *last = &matrix->rows[2];
    __schedule_barrier();
    last->w = back_offset;
    __schedule_barrier();
    last->x = back_x;
    last->y = back_y;
    last->z = back_z;
}
