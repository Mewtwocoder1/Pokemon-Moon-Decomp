#ifdef NON_MATCHING
// Each predicate follows the first use of the comparison flags. Keep the
// source operand order even for complements that include unordered values.
// Only comparisons and their status transfers are placed. A continuation
// or conditional operation consumes the result in the original block.
// Offsets identify the first site in the layout for each predicate.

// File 0x002628, text +0x0024a8.
extern "C" bool field_ro_compare_ordered_at_002628(float, float, float, float, float, float, float, float, float, float, float arg_10, float arg_11)
{
    return arg_10 > arg_11;
}

// File 0x002670, text +0x0024f0.
extern "C" bool field_ro_compare_ordered_at_002670(float, float, float, float, float, float, float, float, float, float, float arg_10, float arg_11)
{
    return arg_11 > arg_10;
}

// File 0x002690, text +0x002510.
extern "C" bool field_ro_compare_ordered_at_002690(float, float, float arg_2, float, float, float, float, float, float, float, float arg_10)
{
    return arg_2 > arg_10;
}

// File 0x00391c, text +0x00379c.
extern "C" bool field_ro_compare_ordered_at_00391c(float, float arg_1, float, float, float arg_4)
{
    return !(arg_1 >= arg_4);
}

// File 0x00394c, text +0x0037cc.
extern "C" bool field_ro_compare_ordered_at_00394c(float arg_0, float, float, float, float arg_4)
{
    return !(arg_0 >= arg_4);
}

// File 0x0039ec, text +0x00386c.
extern "C" bool field_ro_compare_ordered_at_0039ec(float arg_0, float, float, float, float arg_4)
{
    return arg_0 > arg_4;
}

// File 0x003d00, text +0x003b80.
extern "C" bool field_ro_compare_ordered_at_003d00(float arg_0, float arg_1)
{
    return arg_1 < arg_0;
}

// File 0x003d10, text +0x003b90.
extern "C" bool field_ro_compare_ordered_at_003d10(float arg_0, float arg_1)
{
    return arg_1 > arg_0;
}

// File 0x004c0c, text +0x004a8c.
extern "C" bool field_ro_compare_ordered_at_004c0c(float arg_0, float, float arg_2)
{
    return arg_2 < arg_0;
}

// File 0x0051b4, text +0x005034.
extern "C" bool field_ro_compare_ordered_at_0051b4(float arg_0, float, float, float, float arg_4)
{
    return !(arg_4 < arg_0);
}

// File 0x0051d0, text +0x005050.
extern "C" bool field_ro_compare_ordered_at_0051d0(float, float arg_1, float, float arg_3)
{
    return !(arg_1 < arg_3);
}

// File 0x007378, text +0x0071f8.
extern "C" bool field_ro_compare_ordered_at_007378(float arg_0, float, float arg_2)
{
    return arg_0 < arg_2;
}

// File 0x0095b8, text +0x009438.
extern "C" bool field_ro_compare_ordered_at_0095b8(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return arg_0 <= retained;
}

// File 0x00f9ac, text +0x00f82c.
extern "C" bool field_ro_compare_ordered_at_00f9ac(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return retained <= arg_0;
}

// File 0x010d3c, text +0x010bbc.
extern "C" bool field_ro_compare_ordered_at_010d3c(float, float arg_1, float arg_2)
{
    return arg_2 < arg_1;
}

// File 0x012278, text +0x0120f8.
extern "C" bool field_ro_compare_ordered_at_012278(float arg_0, float arg_1)
{
    return arg_0 > arg_1;
}

// File 0x013038, text +0x012eb8.
extern "C" bool field_ro_compare_ordered_at_013038(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return !(arg_0 >= retained);
}

// File 0x01bfec, text +0x01be6c.
extern "C" bool field_ro_compare_ordered_at_01bfec(float arg_0, float, float, float, float, float arg_5)
{
    return !(arg_5 < arg_0);
}

// File 0x01d91c, text +0x01d79c.
extern "C" bool field_ro_compare_ordered_at_01d91c(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return arg_0 < retained;
}

// File 0x01f20c, text +0x01f08c.
extern "C" bool field_ro_compare_ordered_at_01f20c(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return retained > arg_0;
}

// File 0x020414, text +0x020294.
extern "C" bool field_ro_compare_ordered_at_020414(float arg_0, float arg_1)
{
    return arg_0 <= arg_1;
}

// File 0x021328, text +0x0211a8.
extern "C" bool field_ro_compare_ordered_at_021328(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return arg_0 >= retained;
}

// File 0x0233a8, text +0x023228.
extern "C" bool field_ro_compare_ordered_at_0233a8(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return arg_0 > retained;
}

// File 0x023708, text +0x023588.
extern "C" bool field_ro_compare_ordered_at_023708(float arg_0, float, float arg_2)
{
    return arg_0 <= arg_2;
}

// File 0x034644, text +0x0344c4.
extern "C" bool field_ro_compare_ordered_at_034644(float arg_0, float, float, float, float, float arg_5)
{
    return arg_5 <= arg_0;
}

// File 0x034674, text +0x0344f4.
extern "C" bool field_ro_compare_ordered_at_034674(float, float arg_1, float, float, float, float arg_5)
{
    return arg_1 >= arg_5;
}

// File 0x0346d8, text +0x034558.
extern "C" bool field_ro_compare_ordered_at_0346d8(float, float arg_1, float arg_2)
{
    return arg_1 <= arg_2;
}

// File 0x034aa4, text +0x034924.
extern "C" bool field_ro_compare_ordered_at_034aa4(float arg_0, float, float arg_2)
{
    return arg_2 > arg_0;
}

// File 0x0357e4, text +0x035664.
extern "C" bool field_ro_compare_ordered_at_0357e4(float, float arg_1, float arg_2)
{
    return arg_1 > arg_2;
}

// File 0x035bd8, text +0x035a58.
extern "C" bool field_ro_compare_ordered_at_035bd8(float, float arg_1, float arg_2)
{
    return arg_2 > arg_1;
}

// File 0x0360c8, text +0x035f48.
extern "C" bool field_ro_compare_ordered_at_0360c8(float arg_0, float, float, float arg_3)
{
    return arg_0 >= arg_3;
}

// File 0x037df0, text +0x037c70.
extern "C" bool field_ro_compare_ordered_at_037df0(float arg_0, float arg_1)
{
    return !(arg_1 >= arg_0);
}

// File 0x037e04, text +0x037c84.
extern "C" bool field_ro_compare_ordered_at_037e04(float arg_0, float, float arg_2)
{
    return !(arg_2 >= arg_0);
}

// File 0x03c644, text +0x03c4c4.
extern "C" bool field_ro_compare_ordered_at_03c644(float arg_0, float, float, float arg_3)
{
    return arg_3 <= arg_0;
}

// File 0x03ef64, text +0x03ede4.
extern "C" bool field_ro_compare_ordered_at_03ef64(float, float arg_1, float, float arg_3)
{
    return arg_3 <= arg_1;
}

// File 0x048258, text +0x0480d8.
extern "C" bool field_ro_compare_ordered_at_048258(float, float, float, float arg_3, float arg_4)
{
    return arg_4 > arg_3;
}

// File 0x04fe68, text +0x04fce8.
extern "C" bool field_ro_compare_ordered_at_04fe68(float arg_0, float arg_1)
{
    return arg_0 < arg_1;
}

// File 0x05b998, text +0x05b818.
extern "C" bool field_ro_compare_ordered_at_05b998(float arg_0, float arg_1)
{
    return arg_0 >= arg_1;
}

// File 0x0691cc, text +0x06904c.
extern "C" bool field_ro_compare_ordered_at_0691cc(float arg_0, float arg_1)
{
    return !(arg_1 <= arg_0);
}

// File 0x06daa0, text +0x06d920.
extern "C" bool field_ro_compare_ordered_at_06daa0(float retained, const float *(*read)())
{
    const float *values = read();
    const float arg_0 = values[0];
    return retained < arg_0;
}

// File 0x070270, text +0x0700f0.
extern "C" bool field_ro_compare_ordered_at_070270(float, float arg_1, float, float, float, float arg_5)
{
    return !(arg_1 >= arg_5);
}

// File 0x07073c, text +0x0705bc.
extern "C" bool field_ro_compare_ordered_at_07073c(float, float, float arg_2, float arg_3)
{
    return arg_3 <= arg_2;
}

// File 0x070924, text +0x0707a4.
extern "C" bool field_ro_compare_ordered_at_070924(float arg_0, float, float arg_2)
{
    return arg_0 >= arg_2;
}

// File 0x081230, text +0x0810b0.
extern "C" bool field_ro_compare_ordered_at_081230(float arg_0, float, float, float arg_3)
{
    return arg_0 < arg_3;
}

// File 0x08455c, text +0x0843dc.
extern "C" bool field_ro_compare_ordered_at_08455c(float, float arg_1, float arg_2)
{
    return !(arg_2 <= arg_1);
}

// File 0x0867b4, text +0x086634.
extern "C" bool field_ro_compare_ordered_at_0867b4(float, float, float arg_2, float arg_3)
{
    return arg_3 < arg_2;
}

// File 0x0867c8, text +0x086648.
extern "C" bool field_ro_compare_ordered_at_0867c8(float arg_0, float, float arg_2)
{
    return arg_0 > arg_2;
}

// File 0x089160, text +0x088fe0.
extern "C" bool field_ro_compare_ordered_at_089160(float arg_0, float, float, float arg_3)
{
    return arg_3 >= arg_0;
}

// File 0x0891b4, text +0x089034.
extern "C" bool field_ro_compare_ordered_at_0891b4(float arg_0, float, float arg_2)
{
    return arg_2 >= arg_0;
}

// File 0x08d790, text +0x08d610.
extern "C" bool field_ro_compare_ordered_at_08d790(float arg_0, float, float, float arg_3)
{
    return arg_0 <= arg_3;
}

// File 0x08dfd8, text +0x08de58.
extern "C" bool field_ro_compare_ordered_at_08dfd8(float, float, float arg_2, float, float, float, float, float, float arg_8)
{
    return arg_2 > arg_8;
}
#endif
