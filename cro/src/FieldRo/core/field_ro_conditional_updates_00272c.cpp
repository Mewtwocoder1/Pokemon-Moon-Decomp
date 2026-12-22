#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;

// File 0x00272c, text +0x0025ac. Test at 0x002728.
extern "C" void field_ro_conditional_update_at_00272c(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x002a34, text +0x0028b4. Test at 0x002a30.
extern "C" void field_ro_conditional_update_at_002a34(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

extern "C" void cro_target_FieldRo_resume_002a78(unsigned);
// File 0x002a74, text +0x0028f4. Test at 0x002a70.
extern "C" void field_ro_conditional_update_at_002a74(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_7 + 40u);
    cro_target_FieldRo_resume_002a78(word_0);
}

// File 0x002b0c, text +0x00298c. Test at 0x002b08.
extern "C" void field_ro_conditional_update_at_002b0c(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

extern "C" void cro_target_FieldRo_resume_002f44(unsigned, unsigned);
// File 0x002f40, text +0x002dc0. Test at 0x002f3c.
extern "C" void field_ro_conditional_update_at_002f40(unsigned word_0, unsigned word_1)
{
    if (word_0 == 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_002f44(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_002f60(unsigned);
// File 0x002f5c, text +0x002ddc. Test at 0x002f58.
extern "C" void field_ro_conditional_update_at_002f5c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_1 + 32u);
    cro_target_FieldRo_resume_002f60(word_0);
}

extern "C" void cro_target_FieldRo_resume_003324(unsigned);
// File 0x003320, text +0x0031a0. Test at 0x00331c.
extern "C" void field_ro_conditional_update_at_003320(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 16u);
    cro_target_FieldRo_resume_003324(word_0);
}

extern "C" void cro_target_FieldRo_resume_003378(unsigned, unsigned);
// File 0x003374, text +0x0031f4. Test at 0x003370.
extern "C" void field_ro_conditional_update_at_003374(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 112u);
    cro_target_FieldRo_resume_003378(word_0, word_1);
}

// File 0x004578, text +0x0043f8. Test at 0x004574.
extern "C" void field_ro_conditional_update_at_004578(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x0045e4, text +0x004464. Test at 0x0045e0.
extern "C" void field_ro_conditional_update_at_0045e4(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0047d0(unsigned, unsigned, unsigned);
// File 0x0047cc, text +0x00464c. Test at 0x0047c8.
extern "C" void field_ro_conditional_update_at_0047cc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 != 0u)
        word_2 = 0u;
    cro_target_FieldRo_resume_0047d0(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0047d4(unsigned);
// File 0x0047d0, text +0x004650. Test at 0x0047c8.
extern "C" void field_ro_conditional_update_at_0047d0(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 != 0u)
        word_0 = word_2;
    cro_target_FieldRo_resume_0047d4(word_0);
}

// File 0x00481c, text +0x00469c. Test at 0x004818.
extern "C" void field_ro_conditional_update_at_00481c(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        *reinterpret_cast<unsigned *>(word_2) = word_5;
}

// File 0x004824, text +0x0046a4. Test at 0x004820.
extern "C" void field_ro_conditional_update_at_004824(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 != 0u)
        *reinterpret_cast<unsigned *>(word_3) = word_4;
}

// File 0x005404, text +0x005284. Test at 0x0053fc.
extern "C" void field_ro_conditional_update_at_005404(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_8) = word_7;
}

// File 0x005514, text +0x005394. Test at 0x00550c.
extern "C" void field_ro_conditional_update_at_005514(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_8) = word_7;
}

// File 0x005aa0, text +0x005920. Test at 0x005a98.
extern "C" void field_ro_conditional_update_at_005aa0(unsigned word_0, unsigned word_1)
{
    if ((word_1 & 2u) != 0)
        *reinterpret_cast<unsigned *>(word_4 + 532u) = word_0;
}

// File 0x005cb4, text +0x005b34. Test at 0x005cac.
extern "C" void field_ro_conditional_update_at_005cb4(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = word_0;
}

// File 0x005cbc, text +0x005b3c. Test at 0x005cac.
extern "C" void field_ro_conditional_update_at_005cbc(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x005db8, text +0x005c38. Test at 0x005db4.
extern "C" void field_ro_conditional_update_at_005db8()
{
    if (word_5 != 0u)
        *reinterpret_cast<unsigned *>(word_5) = word_4;
}

// File 0x005e0c, text +0x005c8c. Test at 0x005e04.
extern "C" void field_ro_conditional_update_at_005e0c(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = word_0;
}

// File 0x005e14, text +0x005c94. Test at 0x005e04.
extern "C" void field_ro_conditional_update_at_005e14(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x005f00, text +0x005d80. Test at 0x005efc.
extern "C" void field_ro_conditional_update_at_005f00(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x006020, text +0x005ea0. Test at 0x006018.
extern "C" void field_ro_conditional_update_at_006020(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = word_0;
}

// File 0x006028, text +0x005ea8. Test at 0x006018.
extern "C" void field_ro_conditional_update_at_006028(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_006258(unsigned, unsigned);
// File 0x006254, text +0x0060d4. Test at 0x006250.
extern "C" void field_ro_conditional_update_at_006254(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_5;
    cro_target_FieldRo_resume_006258(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0062ac(unsigned, unsigned);
// File 0x0062a8, text +0x006128. Test at 0x0062a4.
extern "C" void field_ro_conditional_update_at_0062a8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_5;
    cro_target_FieldRo_resume_0062ac(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_006300(unsigned, unsigned);
// File 0x0062fc, text +0x00617c. Test at 0x0062f8.
extern "C" void field_ro_conditional_update_at_0062fc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_5;
    cro_target_FieldRo_resume_006300(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_006534(unsigned);
// File 0x006530, text +0x0063b0. Test at 0x00652c.
extern "C" void field_ro_conditional_update_at_006530(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 32u);
    cro_target_FieldRo_resume_006534(word_0);
}

extern "C" void cro_target_FieldRo_resume_006544(unsigned);
// File 0x006540, text +0x0063c0. Test at 0x00653c.
extern "C" void field_ro_conditional_update_at_006540(unsigned word_0)
{
    if (word_0 == 3u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 32u);
    cro_target_FieldRo_resume_006544(word_0);
}

extern "C" void cro_target_FieldRo_resume_006d98(unsigned, unsigned);
// File 0x006d94, text +0x006c14. Test at 0x006d90.
extern "C" void field_ro_conditional_update_at_006d94(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_006d98(word_0, word_1);
}

// File 0x006d98, text +0x006c18. Test at 0x006d90.
extern "C" void field_ro_conditional_update_at_006d98(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 3296u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_006dbc(unsigned, unsigned);
// File 0x006db8, text +0x006c38. Test at 0x006db4.
extern "C" void field_ro_conditional_update_at_006db8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_006dbc(word_0, word_1);
}

// File 0x006dbc, text +0x006c3c. Test at 0x006db4.
extern "C" void field_ro_conditional_update_at_006dbc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 3296u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_006dcc(unsigned);
// File 0x006dc8, text +0x006c48. Test at 0x006dc4.
extern "C" void field_ro_conditional_update_at_006dc8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_5);
    cro_target_FieldRo_resume_006dcc(word_0);
}

extern "C" void cro_target_FieldRo_resume_006e80(unsigned);
// File 0x006e7c, text +0x006cfc. Test at 0x006e78.
extern "C" void field_ro_conditional_update_at_006e7c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 208u);
    cro_target_FieldRo_resume_006e80(word_0);
}

extern "C" void cro_target_FieldRo_resume_006e84(unsigned);
// File 0x006e80, text +0x006d00. Test at 0x006e78.
extern "C" void field_ro_conditional_update_at_006e80(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_006e84(word_0);
}

extern "C" void cro_target_FieldRo_resume_006fa4(unsigned);
// File 0x006fa0, text +0x006e20. Test at 0x006f9c.
extern "C" void field_ro_conditional_update_at_006fa0(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 208u);
    cro_target_FieldRo_resume_006fa4(word_0);
}

extern "C" void cro_target_FieldRo_resume_006fa8(unsigned);
// File 0x006fa4, text +0x006e24. Test at 0x006f9c.
extern "C" void field_ro_conditional_update_at_006fa4(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_006fa8(word_0);
}

extern "C" void cro_target_FieldRo_resume_007854(unsigned);
// File 0x007850, text +0x0076d0. Test at 0x007848.
extern "C" void field_ro_conditional_update_at_007850(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 208u);
    cro_target_FieldRo_resume_007854(word_0);
}

extern "C" void cro_target_FieldRo_resume_007858(unsigned);
// File 0x007854, text +0x0076d4. Test at 0x007848.
extern "C" void field_ro_conditional_update_at_007854(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_007858(word_0);
}

extern "C" void cro_target_FieldRo_resume_007a94(unsigned, unsigned, unsigned);
// File 0x007a90, text +0x007910. Test at 0x007a8c.
extern "C" void field_ro_conditional_update_at_007a90(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 == 0u)
        word_2 = 0u;
    cro_target_FieldRo_resume_007a94(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_007b50(unsigned);
// File 0x007b4c, text +0x0079cc. Test at 0x007b48.
extern "C" void field_ro_conditional_update_at_007b4c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_007b50(word_0);
}

extern "C" void cro_target_FieldRo_resume_007b54(unsigned, unsigned, unsigned, unsigned);
// File 0x007b50, text +0x0079d0. Test at 0x007b48.
extern "C" void field_ro_conditional_update_at_007b50(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 != 0u)
        word_3 = word_0;
    cro_target_FieldRo_resume_007b54(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_007c18(unsigned, unsigned);
// File 0x007c14, text +0x007a94. Test at 0x007c10.
extern "C" void field_ro_conditional_update_at_007c14(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_8;
    cro_target_FieldRo_resume_007c18(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_007d68(unsigned, unsigned, unsigned);
// File 0x007d64, text +0x007be4. Test at 0x007d60.
extern "C" void field_ro_conditional_update_at_007d64(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 == 0u)
        word_2 = 0u;
    cro_target_FieldRo_resume_007d68(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_007e6c(unsigned, unsigned, unsigned, unsigned);
// File 0x007e68, text +0x007ce8. Test at 0x007e64.
extern "C" void field_ro_conditional_update_at_007e68(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_3 = 4u;
    cro_target_FieldRo_resume_007e6c(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_0084ac(unsigned, unsigned);
// File 0x0084a8, text +0x008328. Test at 0x0084a4.
extern "C" void field_ro_conditional_update_at_0084a8(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_0084ac(word_0, word_1);
}

// File 0x008a28, text +0x0088a8. Test at 0x008a24.
extern "C" void field_ro_conditional_update_at_008a28(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 12u) = word_7;
}

extern "C" void cro_target_FieldRo_resume_008a44(unsigned);
// File 0x008a40, text +0x0088c0. Test at 0x008a3c.
extern "C" void field_ro_conditional_update_at_008a40(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = 25u;
    cro_target_FieldRo_resume_008a44(word_0);
}

extern "C" void cro_target_FieldRo_resume_008adc(unsigned);
// File 0x008ad8, text +0x008958. Test at 0x008ad4.
extern "C" void field_ro_conditional_update_at_008ad8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_008adc(word_0);
}

extern "C" void cro_target_FieldRo_resume_008b5c(unsigned, unsigned, unsigned);
// File 0x008b58, text +0x0089d8. Test at 0x008b50.
extern "C" void field_ro_conditional_update_at_008b58(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 >= 1000u)
        word_2 = 2u;
    cro_target_FieldRo_resume_008b5c(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_008b60(unsigned, unsigned, unsigned);
// File 0x008b5c, text +0x0089dc. Test at 0x008b50.
extern "C" void field_ro_conditional_update_at_008b5c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 < 1000u)
        word_2 = 1u;
    cro_target_FieldRo_resume_008b60(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_008c1c(unsigned);
// File 0x008c18, text +0x008a98. Test at 0x008c14.
extern "C" void field_ro_conditional_update_at_008c18(unsigned word_0)
{
    if (word_0 != 32u)
        word_0 = word_0 + 1u;
    cro_target_FieldRo_resume_008c1c(word_0);
}

extern "C" void cro_target_FieldRo_resume_008d08(unsigned);
// File 0x008d04, text +0x008b84. Test at 0x008d00.
extern "C" void field_ro_conditional_update_at_008d04(unsigned word_0)
{
    if (word_0 != 61u)
        word_0 = word_0 + 1u;
    cro_target_FieldRo_resume_008d08(word_0);
}

extern "C" void cro_target_FieldRo_resume_008d84(unsigned, unsigned);
// File 0x008d80, text +0x008c00. Test at 0x008d7c.
extern "C" void field_ro_conditional_update_at_008d80(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_008d84(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_008df0(unsigned);
// File 0x008dec, text +0x008c6c. Test at 0x008de8.
extern "C" void field_ro_conditional_update_at_008dec(unsigned word_0)
{
    if (word_5 == 0u)
        word_0 = 6u;
    cro_target_FieldRo_resume_008df0(word_0);
}

extern "C" void cro_target_FieldRo_resume_008ef0(unsigned);
// File 0x008eec, text +0x008d6c. Test at 0x008ee8.
extern "C" void field_ro_conditional_update_at_008eec(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1 - 1u;
    cro_target_FieldRo_resume_008ef0(word_0);
}

// File 0x008ef0, text +0x008d70. Test at 0x008ee8.
extern "C" void field_ro_conditional_update_at_008ef0(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 24u) = word_0;
}

extern "C" void cro_target_FieldRo_resume_008ffc(unsigned);
// File 0x008ff8, text +0x008e78. Test at 0x008ff4.
extern "C" void field_ro_conditional_update_at_008ff8(unsigned word_0)
{
    if (word_0 == 2u)
        word_0 = word_4;
    cro_target_FieldRo_resume_008ffc(word_0);
}

// File 0x009420, text +0x0092a0. Test at 0x00941c.
extern "C" void field_ro_conditional_update_at_009420(unsigned word_0)
{
    if (word_0 == 46u)
        word_5 = 49u;
}

// File 0x009424, text +0x0092a4. Test at 0x00941c.
extern "C" void field_ro_conditional_update_at_009424(unsigned word_0)
{
    if (word_0 != 46u)
        word_5 = 52u;
}

extern "C" void cro_target_FieldRo_resume_009830(unsigned);
// File 0x00982c, text +0x0096ac. Test at 0x009828.
extern "C" void field_ro_conditional_update_at_00982c(unsigned word_0)
{
    if (word_5 == 0u)
        word_0 = 7u;
    cro_target_FieldRo_resume_009830(word_0);
}

extern "C" void cro_target_FieldRo_resume_009930(unsigned);
// File 0x00992c, text +0x0097ac. Test at 0x009928.
extern "C" void field_ro_conditional_update_at_00992c(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1 - 1u;
    cro_target_FieldRo_resume_009930(word_0);
}

// File 0x009930, text +0x0097b0. Test at 0x009928.
extern "C" void field_ro_conditional_update_at_009930(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 92u) = word_0;
}

extern "C" void cro_target_FieldRo_resume_0099d0(unsigned);
// File 0x0099cc, text +0x00984c. Test at 0x0099c8.
extern "C" void field_ro_conditional_update_at_0099cc(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 60u);
    cro_target_FieldRo_resume_0099d0(word_0);
}

extern "C" void cro_target_FieldRo_resume_009bb4(unsigned);
// File 0x009bb0, text +0x009a30. Test at 0x009bac.
extern "C" void field_ro_conditional_update_at_009bb0(unsigned word_0)
{
    if (word_0 >= 1000u)
        word_0 = 2u;
    cro_target_FieldRo_resume_009bb4(word_0);
}

extern "C" void cro_target_FieldRo_resume_009c08(unsigned);
// File 0x009c04, text +0x009a84. Test at 0x009c00.
extern "C" void field_ro_conditional_update_at_009c04(unsigned word_0, unsigned word_1)
{
    if (word_1 != 62u)
        word_0 = word_1 + 1u;
    cro_target_FieldRo_resume_009c08(word_0);
}

// File 0x00a2f4, text +0x00a174. Test at 0x00a2ec.
extern "C" void field_ro_conditional_update_at_00a2f4(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_7 = 1u;
}

// File 0x00a2f8, text +0x00a178. Test at 0x00a2ec.
extern "C" void field_ro_conditional_update_at_00a2f8(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        word_7 = 0u;
}

// File 0x00a61c, text +0x00a49c. Test at 0x00a618.
extern "C" void field_ro_conditional_update_at_00a61c(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_5 = 1u;
}

// File 0x00a620, text +0x00a4a0. Test at 0x00a618.
extern "C" void field_ro_conditional_update_at_00a620(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_5 = 0u;
}

// File 0x00a820, text +0x00a6a0. Test at 0x00a81c.
extern "C" void field_ro_conditional_update_at_00a820(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_7 = 1u;
}

// File 0x00a824, text +0x00a6a4. Test at 0x00a81c.
extern "C" void field_ro_conditional_update_at_00a824(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_7 = 0u;
}

// File 0x00a83c, text +0x00a6bc. Test at 0x00a834.
extern "C" void field_ro_conditional_update_at_00a83c(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = 1u;
}

// File 0x00a840, text +0x00a6c0. Test at 0x00a834.
extern "C" void field_ro_conditional_update_at_00a840(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_00ac90(unsigned);
// File 0x00ac8c, text +0x00ab0c. Test at 0x00ac88.
extern "C" void field_ro_conditional_update_at_00ac8c(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_00ac90(word_0);
}

// File 0x00af68, text +0x00ade8. Test at 0x00af64.
extern "C" void field_ro_conditional_update_at_00af68(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 == word_1)
        *reinterpret_cast<unsigned *>(word_0 + 412u) = word_2;
}

// File 0x00af80, text +0x00ae00. Test at 0x00af7c.
extern "C" void field_ro_conditional_update_at_00af80(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 == word_1)
        *reinterpret_cast<unsigned *>(word_0 + 416u) = word_2;
}

// File 0x00af98, text +0x00ae18. Test at 0x00af94.
extern "C" void field_ro_conditional_update_at_00af98(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 == word_1)
        *reinterpret_cast<unsigned *>(word_0 + 420u) = word_2;
}

// File 0x00b000, text +0x00ae80. Test at 0x00afec.
extern "C" void field_ro_conditional_update_at_00b000(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_7 = 1u;
}

// File 0x00b004, text +0x00ae84. Test at 0x00afec.
extern "C" void field_ro_conditional_update_at_00b004(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_7 = 0u;
}

extern "C" void cro_target_FieldRo_resume_00b5c4(unsigned, unsigned);
// File 0x00b5c0, text +0x00b440. Test at 0x00b5bc.
extern "C" void field_ro_conditional_update_at_00b5c0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_0))
        word_1 = *reinterpret_cast<unsigned short *>(word_1);
    cro_target_FieldRo_resume_00b5c4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_00b5c8(unsigned);
// File 0x00b5c4, text +0x00b444. Test at 0x00b5bc.
extern "C" void field_ro_conditional_update_at_00b5c4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_0))
        word_0 = word_0 - word_1;
    cro_target_FieldRo_resume_00b5c8(word_0);
}

// File 0x00b6c4, text +0x00b544. Test at 0x00b6bc.
extern "C" void field_ro_conditional_update_at_00b6c4(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_8 = 1u;
}

// File 0x00b6c8, text +0x00b548. Test at 0x00b6bc.
extern "C" void field_ro_conditional_update_at_00b6c8(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_8 = 0u;
}

// File 0x00b740, text +0x00b5c0. Test at 0x00b73c.
extern "C" void field_ro_conditional_update_at_00b740()
{
    if (static_cast<int>(word_8) < static_cast<int>(0u))
        word_8 = *reinterpret_cast<unsigned *>(word_5 + 40u);
}

extern "C" void cro_target_FieldRo_resume_00b9a8(unsigned);
// File 0x00b9a4, text +0x00b824. Test at 0x00b99c.
extern "C" void field_ro_conditional_update_at_00b9a4(unsigned word_0)
{
    if (word_4 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_00b9a8(word_0);
}

extern "C" void cro_target_FieldRo_resume_00b9dc(unsigned);
// File 0x00b9d8, text +0x00b858. Test at 0x00b9d0.
extern "C" void field_ro_conditional_update_at_00b9d8(unsigned word_0)
{
    if (word_4 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_00b9dc(word_0);
}

// File 0x00bcb0, text +0x00bb30. Test at 0x00bcac.
extern "C" void field_ro_conditional_update_at_00bcb0(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 1u;
}

// File 0x00bcb4, text +0x00bb34. Test at 0x00bcac.
extern "C" void field_ro_conditional_update_at_00bcb4(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_00bda4(unsigned);
// File 0x00bda0, text +0x00bc20. Test at 0x00bd9c.
extern "C" void field_ro_conditional_update_at_00bda0(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_1) > static_cast<int>(word_0))
        word_0 = 0u;
    cro_target_FieldRo_resume_00bda4(word_0);
}

// File 0x00c0dc, text +0x00bf5c. Test at 0x00c0d8.
extern "C" void field_ro_conditional_update_at_00c0dc(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x00c314, text +0x00c194. Test at 0x00c310.
extern "C" void field_ro_conditional_update_at_00c314()
{
    if (word_5 == 0u)
        word_5 = 255u;
}

// File 0x00c3dc, text +0x00c25c. Test at 0x00c3d8.
extern "C" void field_ro_conditional_update_at_00c3dc(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 72u) = word_0;
}

extern "C" void cro_target_FieldRo_resume_00c864(unsigned);
// File 0x00c860, text +0x00c6e0. Test at 0x00c858.
extern "C" void field_ro_conditional_update_at_00c860(unsigned word_0)
{
    if (word_5 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_00c864(word_0);
}

extern "C" void cro_target_FieldRo_resume_00ccac(unsigned);
// File 0x00cca8, text +0x00cb28. Test at 0x00cca4.
extern "C" void field_ro_conditional_update_at_00cca8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_00ccac(word_0);
}

// File 0x00ce4c, text +0x00cccc. Test at 0x00ce48.
extern "C" void field_ro_conditional_update_at_00ce4c(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_00d874(unsigned);
// File 0x00d870, text +0x00d6f0. Test at 0x00d868.
extern "C" void field_ro_conditional_update_at_00d870(unsigned word_0)
{
    if (word_4 == 0u)
        word_0 = 30u;
    cro_target_FieldRo_resume_00d874(word_0);
}

extern "C" void cro_target_FieldRo_resume_00e0f8(unsigned, unsigned, unsigned);
// File 0x00e0f4, text +0x00df74. Test at 0x00e0ec.
extern "C" void field_ro_conditional_update_at_00e0f4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_2 = 1u;
    cro_target_FieldRo_resume_00e0f8(word_0, word_1, word_2);
}

// File 0x00e0fc, text +0x00df7c. Test at 0x00e0f8.
extern "C" void field_ro_conditional_update_at_00e0fc(unsigned word_0)
{
    if (static_cast<int>(word_4) < static_cast<int>(0u))
        word_4 = *reinterpret_cast<unsigned *>(word_0 + 36u);
}

// File 0x00e104, text +0x00df84. Test at 0x00e100.
extern "C" void field_ro_conditional_update_at_00e104(unsigned word_0)
{
    if (static_cast<int>(word_8) < static_cast<int>(0u))
        word_8 = *reinterpret_cast<unsigned *>(word_0 + 40u);
}

extern "C" void cro_target_FieldRo_resume_00ec94(unsigned, unsigned);
// File 0x00ec90, text +0x00eb10. Test at 0x00ec8c.
extern "C" void field_ro_conditional_update_at_00ec90(unsigned word_0, unsigned word_1)
{
    if (word_7 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_00ec94(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_00ec98(unsigned, unsigned);
// File 0x00ec94, text +0x00eb14. Test at 0x00ec8c.
extern "C" void field_ro_conditional_update_at_00ec94(unsigned word_0, unsigned word_1)
{
    if (word_7 == 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_00ec98(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_00ed40(unsigned);
// File 0x00ed3c, text +0x00ebbc. Test at 0x00ed38.
extern "C" void field_ro_conditional_update_at_00ed3c(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_00ed40(word_0);
}

// File 0x00eeac, text +0x00ed2c. Test at 0x00eea8.
extern "C" void field_ro_conditional_update_at_00eeac(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x00f2b4, text +0x00f134. Test at 0x00f2ac.
extern "C" void field_ro_conditional_update_at_00f2b4()
{
    if ((word_5 & 32u) != 0)
        word_4 = 2u;
}

extern "C" void cro_target_FieldRo_resume_00f3e8(unsigned);
// File 0x00f3e4, text +0x00f264. Test at 0x00f3e0.
extern "C" void field_ro_conditional_update_at_00f3e4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 216u);
    cro_target_FieldRo_resume_00f3e8(word_0);
}

extern "C" void cro_target_FieldRo_resume_00fa64(unsigned, unsigned);
// File 0x00fa60, text +0x00f8e0. Test at 0x00fa5c.
extern "C" void field_ro_conditional_update_at_00fa60(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 268u);
    cro_target_FieldRo_resume_00fa64(word_0, word_1);
}

// File 0x00ffa4, text +0x00fe24. Test at 0x00ffa0.
extern "C" void field_ro_conditional_update_at_00ffa4(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = 1u;
}

// File 0x00ffa8, text +0x00fe28. Test at 0x00ffa0.
extern "C" void field_ro_conditional_update_at_00ffa8(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x00ffd0, text +0x00fe50. Test at 0x00ffcc.
extern "C" void field_ro_conditional_update_at_00ffd0(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x010264, text +0x0100e4. Test at 0x010260.
extern "C" void field_ro_conditional_update_at_010264(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 1u)
        word_4 = 0u;
}

// File 0x010bfc, text +0x010a7c. Test at 0x010bf0.
extern "C" void field_ro_conditional_update_at_010bfc(unsigned word_0)
{
    if (word_5 < 32u)
        word_5 = *reinterpret_cast<unsigned *>(word_0 + 12u);
}

// File 0x010c24, text +0x010aa4. Test at 0x010c1c.
extern "C" void field_ro_conditional_update_at_010c24(unsigned word_0)
{
    if (word_8 < 32u)
        word_4 = *reinterpret_cast<unsigned *>(word_0 + 12u);
}

// File 0x011164, text +0x010fe4. Test at 0x011160.
extern "C" void field_ro_conditional_update_at_011164()
{
    if (word_5 != 0u)
        word_4 = *reinterpret_cast<unsigned *>(word_5 + 760u);
}

extern "C" void cro_target_FieldRo_resume_011268(unsigned, unsigned, unsigned, unsigned);
// File 0x011264, text +0x0110e4. Test at 0x011250.
extern "C" void field_ro_conditional_update_at_011264(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_8 <= 5u)
        word_3 = word_3 + word_8;
    cro_target_FieldRo_resume_011268(word_0, word_1, word_2, word_3);
}

extern "C" void cro_target_FieldRo_resume_01126c(unsigned, unsigned, unsigned, unsigned);
// File 0x011268, text +0x0110e8. Test at 0x011250.
extern "C" void field_ro_conditional_update_at_011268(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_8 > 5u)
        word_3 = word_8;
    cro_target_FieldRo_resume_01126c(word_0, word_1, word_2, word_3);
}

// File 0x01145c, text +0x0112dc. Test at 0x011458.
extern "C" void field_ro_conditional_update_at_01145c(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0115c8(unsigned);
// File 0x0115c4, text +0x011444. Test at 0x0115bc.
extern "C" void field_ro_conditional_update_at_0115c4(unsigned word_0)
{
    if (word_5 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_0115c8(word_0);
}

extern "C" void cro_target_FieldRo_resume_011940(unsigned);
// File 0x01193c, text +0x0117bc. Test at 0x011938.
extern "C" void field_ro_conditional_update_at_01193c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_011940(word_0);
}

// File 0x012000, text +0x011e80. Test at 0x011ff8.
extern "C" void field_ro_conditional_update_at_012000(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = word_0;
}

extern "C" void cro_target_FieldRo_resume_0124dc(unsigned);
// File 0x0124d8, text +0x012358. Test at 0x0124d4.
extern "C" void field_ro_conditional_update_at_0124d8(unsigned word_0)
{
    if ((word_0 & 512u) != 0)
        word_0 = 2u;
    cro_target_FieldRo_resume_0124dc(word_0);
}

// File 0x012530, text +0x0123b0. Test at 0x01252c.
extern "C" void field_ro_conditional_update_at_012530(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 1024u;
}

// File 0x0136d4, text +0x013554. Test at 0x0136d0.
extern "C" void field_ro_conditional_update_at_0136d4(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0138cc(unsigned, unsigned, unsigned);
// File 0x0138c8, text +0x013748. Test at 0x0138c0.
extern "C" void field_ro_conditional_update_at_0138c8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 == 0u)
        word_2 = 0u;
    cro_target_FieldRo_resume_0138cc(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_013c2c(unsigned, unsigned, unsigned);
// File 0x013c28, text +0x013aa8. Test at 0x013c20.
extern "C" void field_ro_conditional_update_at_013c28(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 == 0u)
        word_2 = 0u;
    cro_target_FieldRo_resume_013c2c(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_013cc8(unsigned);
// File 0x013cc4, text +0x013b44. Test at 0x013cc0.
extern "C" void field_ro_conditional_update_at_013cc4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_013cc8(word_0);
}

// File 0x014878, text +0x0146f8. Test at 0x014870.
extern "C" void field_ro_conditional_update_at_014878(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_014a68(unsigned);
// File 0x014a64, text +0x0148e4. Test at 0x014a60.
extern "C" void field_ro_conditional_update_at_014a64(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 216u);
    cro_target_FieldRo_resume_014a68(word_0);
}

extern "C" void cro_target_FieldRo_resume_014bbc(unsigned);
// File 0x014bb8, text +0x014a38. Test at 0x014bb0.
extern "C" void field_ro_conditional_update_at_014bb8(unsigned word_0)
{
    if (word_7 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_014bbc(word_0);
}

extern "C" void cro_target_FieldRo_resume_014e30(unsigned);
// File 0x014e2c, text +0x014cac. Test at 0x014e28.
extern "C" void field_ro_conditional_update_at_014e2c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_014e30(word_0);
}

// File 0x014f1c, text +0x014d9c. Test at 0x014f18.
extern "C" void field_ro_conditional_update_at_014f1c(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

// File 0x0152f8, text +0x015178. Test at 0x0152f4.
extern "C" void field_ro_conditional_update_at_0152f8(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        word_8 = 1u;
}

// File 0x0152fc, text +0x01517c. Test at 0x0152f4.
extern "C" void field_ro_conditional_update_at_0152fc(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        word_8 = 0u;
}

// File 0x015320, text +0x0151a0. Test at 0x01531c.
extern "C" void field_ro_conditional_update_at_015320(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 1u;
}

// File 0x015324, text +0x0151a4. Test at 0x01531c.
extern "C" void field_ro_conditional_update_at_015324(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_015710(unsigned);
// File 0x01570c, text +0x01558c. Test at 0x015708.
extern "C" void field_ro_conditional_update_at_01570c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 2u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 128u);
    cro_target_FieldRo_resume_015710(word_0);
}

// File 0x015768, text +0x0155e8. Test at 0x015760.
extern "C" void field_ro_conditional_update_at_015768(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 198u) = word_8;
}

extern "C" void cro_target_FieldRo_resume_015c08(unsigned);
// File 0x015c04, text +0x015a84. Test at 0x015c00.
extern "C" void field_ro_conditional_update_at_015c04(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_015c08(word_0);
}

// File 0x01625c, text +0x0160dc. Test at 0x016258.
extern "C" void field_ro_conditional_update_at_01625c(unsigned word_0)
{
    if (word_0 == 1u)
        word_5 = 1u;
}

// File 0x016268, text +0x0160e8. Test at 0x016264.
extern "C" void field_ro_conditional_update_at_016268(unsigned word_0)
{
    if (word_0 == 3u)
        word_5 = 2u;
}

// File 0x0164f0, text +0x016370. Test at 0x0164ec.
extern "C" void field_ro_conditional_update_at_0164f0(unsigned, unsigned word_1)
{
    if (word_1 == 4u)
        word_4 = 1u;
}

extern "C" void cro_target_FieldRo_resume_017004(unsigned);
// File 0x017000, text +0x016e80. Test at 0x016ffc.
extern "C" void field_ro_conditional_update_at_017000(unsigned word_0, unsigned word_1)
{
    if (word_1 != 4u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 36u);
    cro_target_FieldRo_resume_017004(word_0);
}

extern "C" void cro_target_FieldRo_resume_017024(unsigned, unsigned, unsigned);
// File 0x017020, text +0x016ea0. Test at 0x01701c.
extern "C" void field_ro_conditional_update_at_017020(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 == 13u)
        word_2 = *reinterpret_cast<unsigned *>(word_4 + 44u);
    cro_target_FieldRo_resume_017024(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_01717c(unsigned);
// File 0x017178, text +0x016ff8. Test at 0x017174.
extern "C" void field_ro_conditional_update_at_017178(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_01717c(word_0);
}

// File 0x0173ac, text +0x01722c. Test at 0x0173a8.
extern "C" void field_ro_conditional_update_at_0173ac(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0177f4(unsigned, unsigned, unsigned);
// File 0x0177f0, text +0x017670. Test at 0x0177ec.
extern "C" void field_ro_conditional_update_at_0177f0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 != 0u)
        word_2 = 2u;
    cro_target_FieldRo_resume_0177f4(word_0, word_1, word_2);
}

// File 0x017d60, text +0x017be0. Test at 0x017d58.
extern "C" void field_ro_conditional_update_at_017d60(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_7;
}

// File 0x017d64, text +0x017be4. Test at 0x017d58.
extern "C" void field_ro_conditional_update_at_017d64(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 4u) = word_7;
}

// File 0x017d68, text +0x017be8. Test at 0x017d58.
extern "C" void field_ro_conditional_update_at_017d68(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 8u) = word_7;
}

// File 0x017d6c, text +0x017bec. Test at 0x017d58.
extern "C" void field_ro_conditional_update_at_017d6c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 9u) = word_7;
}

// File 0x018044, text +0x017ec4. Test at 0x01803c.
extern "C" void field_ro_conditional_update_at_018044(unsigned word_0, unsigned word_1)
{
    if (word_0 == 255u)
        word_4 = *reinterpret_cast<unsigned *>(word_1 + 4u);
}

extern "C" void cro_target_FieldRo_resume_01806c(unsigned, unsigned);
// File 0x018068, text +0x017ee8. Test at 0x018060.
extern "C" void field_ro_conditional_update_at_018068(unsigned word_0, unsigned word_1)
{
    if (word_1 == 255u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_01806c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0180d4(unsigned);
// File 0x0180d0, text +0x017f50. Test at 0x0180cc.
extern "C" void field_ro_conditional_update_at_0180d0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0180d4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0182d4(unsigned);
// File 0x0182d0, text +0x018150. Test at 0x0182cc.
extern "C" void field_ro_conditional_update_at_0182d0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0182d4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0187e4(unsigned);
// File 0x0187e0, text +0x018660. Test at 0x0187dc.
extern "C" void field_ro_conditional_update_at_0187e0(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        word_0 = 0u;
    cro_target_FieldRo_resume_0187e4(word_0);
}

// File 0x018a60, text +0x0188e0. Test at 0x018a5c.
extern "C" void field_ro_conditional_update_at_018a60()
{
    if (word_7 == 3u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_018acc(unsigned);
// File 0x018ac8, text +0x018948. Test at 0x018ac4.
extern "C" void field_ro_conditional_update_at_018ac8(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_3 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_018acc(word_0);
}

extern "C" void cro_target_FieldRo_resume_018b9c(unsigned);
// File 0x018b98, text +0x018a18. Test at 0x018b94.
extern "C" void field_ro_conditional_update_at_018b98(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_018b9c(word_0);
}

extern "C" void cro_target_FieldRo_resume_018c14(unsigned, unsigned);
// File 0x018c10, text +0x018a90. Test at 0x018c08.
extern "C" void field_ro_conditional_update_at_018c10(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_1 = 0u;
    cro_target_FieldRo_resume_018c14(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_018c38(unsigned, unsigned);
// File 0x018c34, text +0x018ab4. Test at 0x018c2c.
extern "C" void field_ro_conditional_update_at_018c34(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    if (word_1 >= word_3)
        word_1 = 0u;
    cro_target_FieldRo_resume_018c38(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_019084(unsigned, unsigned);
// File 0x019080, text +0x018f00. Test at 0x01907c.
extern "C" void field_ro_conditional_update_at_019080(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_1) < static_cast<int>(0u))
        word_1 = word_2 - word_5;
    cro_target_FieldRo_resume_019084(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0192d4(unsigned);
// File 0x0192d0, text +0x019150. Test at 0x0192c8.
extern "C" void field_ro_conditional_update_at_0192d0(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_0 == word_3)
        word_0 = word_3;
    cro_target_FieldRo_resume_0192d4(word_0);
}

// File 0x019338, text +0x0191b8. Test at 0x019334.
extern "C" void field_ro_conditional_update_at_019338(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x019484, text +0x019304. Test at 0x01947c.
extern "C" void field_ro_conditional_update_at_019484(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x0195cc, text +0x01944c. Test at 0x0195c8.
extern "C" void field_ro_conditional_update_at_0195cc(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x019684, text +0x019504. Test at 0x01967c.
extern "C" void field_ro_conditional_update_at_019684(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x019894, text +0x019714. Test at 0x019890.
extern "C" void field_ro_conditional_update_at_019894(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x0198d8, text +0x019758. Test at 0x0198d0.
extern "C" void field_ro_conditional_update_at_0198d8()
{
    if (word_7 != 3u)
        word_5 = word_4 + 256u;
}

// File 0x0198e0, text +0x019760. Test at 0x0198d0.
extern "C" void field_ro_conditional_update_at_0198e0()
{
    if (word_7 != 3u)
        word_5 = word_5 + 63u;
}

// File 0x01a3a8, text +0x01a228. Test at 0x01a3a0.
extern "C" void field_ro_conditional_update_at_01a3a8()
{
    if (word_8 != 3u)
        word_5 = word_4 + 256u;
}

// File 0x01a3b0, text +0x01a230. Test at 0x01a3a0.
extern "C" void field_ro_conditional_update_at_01a3b0()
{
    if (word_8 != 3u)
        word_5 = word_5 + 63u;
}

// File 0x01aa64, text +0x01a8e4. Test at 0x01aa60.
extern "C" void field_ro_conditional_update_at_01aa64(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x01b010, text +0x01ae90. Test at 0x01b00c.
extern "C" void field_ro_conditional_update_at_01b010(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

// File 0x01b2a8, text +0x01b128. Test at 0x01b2a4.
extern "C" void field_ro_conditional_update_at_01b2a8(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_01b3d8(unsigned);
// File 0x01b3d4, text +0x01b254. Test at 0x01b3d0.
extern "C" void field_ro_conditional_update_at_01b3d4(unsigned word_0)
{
    if (word_0 == word_5)
        word_0 = 0u;
    cro_target_FieldRo_resume_01b3d8(word_0);
}

extern "C" void cro_target_FieldRo_resume_01b438(unsigned);
// File 0x01b434, text +0x01b2b4. Test at 0x01b430.
extern "C" void field_ro_conditional_update_at_01b434(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 == 3u)
        word_0 = 1u;
    cro_target_FieldRo_resume_01b438(word_0);
}

extern "C" void cro_target_FieldRo_resume_01daec(unsigned, unsigned);
// File 0x01dae8, text +0x01d968. Test at 0x01dae4.
extern "C" void field_ro_conditional_update_at_01dae8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_01daec(word_0, word_1);
}

// File 0x01daec, text +0x01d96c. Test at 0x01dae4.
extern "C" void field_ro_conditional_update_at_01daec(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 32u) = word_1;
}

extern "C" void cro_target_FieldRo_resume_01de14(unsigned);
// File 0x01de10, text +0x01dc90. Test at 0x01de0c.
extern "C" void field_ro_conditional_update_at_01de10(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_01de14(word_0);
}

extern "C" void cro_target_FieldRo_resume_01de34(unsigned, unsigned, unsigned, unsigned);
// File 0x01de30, text +0x01dcb0. Test at 0x01de2c.
extern "C" void field_ro_conditional_update_at_01de30(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == 0u)
        word_3 = 0u;
    cro_target_FieldRo_resume_01de34(word_0, word_1, word_2, word_3);
}

// File 0x01de90, text +0x01dd10. Test at 0x01de8c.
extern "C" void field_ro_conditional_update_at_01de90()
{
    if (word_5 != 0u)
        *reinterpret_cast<unsigned char *>(word_5) = word_8;
}

extern "C" void cro_target_FieldRo_resume_01e8e0(unsigned, unsigned);
// File 0x01e8dc, text +0x01e75c. Test at 0x01e8d8.
extern "C" void field_ro_conditional_update_at_01e8dc(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 68u);
    cro_target_FieldRo_resume_01e8e0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_01ed10(unsigned);
// File 0x01ed0c, text +0x01eb8c. Test at 0x01ed08.
extern "C" void field_ro_conditional_update_at_01ed0c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_01ed10(word_0);
}

extern "C" void cro_target_FieldRo_resume_01ed2c(unsigned);
// File 0x01ed28, text +0x01eba8. Test at 0x01ed24.
extern "C" void field_ro_conditional_update_at_01ed28(unsigned word_0)
{
    if (word_0 <= 4u)
        word_0 = 153u;
    cro_target_FieldRo_resume_01ed2c(word_0);
}

extern "C" void cro_target_FieldRo_resume_01ed80(unsigned);
// File 0x01ed7c, text +0x01ebfc. Test at 0x01ed78.
extern "C" void field_ro_conditional_update_at_01ed7c(unsigned word_0)
{
    if (word_5 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_01ed80(word_0);
}

// File 0x01ed80, text +0x01ec00. Test at 0x01ed78.
extern "C" void field_ro_conditional_update_at_01ed80(unsigned word_0)
{
    if (word_5 != 0u)
        *reinterpret_cast<unsigned char *>(word_5) = word_0;
}

extern "C" void cro_target_FieldRo_resume_01f700(unsigned);
// File 0x01f6fc, text +0x01f57c. Test at 0x01f6f8.
extern "C" void field_ro_conditional_update_at_01f6fc(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 == word_2)
        word_0 = word_2;
    cro_target_FieldRo_resume_01f700(word_0);
}

// File 0x01f8f8, text +0x01f778. Test at 0x01f8f4.
extern "C" void field_ro_conditional_update_at_01f8f8(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}
#endif
