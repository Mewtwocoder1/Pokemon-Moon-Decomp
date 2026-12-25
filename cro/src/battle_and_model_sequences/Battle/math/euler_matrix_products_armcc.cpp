#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0xdc960. Negate the Y sine.
extern "C" void battle_construct_euler_matrix_staged_negative_sine(BattleRotationMatrix *output, float x, float y, float z)
{
    const float sx = cro_target_Battle_rotationsine_000b08(x);
    const float sy = cro_target_Battle_rotationsine_000b08(y);
    const float sz = cro_target_Battle_rotationsine_000b08(z);
    const float cx = cro_target_Battle_rotationcosine_000b00(x);
    const float cy = cro_target_Battle_rotationcosine_000b00(y);
    const float cz = cro_target_Battle_rotationcosine_000b00(z);
    const float zero = 0.0f;
    const float sysz = sy * sz;
    __schedule_barrier();
    const float sycz = sy * cz;
    __schedule_barrier();
    const float b = sx * sysz + cx * cz;
    __schedule_barrier();
    const float c = cx * sysz - sx * cz;
    __schedule_barrier();
    const float a = cy * cz;
    __schedule_barrier();
    const float d = sx * sycz - cx * sz;
    __schedule_barrier();
    const float e = cx * sycz + sx * sz;
    __schedule_barrier();
    const float f = cy * sz;
    __schedule_barrier();
    const float g = sx * cy;
    __schedule_barrier();
    const float h = cx * cy;
    __schedule_barrier();
    const float i = -sy;
    __schedule_barrier();
    BattleRotationMatrix *matrix = cro_target_Battle_constructrotationarray_000238(output, cro_address_Battle_0dc9a8, 16, 3);
    matrix->elements[0] = a;
    matrix->elements[4] = f;
    matrix->elements[8] = i;
    matrix->elements[3] = zero;
    matrix->elements[7] = zero;
    matrix->elements[11] = zero;
    matrix->elements[5] = b;
    matrix->elements[6] = c;
    matrix->elements[1] = d;
    matrix->elements[2] = e;
    matrix->elements[9] = g;
    matrix->elements[10] = h;
}

// CRO file offset 0xdc92c. Compute the product of the Y and Z cosines.
extern "C" void battle_construct_euler_matrix_staged_cosines(BattleRotationMatrix *output, float x, float z, float y)
{
    const float sx = cro_target_Battle_rotationsine_000b08(x);
    const float sy = cro_target_Battle_rotationsine_000b08(y);
    const float sz = cro_target_Battle_rotationsine_000b08(z);
    const float cx = cro_target_Battle_rotationcosine_000b00(x);
    const float cy = cro_target_Battle_rotationcosine_000b00(y);
    const float cz = cro_target_Battle_rotationcosine_000b00(z);
    const float zero = 0.0f;
    const float sysz = sy * sz;
    __schedule_barrier();
    const float sycz = sy * cz;
    __schedule_barrier();
    const float b = sx * sysz + cx * cz;
    __schedule_barrier();
    const float c = cx * sysz - sx * cz;
    __schedule_barrier();
    const float d = sx * sycz - cx * sz;
    __schedule_barrier();
    const float e = cx * sycz + sx * sz;
    __schedule_barrier();
    const float a = cy * cz;
    __schedule_barrier();
    const float f = cy * sz;
    __schedule_barrier();
    const float g = sx * cy;
    __schedule_barrier();
    const float h = cx * cy;
    __schedule_barrier();
    const float i = -sy;
    __schedule_barrier();
    BattleRotationMatrix *matrix = cro_target_Battle_constructrotationarray_000238(output, cro_address_Battle_0dc9a8, 16, 3);
    matrix->elements[0] = a;
    matrix->elements[4] = f;
    matrix->elements[8] = i;
    matrix->elements[3] = zero;
    matrix->elements[7] = zero;
    matrix->elements[11] = zero;
    matrix->elements[5] = b;
    matrix->elements[6] = c;
    matrix->elements[1] = d;
    matrix->elements[2] = e;
    matrix->elements[9] = g;
    matrix->elements[10] = h;
}
