#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(2) unsigned value_5;
extern "C" {
void cro_target_FieldRo_resume_006d78();
void cro_target_FieldRo_resume_008df4();
void cro_target_FieldRo_resume_009834();
void cro_target_FieldRo_resume_00a870();
void cro_target_FieldRo_resume_00c850();
void cro_target_FieldRo_resume_00c868();
void cro_target_FieldRo_resume_00f39c();
void cro_target_FieldRo_resume_010c04();
void cro_target_FieldRo_resume_0115b4();
void cro_target_FieldRo_resume_0115cc();
void cro_target_FieldRo_resume_012a08();
void cro_target_FieldRo_resume_015b98();
void cro_target_FieldRo_resume_017eb4();
void cro_target_FieldRo_resume_018ca0();
void cro_target_FieldRo_resume_01af98();
void cro_target_FieldRo_resume_01b3dc();
void cro_target_FieldRo_resume_01c1b8();
void cro_target_FieldRo_resume_01f610();
void cro_target_FieldRo_resume_02269c();
void cro_target_FieldRo_resume_022c04();
void cro_target_FieldRo_resume_02d4ac();
void cro_target_FieldRo_resume_02d83c();
void cro_target_FieldRo_resume_02d848();
void cro_target_FieldRo_resume_02d854();
void cro_target_FieldRo_resume_02d904();
void cro_target_FieldRo_resume_02d910();
void cro_target_FieldRo_resume_02d91c();
void cro_target_FieldRo_resume_0387fc();
void cro_target_FieldRo_resume_039b98();
void cro_target_FieldRo_resume_03cb60();
void cro_target_FieldRo_resume_048b24();
void cro_target_FieldRo_resume_04e960();
void cro_target_FieldRo_resume_05042c();
void cro_target_FieldRo_resume_0514cc();
void cro_target_FieldRo_resume_0515c4();
void cro_target_FieldRo_resume_05c31c();
void cro_target_FieldRo_resume_0615bc();
void cro_target_FieldRo_resume_06484c();
void cro_target_FieldRo_resume_066348();
void cro_target_FieldRo_resume_06853c();
void cro_target_FieldRo_resume_068c50();
void cro_target_FieldRo_resume_068d00();
void cro_target_FieldRo_resume_069f74();
void cro_target_FieldRo_resume_06abd8();
void cro_target_FieldRo_resume_06d580();
void cro_target_FieldRo_resume_0717c4();
void cro_target_FieldRo_resume_071810();
void cro_target_FieldRo_resume_071930();
void cro_target_FieldRo_resume_07197c();
void cro_target_FieldRo_resume_071d00();
void cro_target_FieldRo_resume_077640();
void cro_target_FieldRo_resume_07b320();
void cro_target_FieldRo_resume_07b378();
void cro_target_FieldRo_resume_07c334();
void cro_target_FieldRo_resume_07d358();
void cro_target_FieldRo_resume_083460();
void cro_target_FieldRo_resume_08cd78();
void cro_target_FieldRo_resume_08e68c();
}

// File 0x006d6c, text +0x006bec.
extern "C" void field_ro_spaced_guard_at_006d6c_return_to_006d8c()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_006d78();
}

// File 0x008de8, text +0x008c68.
extern "C" void field_ro_spaced_guard_at_008de8_return_to_008f38()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_008df4();
}

// File 0x009828, text +0x0096a8.
extern "C" void field_ro_spaced_guard_at_009828_return_to_009978()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_009834();
}

// File 0x00a864, text +0x00a6e4.
extern "C" void field_ro_spaced_guard_at_00a864_return_to_00a8dc()
{
    if (value_5 != 3u)
        return cro_target_FieldRo_resume_00a870();
}

// File 0x00c844, text +0x00c6c4.
extern "C" void field_ro_spaced_guard_at_00c844_return_to_00ca60()
{
    if (value_5 != 32u)
        return cro_target_FieldRo_resume_00c850();
}

// File 0x00c858, text +0x00c6d8.
extern "C" void field_ro_spaced_guard_at_00c858_return_to_00c880()
{
    if (value_5 >= 32u)
        return cro_target_FieldRo_resume_00c868();
}

// File 0x00f390, text +0x00f210.
extern "C" void field_ro_spaced_guard_at_00f390_return_to_00f3d0()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_00f39c();
}

// File 0x010bf0, text +0x010a70.
extern "C" void field_ro_spaced_guard_at_010bf0_return_to_010c1c()
{
    if (value_5 >= 32u)
        return cro_target_FieldRo_resume_010c04();
}

// File 0x0115a8, text +0x011428.
extern "C" void field_ro_spaced_guard_at_0115a8_return_to_011698()
{
    if (value_5 != 32u)
        return cro_target_FieldRo_resume_0115b4();
}

// File 0x0115bc, text +0x01143c.
extern "C" void field_ro_spaced_guard_at_0115bc_return_to_0115e4()
{
    if (value_5 >= 32u)
        return cro_target_FieldRo_resume_0115cc();
}

// File 0x0129f0, text +0x012870.
extern "C" void field_ro_spaced_guard_at_0129f0_return_to_012a7c()
{
    if (value_5 < 16u)
        return cro_target_FieldRo_resume_012a08();
}

// File 0x015b88, text +0x015a08.
extern "C" void field_ro_spaced_guard_at_015b88_return_to_015bb0()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_015b98();
}

// File 0x017ea8, text +0x017d28.
extern "C" void field_ro_spaced_guard_at_017ea8_return_to_017ec8()
{
    if (value_5 >= 3u)
        return cro_target_FieldRo_resume_017eb4();
}

// File 0x018c94, text +0x018b14.
extern "C" void field_ro_spaced_guard_at_018c94_return_to_018cb4()
{
    if (value_5 >= 8u)
        return cro_target_FieldRo_resume_018ca0();
}

// File 0x01af8c, text +0x01ae0c.
extern "C" void field_ro_spaced_guard_at_01af8c_return_to_01afc0()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_01af98();
}

// File 0x01b3d0, text +0x01b250.
extern "C" void field_ro_spaced_guard_at_01b3d0_return_to_01b44c(unsigned value_0)
{
    if (value_0 != value_5)
        return cro_target_FieldRo_resume_01b3dc();
}

// File 0x01c1ac, text +0x01c02c.
extern "C" void field_ro_spaced_guard_at_01c1ac_return_to_01c18c()
{
    if (static_cast<int>(value_5) >= 4)
        return cro_target_FieldRo_resume_01c1b8();
}

// File 0x01f604, text +0x01f484.
extern "C" void field_ro_spaced_guard_at_01f604_return_to_01f5e4()
{
    if (value_5 >= 10u)
        return cro_target_FieldRo_resume_01f610();
}

// File 0x02268c, text +0x02250c.
extern "C" void field_ro_spaced_guard_at_02268c_return_to_0226d8()
{
    if (static_cast<int>(value_5) > 0)
        return cro_target_FieldRo_resume_02269c();
}

// File 0x022bf8, text +0x022a78.
extern "C" void field_ro_spaced_guard_at_022bf8_return_to_022a38()
{
    if (value_5 == 1u)
        return cro_target_FieldRo_resume_022c04();
}

// File 0x02d4a0, text +0x02d320.
extern "C" void field_ro_spaced_guard_at_02d4a0_return_to_02d4dc()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_02d4ac();
}

// File 0x02d82c, text +0x02d6ac.
extern "C" void field_ro_spaced_guard_at_02d82c_return_to_02d868()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_02d83c();
}

// File 0x02d83c, text +0x02d6bc.
extern "C" void field_ro_spaced_guard_at_02d83c_return_to_02d868()
{
    if (value_5 != 1u)
        return cro_target_FieldRo_resume_02d848();
}

// File 0x02d848, text +0x02d6c8.
extern "C" void field_ro_spaced_guard_at_02d848_return_to_02d868()
{
    if (value_5 != 2u)
        return cro_target_FieldRo_resume_02d854();
}

// File 0x02d8f4, text +0x02d774.
extern "C" void field_ro_spaced_guard_at_02d8f4_return_to_02d930()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_02d904();
}

// File 0x02d904, text +0x02d784.
extern "C" void field_ro_spaced_guard_at_02d904_return_to_02d930()
{
    if (value_5 != 1u)
        return cro_target_FieldRo_resume_02d910();
}

// File 0x02d910, text +0x02d790.
extern "C" void field_ro_spaced_guard_at_02d910_return_to_02d930()
{
    if (value_5 != 2u)
        return cro_target_FieldRo_resume_02d91c();
}

// File 0x0387ec, text +0x03866c.
extern "C" void field_ro_spaced_guard_at_0387ec_return_to_038808()
{
    if (value_5 != 3u)
        return cro_target_FieldRo_resume_0387fc();
}

// File 0x039b88, text +0x039a08.
extern "C" void field_ro_spaced_guard_at_039b88_return_to_039bbc()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_039b98();
}

// File 0x03cb54, text +0x03c9d4.
extern "C" void field_ro_spaced_guard_at_03cb54_return_to_03cb9c()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_03cb60();
}

// File 0x048b14, text +0x048994.
extern "C" void field_ro_spaced_guard_at_048b14_return_to_048b48()
{
    if (value_5 != 1u)
        return cro_target_FieldRo_resume_048b24();
}

// File 0x04e94c, text +0x04e7cc.
extern "C" void field_ro_spaced_guard_at_04e94c_return_to_04e994()
{
    if (value_5 != 9u)
        return cro_target_FieldRo_resume_04e960();
}

// File 0x050420, text +0x0502a0.
extern "C" void field_ro_spaced_guard_at_050420_return_to_050438()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_05042c();
}

// File 0x0514c0, text +0x051340.
extern "C" void field_ro_spaced_guard_at_0514c0_return_to_051520()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_0514cc();
}

// File 0x0515b8, text +0x051438.
extern "C" void field_ro_spaced_guard_at_0515b8_return_to_051614()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_0515c4();
}

// File 0x05c310, text +0x05c190.
extern "C" void field_ro_spaced_guard_at_05c310_return_to_05c330(unsigned value_0)
{
    if (value_0 == value_5)
        return cro_target_FieldRo_resume_05c31c();
}

// File 0x061598, text +0x061418.
extern "C" void field_ro_spaced_guard_at_061598_return_to_0615dc()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_0615bc();
}

// File 0x064840, text +0x0646c0.
extern "C" void field_ro_spaced_guard_at_064840_return_to_064860(unsigned value_0)
{
    if (value_0 == value_5)
        return cro_target_FieldRo_resume_06484c();
}

// File 0x06633c, text +0x0661bc.
extern "C" void field_ro_spaced_guard_at_06633c_return_to_066370(unsigned value_0)
{
    if (value_0 > value_5)
        return cro_target_FieldRo_resume_066348();
}

// File 0x068530, text +0x0683b0.
extern "C" void field_ro_spaced_guard_at_068530_return_to_068550()
{
    if (value_5 >= 8u)
        return cro_target_FieldRo_resume_06853c();
}

// File 0x068c44, text +0x068ac4.
extern "C" void field_ro_spaced_guard_at_068c44_return_to_068d1c()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_068c50();
}

// File 0x068cf4, text +0x068b74.
extern "C" void field_ro_spaced_guard_at_068cf4_return_to_068c50()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_068d00();
}

// File 0x069f68, text +0x069de8.
extern "C" void field_ro_spaced_guard_at_069f68_return_to_069f94()
{
    if (static_cast<int>(value_5) >= 0)
        return cro_target_FieldRo_resume_069f74();
}

// File 0x06abc4, text +0x06aa44.
extern "C" void field_ro_spaced_guard_at_06abc4_return_to_06ac00()
{
    if (value_5 != 255u)
        return cro_target_FieldRo_resume_06abd8();
}

// File 0x06d564, text +0x06d3e4.
extern "C" void field_ro_spaced_guard_at_06d564_return_to_06d74c()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_06d580();
}

// File 0x0717b8, text +0x071638.
extern "C" void field_ro_spaced_guard_at_0717b8_return_to_071888(unsigned value_0)
{
    if (value_5 < value_0)
        return cro_target_FieldRo_resume_0717c4();
}

// File 0x071804, text +0x071684.
extern "C" void field_ro_spaced_guard_at_071804_return_to_071890()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_071810();
}

// File 0x071924, text +0x0717a4.
extern "C" void field_ro_spaced_guard_at_071924_return_to_0719f4(unsigned value_0)
{
    if (value_5 < value_0)
        return cro_target_FieldRo_resume_071930();
}

// File 0x071970, text +0x0717f0.
extern "C" void field_ro_spaced_guard_at_071970_return_to_0719fc()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_07197c();
}

// File 0x071cf0, text +0x071b70.
extern "C" void field_ro_spaced_guard_at_071cf0_return_to_071d04(unsigned value_0)
{
    if (value_0 <= value_5)
        return cro_target_FieldRo_resume_071d00();
}

// File 0x077634, text +0x0774b4.
extern "C" void field_ro_spaced_guard_at_077634_return_to_077664()
{
    if (value_5 != 2u)
        return cro_target_FieldRo_resume_077640();
}

// File 0x07b310, text +0x07b190.
extern "C" void field_ro_spaced_guard_at_07b310_return_to_07b3a0()
{
    if (value_5 != 10u)
        return cro_target_FieldRo_resume_07b320();
}

// File 0x07b368, text +0x07b1e8.
extern "C" void field_ro_spaced_guard_at_07b368_return_to_07b390()
{
    if (value_5 >= 10u)
        return cro_target_FieldRo_resume_07b378();
}

// File 0x07c324, text +0x07c1a4.
extern "C" void field_ro_spaced_guard_at_07c324_return_to_07c340(unsigned value_0)
{
    if ((value_0 & value_5) != 0)
        return cro_target_FieldRo_resume_07c334();
}

// File 0x07d34c, text +0x07d1cc.
extern "C" void field_ro_spaced_guard_at_07d34c_return_to_07d3e4()
{
    if (value_5 < 32u)
        return cro_target_FieldRo_resume_07d358();
}

// File 0x083454, text +0x0832d4.
extern "C" void field_ro_spaced_guard_at_083454_return_to_083530(unsigned value_0)
{
    if (value_0 != value_5)
        return cro_target_FieldRo_resume_083460();
}

// File 0x08cd6c, text +0x08cbec.
extern "C" void field_ro_spaced_guard_at_08cd6c_return_to_08cdbc()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_08cd78();
}

// File 0x08e680, text +0x08e500.
extern "C" void field_ro_spaced_guard_at_08e680_return_to_08e6d4()
{
    if (value_5 != 0u)
        return cro_target_FieldRo_resume_08e68c();
}
#endif
