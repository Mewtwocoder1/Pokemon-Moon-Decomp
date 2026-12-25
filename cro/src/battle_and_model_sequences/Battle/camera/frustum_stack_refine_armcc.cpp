#include "../../../Battle/math/numerics_armcc.cpp"


struct BattleFrustumScratchLayout {
    BattleFloatVector plane;
    unsigned reserved_010[2];
    BattleFloatVector normalized;
    union { unsigned words[16]; float components[4][4]; } flattened;
    unsigned reserved_068[4];
    BattleFloatMatrix rotated;
    BattleFloatMatrix temporary;
    BattleFloatMatrix combined;
    BattleFloatMatrix transposed;
    BattleFloatMatrix view_storage;
};
typedef char BattleFrustumScratchSize[sizeof(BattleFrustumScratchLayout)==440 ? 1 : -1];
template<unsigned Column, bool Add>
static __forceinline void build_frustum_plane(BattleFloatVector &plane, const float (*components)[4])
{
    const float x=Add ? components[0][3]+components[0][Column] : components[0][3]-components[0][Column];
    const float y=Add ? components[1][3]+components[1][Column] : components[1][3]-components[1][Column];
    const float z=Add ? components[2][3]+components[2][Column] : components[2][3]-components[2][Column];
    const float w=Add ? components[3][3]+components[3][Column] : components[3][3]-components[3][Column];
    __schedule_barrier();
    plane.x=x; plane.y=y; plane.z=z; plane.w=w;
}

// CRO file offset 0x71d24. Preserve the recovered matrix and clipping-plane scratch offsets.
extern "C" BattleFrustum *battle_update_frustum_scratch_layout(BattleFrustumState *state)
{
    BattleFrustum *frustum = &state->frustum;
    if (state->projection.matrices_dirty) {
        state->projection.matrices_dirty = 0;
        BattleFrustumScratchLayout scratch;
        BattleFloatMatrix &view_storage=scratch.view_storage, &combined=scratch.combined, &transposed=scratch.transposed;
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

        const unsigned (*rows)[4] = reinterpret_cast<const unsigned (*)[4]>(&transposed);
        volatile unsigned *destination = scratch.flattened.words;
        for (int i = 0; i < 16; ++i)
            destination[i] = rows[i / 4][i % 4];
        const float (*components)[4] = scratch.flattened.components;
        BattleFloatVector &plane=scratch.plane, &normalized=scratch.normalized;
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
        BattleFloatMatrix &temporary=scratch.temporary;
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[0], &temporary);
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[1], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[0], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[1], &temporary);
        BattleFloatMatrix *matrices = reinterpret_cast<BattleFloatMatrix *>(frustum);
        BattleFloatMatrix &rotated=scratch.rotated;
        for (int i = 0; i < 4; ++i) {
            cro_target_Battle_transposematrix_071778(&rotated, &matrices[i]);
            for (int row = 0; row < 4; ++row)
                copy_plane(reinterpret_cast<unsigned *>(&matrices[i].rows[row]), reinterpret_cast<unsigned *>(&rotated.rows[row]));
        }
    }
    return frustum;
}

// CRO file offset 0x71d24. Preserve the recovered matrix and clipping-plane scratch offsets.
extern "C" BattleFrustum *battle_update_frustum_late_frustum(BattleFrustumState *state)
{
    if (state->projection.matrices_dirty) {
        state->projection.matrices_dirty = 0;
        BattleFrustumScratchLayout scratch;
        BattleFloatMatrix &view_storage=scratch.view_storage, &combined=scratch.combined, &transposed=scratch.transposed;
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
        BattleFrustum *frustum = &state->frustum;
        cro_target_Battle_transposematrix_071778(&transposed, &combined);

        const unsigned (*rows)[4] = reinterpret_cast<const unsigned (*)[4]>(&transposed);
        volatile unsigned *destination = scratch.flattened.words;
        for (int i = 0; i < 16; ++i)
            destination[i] = rows[i / 4][i % 4];
        const float (*components)[4] = scratch.flattened.components;
        BattleFloatVector &plane=scratch.plane, &normalized=scratch.normalized;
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
        BattleFloatMatrix &temporary=scratch.temporary;
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[0], &temporary);
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[1], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[0], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[1], &temporary);
        BattleFloatMatrix *matrices = reinterpret_cast<BattleFloatMatrix *>(frustum);
        BattleFloatMatrix &rotated=scratch.rotated;
        for (int i = 0; i < 4; ++i) {
            cro_target_Battle_transposematrix_071778(&rotated, &matrices[i]);
            for (int row = 0; row < 4; ++row)
                copy_plane(reinterpret_cast<unsigned *>(&matrices[i].rows[row]), reinterpret_cast<unsigned *>(&rotated.rows[row]));
        }
    }
    return &state->frustum;
}

// CRO file offset 0x71d24. Preserve the recovered matrix and clipping-plane scratch offsets.
extern "C" BattleFrustum *battle_update_frustum_grouped_planes(BattleFrustumState *state)
{
    if (state->projection.matrices_dirty) {
        state->projection.matrices_dirty = 0;
        BattleFrustumScratchLayout scratch;
        BattleFloatMatrix &view_storage=scratch.view_storage, &combined=scratch.combined, &transposed=scratch.transposed;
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
        BattleFrustum *frustum = &state->frustum;
        cro_target_Battle_transposematrix_071778(&transposed, &combined);

        const unsigned (*rows)[4] = reinterpret_cast<const unsigned (*)[4]>(&transposed);
        volatile unsigned *destination = scratch.flattened.words;
        for (int i = 0; i < 16; ++i)
            destination[i] = rows[i / 4][i % 4];
        const float (*components)[4] = scratch.flattened.components;
        BattleFloatVector &plane=scratch.plane, &normalized=scratch.normalized;
        build_frustum_plane<0, false>(plane, components);
        cro_target_Battle_normalizeplane_071724(&normalized, &plane);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[0]), reinterpret_cast<unsigned *>(&normalized));
        build_frustum_plane<0, true>(normalized, components);
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[1]), reinterpret_cast<unsigned *>(&plane));
        build_frustum_plane<1, true>(normalized, components);
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[3]), reinterpret_cast<unsigned *>(&plane));
        build_frustum_plane<1, false>(normalized, components);
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[0]), reinterpret_cast<unsigned *>(&plane));
        build_frustum_plane<2, false>(normalized, components);
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[1]), reinterpret_cast<unsigned *>(&plane));
        build_frustum_plane<2, true>(normalized, components);
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[3]), reinterpret_cast<unsigned *>(&plane));
        BattleFloatMatrix &temporary=scratch.temporary;
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[0], &temporary);
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[1], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[0], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[1], &temporary);
        BattleFloatMatrix *matrices = reinterpret_cast<BattleFloatMatrix *>(frustum);
        BattleFloatMatrix &rotated=scratch.rotated;
        for (int i = 0; i < 4; ++i) {
            cro_target_Battle_transposematrix_071778(&rotated, &matrices[i]);
            for (int row = 0; row < 4; ++row)
                copy_plane(reinterpret_cast<unsigned *>(&matrices[i].rows[row]), reinterpret_cast<unsigned *>(&rotated.rows[row]));
        }
    }
    return &state->frustum;
}
