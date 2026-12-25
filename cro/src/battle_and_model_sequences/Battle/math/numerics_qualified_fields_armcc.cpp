#include "../../../Battle/math/numerics_armcc.cpp"

// CRO file offset 0x72638.
extern "C" void battle_build_view_basis_volatile_object_0(
    BattleFloatMatrix *output, const BattleFloatVector *eye,
    const BattleFloatVector *target, const BattleFloatVector *up)
{
    float forward_x = target->x - static_cast<volatile const BattleFloatVector *>(eye)->x;
    float forward_z = target->z - static_cast<volatile const BattleFloatVector *>(eye)->z;
    float forward_y = target->y - static_cast<volatile const BattleFloatVector *>(eye)->y;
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
    const float side_offset = -(static_cast<volatile const BattleFloatVector *>(eye)->x * side_x + static_cast<volatile const BattleFloatVector *>(eye)->y * side_y + static_cast<volatile const BattleFloatVector *>(eye)->z * side_z);
    const float up_offset = -(static_cast<volatile const BattleFloatVector *>(eye)->x * corrected_x + static_cast<volatile const BattleFloatVector *>(eye)->y * corrected_y + static_cast<volatile const BattleFloatVector *>(eye)->z * corrected_z);
    const float back_offset = static_cast<volatile const BattleFloatVector *>(eye)->x * forward_x + static_cast<volatile const BattleFloatVector *>(eye)->y * forward_y + static_cast<volatile const BattleFloatVector *>(eye)->z * forward_z;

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
