// Typed aggregate copies from original Battle storage operations.

struct BattleWordRecord2 { unsigned values[2]; };

// Original grouped float copy, first remaining use at CRO file offset 0xc558.
extern "C" void battle_copy_2_float_values_source_first(const float *source, float *destination)
{
    float value_0 = source[0];
    float value_1 = source[1];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
}

// Original grouped float copy, first remaining use at CRO file offset 0xc558.
extern "C" void battle_copy_2_float_values_destination_first(float *destination, const float *source)
{
    float value_0 = source[0];
    float value_1 = source[1];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
}

// Original grouped float copy, first remaining use at CRO file offset 0xc430.
extern "C" void battle_copy_3_float_values_destination_first(float *destination, const float *source)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
}

// Original grouped float copy, first remaining use at CRO file offset 0x3d87c.
extern "C" void battle_copy_4_float_values_source_first(const float *source, float *destination)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
}

// Original grouped float copy, first remaining use at CRO file offset 0x3d87c.
extern "C" void battle_copy_4_float_values_destination_first(float *destination, const float *source)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
}

// Original grouped float copy, first remaining use at CRO file offset 0x15ad4.
extern "C" void battle_copy_5_float_values_source_first(const float *source, float *destination)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    float value_4 = source[4];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
    destination[4] = value_4;
}

// Original grouped float copy, first remaining use at CRO file offset 0x15ad4.
extern "C" void battle_copy_5_float_values_destination_first(float *destination, const float *source)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    float value_4 = source[4];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
    destination[4] = value_4;
}

// Original grouped float copy, first remaining use at CRO file offset 0x284e4.
extern "C" void battle_copy_6_float_values_source_first(const float *source, float *destination)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    float value_4 = source[4];
    float value_5 = source[5];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
    destination[4] = value_4;
    destination[5] = value_5;
}

// Original grouped float copy, first remaining use at CRO file offset 0x284e4.
extern "C" void battle_copy_6_float_values_destination_first(float *destination, const float *source)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    float value_4 = source[4];
    float value_5 = source[5];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
    destination[4] = value_4;
    destination[5] = value_5;
}

// Original grouped float copy, first remaining use at CRO file offset 0x284d4.
extern "C" void battle_copy_8_float_values_source_first(const float *source, float *destination)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    float value_4 = source[4];
    float value_5 = source[5];
    float value_6 = source[6];
    float value_7 = source[7];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
    destination[4] = value_4;
    destination[5] = value_5;
    destination[6] = value_6;
    destination[7] = value_7;
}

// Original grouped float copy, first remaining use at CRO file offset 0x284d4.
extern "C" void battle_copy_8_float_values_destination_first(float *destination, const float *source)
{
    float value_0 = source[0];
    float value_1 = source[1];
    float value_2 = source[2];
    float value_3 = source[3];
    float value_4 = source[4];
    float value_5 = source[5];
    float value_6 = source[6];
    float value_7 = source[7];
    __schedule_barrier();
    destination[0] = value_0;
    destination[1] = value_1;
    destination[2] = value_2;
    destination[3] = value_3;
    destination[4] = value_4;
    destination[5] = value_5;
    destination[6] = value_6;
    destination[7] = value_7;
}

// Original 2-word record assignment, first use at 0x22e0.
extern "C" void battle_copy_2_word_values_source_first_aggregate(const BattleWordRecord2 *source, BattleWordRecord2 *destination)
{
    *destination = *source;
}

// Original 2-word record assignment, first use at 0x22e0.
extern "C" void battle_copy_2_word_values_destination_first_aggregate(BattleWordRecord2 *destination, const BattleWordRecord2 *source)
{
    *destination = *source;
}
