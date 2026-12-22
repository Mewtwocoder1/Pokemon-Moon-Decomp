#ifdef NON_MATCHING
// Preserve the live operands and the first condition that consumes the
// flags. Only the tests are placed. The enclosing block supplies its own
// branch, assignment or later short-circuit condition. Each offset marks
// the first site of the corresponding predicate.
__global_reg(2) unsigned word_5;
__global_reg(3) unsigned word_6;
__global_reg(7) unsigned word_10;
__global_reg(8) unsigned word_11;

// File 0x002f10, text +0x002d90. First condition at 0x002f14.
extern "C" bool field_ro_scalar_predicate_at_002f10(unsigned word_0)
{
    return word_0 > 0u;
}

// File 0x003180, text +0x003000. First condition at 0x003184.
extern "C" bool field_ro_scalar_predicate_at_003180(unsigned, unsigned word_1)
{
    return word_1 == 0u;
}

// File 0x0035cc, text +0x00344c. First condition at 0x0035d4.
extern "C" bool field_ro_scalar_predicate_at_0035cc(unsigned word_0)
{
    return word_0 == 0u;
}

// File 0x0044f8, text +0x004378. First condition at 0x0044fc.
extern "C" bool field_ro_scalar_predicate_at_0044f8(unsigned, unsigned word_1)
{
    return static_cast<int>(word_1) > static_cast<int>(1065353216u);
}

// File 0x005d10, text +0x005b90. First condition at 0x005d18.
extern "C" bool field_ro_scalar_predicate_at_005d10(unsigned word_0)
{
    return word_0 != 0u;
}

// File 0x005dc4, text +0x005c44. First condition at 0x005dc8.
extern "C" bool field_ro_scalar_predicate_at_005dc4()
{
    return word_6 < 4u;
}

// File 0x0071fc, text +0x00707c. First condition at 0x007200.
extern "C" bool field_ro_scalar_predicate_at_0071fc(unsigned word_0)
{
    return static_cast<int>(word_0) >= static_cast<int>(1065353216u);
}

// File 0x007228, text +0x0070a8. First condition at 0x00722c.
extern "C" bool field_ro_scalar_predicate_at_007228(unsigned word_0, unsigned word_1)
{
    return word_1 >= word_0;
}

// File 0x007a2c, text +0x0078ac. First condition at 0x007a30.
extern "C" bool field_ro_scalar_predicate_at_007a2c(unsigned, unsigned, unsigned word_2)
{
    return word_2 == 0u;
}

// File 0x007e4c, text +0x007ccc. First condition at 0x007e50.
extern "C" bool field_ro_scalar_predicate_at_007e4c(unsigned, unsigned, unsigned, unsigned word_3)
{
    return word_3 == word_5;
}

// File 0x007e78, text +0x007cf8. First condition at 0x007e7c.
extern "C" bool field_ro_scalar_predicate_at_007e78(unsigned, unsigned, unsigned word_2)
{
    return word_2 == word_5;
}

// File 0x007e90, text +0x007d10. First condition at 0x007e94.
extern "C" bool field_ro_scalar_predicate_at_007e90()
{
    return word_6 == word_5;
}

// File 0x00857c, text +0x0083fc. First condition at 0x008580.
extern "C" bool field_ro_scalar_predicate_at_00857c(unsigned, unsigned, unsigned, unsigned word_3)
{
    return word_3 > 0u;
}

// File 0x008db0, text +0x008c30. First condition at 0x008db8.
extern "C" bool field_ro_scalar_predicate_at_008db0(unsigned, unsigned word_1)
{
    return word_1 != 0u;
}

// File 0x00af48, text +0x00adc8. First condition at 0x00af50.
extern "C" bool field_ro_scalar_predicate_at_00af48(unsigned, unsigned, unsigned, unsigned word_3)
{
    return word_3 == 0u;
}

// File 0x00b364, text +0x00b1e4. First condition at 0x00b374.
extern "C" bool field_ro_scalar_predicate_at_00b364(unsigned, unsigned, unsigned word_2)
{
    return word_2 != 0u;
}

// File 0x00b820, text +0x00b6a0. First condition at 0x00b828.
extern "C" bool field_ro_scalar_predicate_at_00b820(unsigned word_0)
{
    return word_0 == -2u;
}

// File 0x00ba08, text +0x00b888. First condition at 0x00ba0c.
extern "C" bool field_ro_scalar_predicate_at_00ba08(unsigned word_0)
{
    return word_10 != word_0;
}

// File 0x00ba18, text +0x00b898. First condition at 0x00ba1c.
extern "C" bool field_ro_scalar_predicate_at_00ba18(unsigned word_0)
{
    return word_11 != word_0;
}

// File 0x00ba94, text +0x00b914. First condition at 0x00baa0.
extern "C" bool field_ro_scalar_predicate_at_00ba94()
{
    return word_5 != 0u;
}

// File 0x00ca34, text +0x00c8b4. First condition at 0x00ca38.
extern "C" bool field_ro_scalar_predicate_at_00ca34(unsigned word_0, unsigned word_1)
{
    return static_cast<int>(word_0) > static_cast<int>(word_1);
}

// File 0x00e0b4, text +0x00df34. First condition at 0x00e0c8.
extern "C" bool field_ro_scalar_predicate_at_00e0b4(unsigned, unsigned, unsigned, unsigned word_3)
{
    return word_3 != 0u;
}

// File 0x00e27c, text +0x00e0fc. First condition at 0x00e284.
extern "C" bool field_ro_scalar_predicate_at_00e27c(unsigned word_0)
{
    return word_0 != 77u;
}

// File 0x010500, text +0x010380. First condition at 0x010504.
extern "C" bool field_ro_scalar_predicate_at_010500(unsigned, unsigned word_1)
{
    return word_1 != 1u;
}

// File 0x01465c, text +0x0144dc. First condition at 0x014660.
extern "C" bool field_ro_scalar_predicate_at_01465c(unsigned, unsigned, unsigned word_2)
{
    return word_2 == 1u;
}

// File 0x01629c, text +0x01611c. First condition at 0x0162a8.
extern "C" bool field_ro_scalar_predicate_at_01629c(unsigned word_0)
{
    return word_0 == 1u;
}

// File 0x018650, text +0x0184d0. First condition at 0x018658.
extern "C" bool field_ro_scalar_predicate_at_018650(unsigned, unsigned word_1)
{
    return word_1 < 4u;
}

// File 0x018b64, text +0x0189e4. First condition at 0x018b6c.
extern "C" bool field_ro_scalar_predicate_at_018b64(unsigned, unsigned, unsigned word_2)
{
    return word_2 > 0u;
}

// File 0x01af34, text +0x01adb4. First condition at 0x01af38.
extern "C" bool field_ro_scalar_predicate_at_01af34(unsigned word_0, unsigned word_1)
{
    return static_cast<int>(word_0) >= static_cast<int>(word_1);
}

// File 0x01c244, text +0x01c0c4. First condition at 0x01c24c.
extern "C" bool field_ro_scalar_predicate_at_01c244()
{
    return static_cast<int>(word_5) < static_cast<int>(4u);
}

// File 0x01c2b8, text +0x01c138. First condition at 0x01c2bc.
extern "C" bool field_ro_scalar_predicate_at_01c2b8()
{
    return static_cast<int>(word_5) < static_cast<int>(24u);
}

// File 0x01c588, text +0x01c408. First condition at 0x01c58c.
extern "C" bool field_ro_scalar_predicate_at_01c588(unsigned word_0)
{
    return word_0 != word_6;
}

// File 0x01cd38, text +0x01cbb8. First condition at 0x01cd3c.
extern "C" bool field_ro_scalar_predicate_at_01cd38(unsigned, unsigned word_1)
{
    return word_1 > 0u;
}

// File 0x01d5e4, text +0x01d464. First condition at 0x01d5e8.
extern "C" bool field_ro_scalar_predicate_at_01d5e4(unsigned word_0)
{
    return word_0 != -1u;
}

// File 0x01f0c8, text +0x01ef48. First condition at 0x01f0cc.
extern "C" bool field_ro_scalar_predicate_at_01f0c8(unsigned word_0)
{
    return word_0 != 1u;
}

// File 0x02172c, text +0x0215ac. First condition at 0x021730.
extern "C" bool field_ro_scalar_predicate_at_02172c(unsigned word_0)
{
    return word_0 == 2u;
}

// File 0x02aa5c, text +0x02a8dc. First condition at 0x02aa64.
extern "C" bool field_ro_scalar_predicate_at_02aa5c(unsigned word_0)
{
    return word_0 == 6u;
}

// File 0x02cd8c, text +0x02cc0c. First condition at 0x02cd90.
extern "C" bool field_ro_scalar_predicate_at_02cd8c(unsigned word_0)
{
    return word_0 < 11u;
}

// File 0x02f494, text +0x02f314. First condition at 0x02f498.
extern "C" bool field_ro_scalar_predicate_at_02f494()
{
    return word_5 != 4u;
}

// File 0x0386bc, text +0x03853c. First condition at 0x0386d0.
extern "C" bool field_ro_scalar_predicate_at_0386bc(unsigned, unsigned word_1)
{
    return word_1 == 2u;
}

// File 0x038a8c, text +0x03890c. First condition at 0x038a90.
extern "C" bool field_ro_scalar_predicate_at_038a8c(unsigned word_0)
{
    return word_0 != 4u;
}

// File 0x03c990, text +0x03c810. First condition at 0x03c99c.
extern "C" bool field_ro_scalar_predicate_at_03c990(unsigned word_0)
{
    return word_0 >= 3u;
}

// File 0x04def4, text +0x04dd74. First condition at 0x04def8.
extern "C" bool field_ro_scalar_predicate_at_04def4(unsigned, unsigned word_1)
{
    return word_1 != 11u;
}
#endif
