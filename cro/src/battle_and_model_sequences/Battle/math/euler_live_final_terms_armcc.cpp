#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0xdc94c. Construct the trigonometric rotation matrix.
extern "C" void battle_euler_matrix_entry_01_final(BattleRotationMatrix *matrix_storage, float angle_x, float angle_y, float angle_z)
{
    float sin_x = cro_target_Battle_rotationsine_000b08(angle_x);
    float cos_x = cro_target_Battle_rotationcosine_000b00(angle_x);
    float sin_y = cro_target_Battle_rotationsine_000b08(angle_y);
    float cos_y = cro_target_Battle_rotationcosine_000b00(angle_y);
    float sin_z = cro_target_Battle_rotationsine_000b08(angle_z);
    float cos_z = cro_target_Battle_rotationcosine_000b00(angle_z);
    volatile float zero = 0.0f;
    const float translation_zero = zero;
    const float sin_y_sin_z = sin_y * sin_z;
    const float sin_y_cos_z = sin_y * cos_z;
    __schedule_barrier();
    const float entry_00 = cos_y * cos_z;
    float entry_02 = cos_x * sin_y_cos_z;
    entry_02 += sin_x * sin_z;
    float entry_12 = cos_x * sin_y_sin_z;
    entry_12 -= sin_x * cos_z;
    float entry_11 = sin_x * sin_y_sin_z;
    entry_11 += cos_x * cos_z;
    float entry_01 = sin_x * sin_y_cos_z;
    entry_01 -= cos_x * sin_z;
    sin_z *= cos_y;
    sin_x *= cos_y;
    cos_x *= cos_y;
    cos_y = -sin_y;
    BattleRotationMatrix *matrix = cro_target_Battle_constructrotationarray_000238(matrix_storage, cro_address_Battle_0dc9a8, 16, 3);
    matrix->elements[0] = entry_00;
    matrix->elements[3] = translation_zero;
    matrix->elements[4] = sin_z;
    matrix->elements[5] = entry_11;
    matrix->elements[6] = entry_12;
    matrix->elements[1] = entry_01;
    matrix->elements[2] = entry_02;
    matrix->elements[7] = translation_zero;
    matrix->elements[8] = cos_y;
    matrix->elements[11] = translation_zero;
    matrix->elements[9] = sin_x;
    matrix->elements[10] = cos_x;
}
