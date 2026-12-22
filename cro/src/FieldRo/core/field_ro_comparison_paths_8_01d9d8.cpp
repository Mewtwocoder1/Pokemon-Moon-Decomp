#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_01d9e0();
void cro_target_FieldRo_resume_01da14();
void cro_target_FieldRo_resume_022f38();
void cro_target_FieldRo_resume_022f5c();
void cro_target_FieldRo_resume_023070();
void cro_target_FieldRo_resume_023080();
void cro_target_FieldRo_resume_02762c();
void cro_target_FieldRo_resume_0276a8();
void cro_target_FieldRo_resume_027b60();
void cro_target_FieldRo_resume_027b74();
void cro_target_FieldRo_resume_027cd0();
void cro_target_FieldRo_resume_027ce8();
void cro_target_FieldRo_resume_027f38();
void cro_target_FieldRo_resume_027f4c();
void cro_target_FieldRo_resume_028540();
void cro_target_FieldRo_resume_0285bc();
void cro_target_FieldRo_resume_028ca0();
void cro_target_FieldRo_resume_028d18();
void cro_target_FieldRo_resume_0291d4();
void cro_target_FieldRo_resume_02924c();
void cro_target_FieldRo_resume_029598();
void cro_target_FieldRo_resume_0295b8();
void cro_target_FieldRo_resume_037fcc();
void cro_target_FieldRo_resume_038050();
void cro_target_FieldRo_resume_04f5fc();
void cro_target_FieldRo_resume_04f618();
void cro_target_FieldRo_resume_04f6e8();
void cro_target_FieldRo_resume_04f708();
void cro_target_FieldRo_resume_051628();
void cro_target_FieldRo_resume_051674();
void cro_target_FieldRo_resume_05398c();
void cro_target_FieldRo_resume_053a10();
void cro_target_FieldRo_resume_0552e0();
void cro_target_FieldRo_resume_0552f0();
void cro_target_FieldRo_resume_0552f8();
void cro_target_FieldRo_resume_055368();
void cro_target_FieldRo_resume_05537c();
void cro_target_FieldRo_resume_05656c();
void cro_target_FieldRo_resume_0565b8();
void cro_target_FieldRo_resume_060dac();
void cro_target_FieldRo_resume_060e34();
void cro_target_FieldRo_resume_06131c();
void cro_target_FieldRo_resume_061324();
void cro_target_FieldRo_resume_06518c();
void cro_target_FieldRo_resume_0651d0();
void cro_target_FieldRo_resume_0651dc();
void cro_target_FieldRo_resume_0651f0();
void cro_target_FieldRo_resume_065314();
void cro_target_FieldRo_resume_065328();
void cro_target_FieldRo_resume_0653d0();
void cro_target_FieldRo_resume_0653ec();
void cro_target_FieldRo_resume_0653f8();
void cro_target_FieldRo_resume_065404();
void cro_target_FieldRo_resume_065420();
void cro_target_FieldRo_resume_06547c();
void cro_target_FieldRo_resume_065490();
void cro_target_FieldRo_resume_066c9c();
void cro_target_FieldRo_resume_066d20();
void cro_target_FieldRo_resume_06778c();
void cro_target_FieldRo_resume_067838();
void cro_target_FieldRo_resume_068f18();
void cro_target_FieldRo_resume_068fcc();
void cro_target_FieldRo_resume_06908c();
void cro_target_FieldRo_resume_06921c();
void cro_target_FieldRo_resume_069e34();
void cro_target_FieldRo_resume_069f28();
void cro_target_FieldRo_resume_070f90();
void cro_target_FieldRo_resume_070f9c();
void cro_target_FieldRo_resume_07ebfc();
void cro_target_FieldRo_resume_07ed10();
void cro_target_FieldRo_resume_086140();
void cro_target_FieldRo_resume_08617c();
void cro_target_FieldRo_resume_086184();
void cro_target_FieldRo_resume_0861b0();
void cro_target_FieldRo_resume_0861e4();
void cro_target_FieldRo_resume_08627c();
void cro_target_FieldRo_resume_086ab4();
void cro_target_FieldRo_resume_086af4();
void cro_target_FieldRo_resume_0893b4();
void cro_target_FieldRo_resume_089404();
void cro_target_FieldRo_resume_089588();
void cro_target_FieldRo_resume_08a0a4();
void cro_target_FieldRo_resume_08a0d4();
void cro_target_FieldRo_resume_08d1c4();
void cro_target_FieldRo_resume_08d1e0();
void cro_target_FieldRo_resume_08ddf4();
void cro_target_FieldRo_resume_08de80();
void cro_target_FieldRo_resume_08dec0();
}

// File 0x01d9d8, text +0x01d858.
extern "C" void field_ro_compare_at_01d9d8()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_01d9e0();
    return cro_target_FieldRo_resume_01da14();
}

// File 0x022f30, text +0x022db0.
extern "C" void field_ro_compare_at_022f30()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_022f38();
    return cro_target_FieldRo_resume_022f5c();
}

// File 0x023068, text +0x022ee8.
extern "C" void field_ro_compare_at_023068()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_023070();
    return cro_target_FieldRo_resume_023080();
}

// File 0x027624, text +0x0274a4.
extern "C" void field_ro_compare_at_027624(unsigned, unsigned, unsigned value_2)
{
    if (value_2 == value_8) return cro_target_FieldRo_resume_02762c();
    return cro_target_FieldRo_resume_0276a8();
}

// File 0x027b68, text +0x0279e8.
extern "C" void field_ro_compare_at_027b68(unsigned value_0)
{
    if (value_0 > value_8) return cro_target_FieldRo_resume_027b74();
    return cro_target_FieldRo_resume_027cd0();
}

// File 0x027cdc, text +0x027b5c.
extern "C" void field_ro_compare_at_027cdc(unsigned value_0)
{
    if (value_0 <= value_8) return cro_target_FieldRo_resume_027ce8();
    return cro_target_FieldRo_resume_027b60();
}

// File 0x027f44, text +0x027dc4.
extern "C" void field_ro_compare_at_027f44()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_027f4c();
    return cro_target_FieldRo_resume_027f38();
}

// File 0x028538, text +0x0283b8.
extern "C" void field_ro_compare_at_028538(unsigned value_0)
{
    if (value_0 == value_8) return cro_target_FieldRo_resume_028540();
    return cro_target_FieldRo_resume_0285bc();
}

// File 0x028c98, text +0x028b18.
extern "C" void field_ro_compare_at_028c98(unsigned value_0)
{
    if (value_0 == value_8) return cro_target_FieldRo_resume_028ca0();
    return cro_target_FieldRo_resume_028d18();
}

// File 0x0291cc, text +0x02904c.
extern "C" void field_ro_compare_at_0291cc(unsigned value_0)
{
    if (value_0 == value_8) return cro_target_FieldRo_resume_0291d4();
    return cro_target_FieldRo_resume_02924c();
}

// File 0x029590, text +0x029410.
extern "C" void field_ro_compare_at_029590(unsigned, unsigned, unsigned value_2)
{
    if (value_2 == value_8) return cro_target_FieldRo_resume_029598();
    return cro_target_FieldRo_resume_0295b8();
}

// File 0x037fc4, text +0x037e44.
extern "C" void field_ro_compare_at_037fc4()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_037fcc();
    return cro_target_FieldRo_resume_038050();
}

// File 0x04f5f4, text +0x04f474.
extern "C" void field_ro_compare_at_04f5f4()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_04f5fc();
    return cro_target_FieldRo_resume_04f618();
}

// File 0x04f6e0, text +0x04f560.
extern "C" void field_ro_compare_at_04f6e0(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (value_3 != value_8) return cro_target_FieldRo_resume_04f6e8();
    return cro_target_FieldRo_resume_04f708();
}

// File 0x051620, text +0x0514a0.
extern "C" void field_ro_compare_at_051620()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_051628();
    return cro_target_FieldRo_resume_051674();
}

// File 0x053984, text +0x053804.
extern "C" void field_ro_compare_at_053984()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_05398c();
    return cro_target_FieldRo_resume_053a10();
}

// File 0x0552e8, text +0x055168.
extern "C" void field_ro_compare_at_0552e8(unsigned value_0)
{
    if (static_cast<int>(value_8) < static_cast<int>(value_0)) return cro_target_FieldRo_resume_0552f0();
    return cro_target_FieldRo_resume_055368();
}

// File 0x0552f0, text +0x055170.
extern "C" void field_ro_compare_at_0552f0()
{
    if (static_cast<int>(value_8) >= 0) return cro_target_FieldRo_resume_0552f8();
    return cro_target_FieldRo_resume_055368();
}

// File 0x055374, text +0x0551f4.
extern "C" void field_ro_compare_at_055374(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_8)) return cro_target_FieldRo_resume_05537c();
    return cro_target_FieldRo_resume_0552e0();
}

// File 0x056564, text +0x0563e4.
extern "C" void field_ro_compare_at_056564()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_05656c();
    return cro_target_FieldRo_resume_0565b8();
}

// File 0x060da4, text +0x060c24.
extern "C" void field_ro_compare_at_060da4()
{
    if (static_cast<int>(value_8) >= 0) return cro_target_FieldRo_resume_060dac();
    return cro_target_FieldRo_resume_060e34();
}

// File 0x061314, text +0x061194.
extern "C" void field_ro_compare_at_061314(unsigned value_0)
{
    if (value_0 == value_8) return cro_target_FieldRo_resume_06131c();
    return cro_target_FieldRo_resume_061324();
}

// File 0x065184, text +0x065004.
extern "C" void field_ro_compare_at_065184()
{
    if (value_8 != 15u) return cro_target_FieldRo_resume_06518c();
    return cro_target_FieldRo_resume_065314();
}

// File 0x0651c8, text +0x065048.
extern "C" void field_ro_compare_at_0651c8()
{
    if (value_8 != 23u) return cro_target_FieldRo_resume_0651d0();
    return cro_target_FieldRo_resume_0653d0();
}

// File 0x0651d4, text +0x065054.
extern "C" void field_ro_compare_at_0651d4()
{
    if (value_8 != 16u) return cro_target_FieldRo_resume_0651dc();
    return cro_target_FieldRo_resume_065328();
}

// File 0x0651e8, text +0x065068.
extern "C" void field_ro_compare_at_0651e8()
{
    if (value_8 != 24u) return cro_target_FieldRo_resume_0651f0();
    return cro_target_FieldRo_resume_0653d0();
}

// File 0x0653e4, text +0x065264.
extern "C" void field_ro_compare_at_0653e4()
{
    if (value_8 != 37u) return cro_target_FieldRo_resume_0653ec();
    return cro_target_FieldRo_resume_065490();
}

// File 0x0653f0, text +0x065270.
extern "C" void field_ro_compare_at_0653f0()
{
    if (value_8 != 32u) return cro_target_FieldRo_resume_0653f8();
    return cro_target_FieldRo_resume_065490();
}

// File 0x0653fc, text +0x06527c.
extern "C" void field_ro_compare_at_0653fc()
{
    if (value_8 != 14u) return cro_target_FieldRo_resume_065404();
    return cro_target_FieldRo_resume_065490();
}

// File 0x065418, text +0x065298.
extern "C" void field_ro_compare_at_065418()
{
    if (value_8 != 30u) return cro_target_FieldRo_resume_065420();
    return cro_target_FieldRo_resume_06547c();
}

// File 0x066c94, text +0x066b14.
extern "C" void field_ro_compare_at_066c94()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_066c9c();
    return cro_target_FieldRo_resume_066d20();
}

// File 0x067830, text +0x0676b0.
extern "C" void field_ro_compare_at_067830()
{
    if (value_8 >= 3u) return cro_target_FieldRo_resume_067838();
    return cro_target_FieldRo_resume_06778c();
}

// File 0x068f10, text +0x068d90.
extern "C" void field_ro_compare_at_068f10()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_068f18();
    return cro_target_FieldRo_resume_06921c();
}

// File 0x068fc4, text +0x068e44.
extern "C" void field_ro_compare_at_068fc4()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_068fcc();
    return cro_target_FieldRo_resume_06921c();
}

// File 0x069084, text +0x068f04.
extern "C" void field_ro_compare_at_069084()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_06908c();
    return cro_target_FieldRo_resume_06921c();
}

// File 0x069e2c, text +0x069cac.
extern "C" void field_ro_compare_at_069e2c()
{
    if (static_cast<int>(value_8) < 16) return cro_target_FieldRo_resume_069e34();
    return cro_target_FieldRo_resume_069f28();
}

// File 0x070f88, text +0x070e08.
extern "C" void field_ro_compare_at_070f88()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_070f90();
    return cro_target_FieldRo_resume_070f9c();
}

// File 0x07ebf4, text +0x07ea74.
extern "C" void field_ro_compare_at_07ebf4()
{
    if (value_8 != 1u) return cro_target_FieldRo_resume_07ebfc();
    return cro_target_FieldRo_resume_07ed10();
}

// File 0x086138, text +0x085fb8.
extern "C" void field_ro_compare_at_086138()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_086140();
    return cro_target_FieldRo_resume_0861b0();
}

// File 0x086174, text +0x085ff4.
extern "C" void field_ro_compare_at_086174()
{
    if (value_8 != 2u) return cro_target_FieldRo_resume_08617c();
    return cro_target_FieldRo_resume_0861e4();
}

// File 0x08617c, text +0x085ffc.
extern "C" void field_ro_compare_at_08617c()
{
    if (value_8 != 3u) return cro_target_FieldRo_resume_086184();
    return cro_target_FieldRo_resume_08627c();
}

// File 0x086aac, text +0x08692c.
extern "C" void field_ro_compare_at_086aac()
{
    if (value_8 != 0u) return cro_target_FieldRo_resume_086ab4();
    return cro_target_FieldRo_resume_086af4();
}

// File 0x0893ac, text +0x08922c.
extern "C" void field_ro_compare_at_0893ac(unsigned value_0)
{
    if (static_cast<int>(value_0) > static_cast<int>(value_8)) return cro_target_FieldRo_resume_0893b4();
    return cro_target_FieldRo_resume_089588();
}

// File 0x0893fc, text +0x08927c.
extern "C" void field_ro_compare_at_0893fc(unsigned value_0)
{
    if (static_cast<int>(value_0) > static_cast<int>(value_8)) return cro_target_FieldRo_resume_089404();
    return cro_target_FieldRo_resume_089588();
}

// File 0x08a09c, text +0x089f1c.
extern "C" void field_ro_compare_at_08a09c()
{
    if (static_cast<int>(value_8) >= 1065353216) return cro_target_FieldRo_resume_08a0a4();
    return cro_target_FieldRo_resume_08a0d4();
}

// File 0x08d1d8, text +0x08d058.
extern "C" void field_ro_compare_at_08d1d8()
{
    if (value_8 != 3u) return cro_target_FieldRo_resume_08d1e0();
    return cro_target_FieldRo_resume_08d1c4();
}

// File 0x08ddec, text +0x08dc6c.
extern "C" void field_ro_compare_at_08ddec(unsigned value_0)
{
    if (static_cast<int>(value_0) > static_cast<int>(value_8)) return cro_target_FieldRo_resume_08ddf4();
    return cro_target_FieldRo_resume_08de80();
}

// File 0x08de78, text +0x08dcf8.
extern "C" void field_ro_compare_at_08de78(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_8)) return cro_target_FieldRo_resume_08de80();
    return cro_target_FieldRo_resume_08dec0();
}
#endif
