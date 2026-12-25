#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offsets 0xdc954. Construct the trigonometric rotation matrix.
extern "C" void battle_euler_matrix_yz_cosine_product(BattleRotationMatrix *matrix_storage, float angle_x, float angle_y, float angle_z)
{
    float sin_x = cro_target_Battle_rotationsine_000b08(angle_x);
    float sin_y = cro_target_Battle_rotationsine_000b08(angle_y);
    float sin_z = cro_target_Battle_rotationsine_000b08(angle_z);
    float cos_x = cro_target_Battle_rotationcosine_000b00(angle_x);
    float cos_y = cro_target_Battle_rotationcosine_000b00(angle_y);
    float cos_z = cro_target_Battle_rotationcosine_000b00(angle_z);
    volatile float zero = 0.0f;
    const float translation_zero = zero;
    const float sin_y_sin_z = sin_y * sin_z;
    const float sin_y_cos_z = sin_y * cos_z;
    __schedule_barrier();
    const float entry_00 = cos_y * cos_z;
    float entry_01 = sin_x * sin_y_cos_z;
    entry_01 -= cos_x * sin_z;
    __schedule_barrier();
    float entry_02 = cos_x * sin_y_cos_z;
    entry_02 += sin_x * sin_z;
    __schedule_barrier();
    float entry_12 = cos_x * sin_y_sin_z;
    entry_12 -= sin_x * cos_z;
    __schedule_barrier();
    float entry_11 = sin_x * sin_y_sin_z;
    entry_11 += cos_x * cos_z;
    __schedule_barrier();
    const float entry_10 = cos_y * sin_z;
    const float entry_21 = sin_x * cos_y;
    const float entry_22 = cos_x * cos_y;
    const float entry_20 = -sin_y;
    BattleRotationMatrix *matrix = cro_target_Battle_constructrotationarray_000238(matrix_storage, cro_address_Battle_0dc9a8, 16, 3);
    volatile BattleRotationMatrix *live = matrix;
    live->elements[0] = entry_00;
    live->elements[3] = translation_zero;
    live->elements[4] = entry_10;
    live->elements[5] = entry_11;
    live->elements[6] = entry_12;
    live->elements[1] = entry_01;
    live->elements[2] = entry_02;
    live->elements[7] = translation_zero;
    live->elements[8] = entry_20;
    live->elements[11] = translation_zero;
    live->elements[9] = entry_21;
    live->elements[10] = entry_22;
}
