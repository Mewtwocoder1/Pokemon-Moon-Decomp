#ifdef NON_MATCHING
// Conditions and unsigned loop bounds use the enclosing block's live
// inputs. The local exit resumes at the offset in its name. The other
// path continues immediately after the original branch. Frame setup,
// loop bodies and existing assignments keep their own placements.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(3) unsigned word_6;
__global_reg(5) unsigned word_8;
extern "C" {
void cro_target_FieldRo_resume_002aa0();
void cro_target_FieldRo_resume_002f1c();
void cro_target_FieldRo_resume_0031d8();
void cro_target_FieldRo_resume_003220();
void cro_target_FieldRo_resume_003398();
void cro_target_FieldRo_resume_0035d8();
void cro_target_FieldRo_resume_003d54();
void cro_target_FieldRo_resume_004554();
void cro_target_FieldRo_resume_0045bc();
void cro_target_FieldRo_resume_00649c();
void cro_target_FieldRo_resume_0064bc();
void cro_target_FieldRo_resume_006588();
void cro_target_FieldRo_resume_0065b8();
void cro_target_FieldRo_resume_0068dc();
void cro_target_FieldRo_resume_006c2c();
void cro_target_FieldRo_resume_006cac();
void cro_target_FieldRo_resume_006df0();
void cro_target_FieldRo_resume_006fe4();
void cro_target_FieldRo_resume_007a34();
void cro_target_FieldRo_resume_007b74();
void cro_target_FieldRo_resume_007d08();
void cro_target_FieldRo_resume_007e44();
void cro_target_FieldRo_resume_007f10();
void cro_target_FieldRo_resume_0081ec();
void cro_target_FieldRo_resume_008254();
void cro_target_FieldRo_resume_0083d0();
void cro_target_FieldRo_resume_008588();
void cro_target_FieldRo_resume_008888();
void cro_target_FieldRo_resume_0088d8();
void cro_target_FieldRo_resume_0088f8();
void cro_target_FieldRo_resume_008910();
void cro_target_FieldRo_resume_00891c();
void cro_target_FieldRo_resume_008938();
void cro_target_FieldRo_resume_008aac();
void cro_target_FieldRo_resume_008b34();
void cro_target_FieldRo_resume_008b50();
void cro_target_FieldRo_resume_008b94();
void cro_target_FieldRo_resume_008bdc();
void cro_target_FieldRo_resume_009254();
void cro_target_FieldRo_resume_009acc();
void cro_target_FieldRo_resume_009b4c();
void cro_target_FieldRo_resume_009bac();
void cro_target_FieldRo_resume_009db8();
void cro_target_FieldRo_resume_00a05c();
void cro_target_FieldRo_resume_00a174();
void cro_target_FieldRo_resume_00a194();
void cro_target_FieldRo_resume_00a1ac();
void cro_target_FieldRo_resume_00a1b8();
void cro_target_FieldRo_resume_00a1d4();
void cro_target_FieldRo_resume_00a398();
void cro_target_FieldRo_resume_00ac14();
void cro_target_FieldRo_resume_00ace0();
void cro_target_FieldRo_resume_00af64();
void cro_target_FieldRo_resume_00af7c();
void cro_target_FieldRo_resume_00af94();
void cro_target_FieldRo_resume_00b2f8();
void cro_target_FieldRo_resume_00cdcc();
void cro_target_FieldRo_resume_00d170();
void cro_target_FieldRo_resume_00d1c4();
void cro_target_FieldRo_resume_00d1dc();
void cro_target_FieldRo_resume_00d1f4();
void cro_target_FieldRo_resume_00d400();
void cro_target_FieldRo_resume_00d4e0();
void cro_target_FieldRo_resume_00dfc8();
void cro_target_FieldRo_resume_00e8d8();
void cro_target_FieldRo_resume_00eda0();
void cro_target_FieldRo_resume_00efc8();
void cro_target_FieldRo_resume_00fba0();
void cro_target_FieldRo_resume_00fbb8();
void cro_target_FieldRo_resume_00fbd0();
void cro_target_FieldRo_resume_00fbe8();
void cro_target_FieldRo_resume_010538();
void cro_target_FieldRo_resume_010544();
void cro_target_FieldRo_resume_010630();
void cro_target_FieldRo_resume_010740();
void cro_target_FieldRo_resume_010910();
void cro_target_FieldRo_resume_011140();
void cro_target_FieldRo_resume_011244();
void cro_target_FieldRo_resume_011724();
void cro_target_FieldRo_resume_011738();
void cro_target_FieldRo_resume_01174c();
void cro_target_FieldRo_resume_011760();
void cro_target_FieldRo_resume_011afc();
void cro_target_FieldRo_resume_011b8c();
void cro_target_FieldRo_resume_011b94();
void cro_target_FieldRo_resume_011cac();
void cro_target_FieldRo_resume_011d3c();
void cro_target_FieldRo_resume_011dc4();
void cro_target_FieldRo_resume_011dcc();
void cro_target_FieldRo_resume_011ee4();
void cro_target_FieldRo_resume_011f74();
void cro_target_FieldRo_resume_0125c8();
void cro_target_FieldRo_resume_012620();
void cro_target_FieldRo_resume_012880();
void cro_target_FieldRo_resume_013a58();
void cro_target_FieldRo_resume_013a78();
void cro_target_FieldRo_resume_014138();
void cro_target_FieldRo_resume_014384();
void cro_target_FieldRo_resume_014614();
void cro_target_FieldRo_resume_014644();
void cro_target_FieldRo_resume_014858();
void cro_target_FieldRo_resume_0148ec();
void cro_target_FieldRo_resume_014e88();
void cro_target_FieldRo_resume_014ea0();
void cro_target_FieldRo_resume_015078();
void cro_target_FieldRo_resume_015120();
void cro_target_FieldRo_resume_015770();
void cro_target_FieldRo_resume_01589c();
void cro_target_FieldRo_resume_016190();
void cro_target_FieldRo_resume_01619c();
void cro_target_FieldRo_resume_016904();
void cro_target_FieldRo_resume_016dd0();
void cro_target_FieldRo_resume_0173f4();
void cro_target_FieldRo_resume_017448();
void cro_target_FieldRo_resume_0178f8();
void cro_target_FieldRo_resume_017958();
void cro_target_FieldRo_resume_017a70();
void cro_target_FieldRo_resume_017adc();
void cro_target_FieldRo_resume_0185f0();
void cro_target_FieldRo_resume_018600();
void cro_target_FieldRo_resume_018638();
void cro_target_FieldRo_resume_0186e8();
void cro_target_FieldRo_resume_0186f8();
void cro_target_FieldRo_resume_018730();
void cro_target_FieldRo_resume_018aac();
void cro_target_FieldRo_resume_018b7c();
void cro_target_FieldRo_resume_019364();
void cro_target_FieldRo_resume_0194b0();
void cro_target_FieldRo_resume_0194dc();
void cro_target_FieldRo_resume_0196b0();
void cro_target_FieldRo_resume_0196e8();
void cro_target_FieldRo_resume_0198c4();
void cro_target_FieldRo_resume_019a58();
void cro_target_FieldRo_resume_01a394();
void cro_target_FieldRo_resume_01a538();
void cro_target_FieldRo_resume_01a98c();
void cro_target_FieldRo_resume_01aa94();
void cro_target_FieldRo_resume_01ab3c();
void cro_target_FieldRo_resume_01ab90();
void cro_target_FieldRo_resume_01ac34();
void cro_target_FieldRo_resume_01b03c();
void cro_target_FieldRo_resume_01c230();
void cro_target_FieldRo_resume_01c4e0();
void cro_target_FieldRo_resume_01c5ac();
void cro_target_FieldRo_resume_01ccbc();
void cro_target_FieldRo_resume_01cd14();
void cro_target_FieldRo_resume_01cd48();
void cro_target_FieldRo_resume_01cde4();
void cro_target_FieldRo_resume_01ce3c();
void cro_target_FieldRo_resume_01ce60();
void cro_target_FieldRo_resume_01cf40();
void cro_target_FieldRo_resume_01d458();
void cro_target_FieldRo_resume_01dbf0();
void cro_target_FieldRo_resume_01e0ec();
void cro_target_FieldRo_resume_01e360();
void cro_target_FieldRo_resume_01e668();
void cro_target_FieldRo_resume_01e688();
void cro_target_FieldRo_resume_01e6a0();
void cro_target_FieldRo_resume_01f978();
void cro_target_FieldRo_resume_01f9d8();
void cro_target_FieldRo_resume_01fca0();
void cro_target_FieldRo_resume_01fec0();
void cro_target_FieldRo_resume_01ff40();
void cro_target_FieldRo_resume_01ffe0();
void cro_target_FieldRo_resume_0200ac();
void cro_target_FieldRo_resume_020104();
void cro_target_FieldRo_resume_020554();
void cro_target_FieldRo_resume_020818();
void cro_target_FieldRo_resume_0208e4();
void cro_target_FieldRo_resume_0209b4();
void cro_target_FieldRo_resume_021460();
void cro_target_FieldRo_resume_0215ac();
void cro_target_FieldRo_resume_022540();
void cro_target_FieldRo_resume_022a14();
void cro_target_FieldRo_resume_022bb4();
}

// File 0x002a9c, text +0x00291c. Test at 0x002a94.
extern "C" void field_ro_guard_at_002a9c_exit_002ab8(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_002aa0();
}

// File 0x002f18, text +0x002d98. Test at 0x002f10.
extern "C" void field_ro_loop_at_002f18_exit_002fcc(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_002f1c();
}

// File 0x0031d4, text +0x003054. Test at 0x0031c8.
extern "C" void field_ro_guard_at_0031d4_exit_0031c8(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_0031d8();
}

// File 0x00321c, text +0x00309c. Test at 0x00320c.
extern "C" void field_ro_loop_at_00321c_exit_0032e0()
{
    for (unsigned index = 0; index < word_8; ++index)
        cro_target_FieldRo_resume_003220();
}

// File 0x003394, text +0x003214. Test at 0x003390.
extern "C" void field_ro_guard_at_003394_exit_003834(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_003398();
}

// File 0x0035d4, text +0x003454. Test at 0x0035cc.
extern "C" void field_ro_loop_at_0035d4_exit_003834(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0035d8();
}

// File 0x003d50, text +0x003bd0. Test at 0x003d20.
extern "C" void field_ro_guard_at_003d50_exit_003cd4(unsigned, unsigned word_1)
{
    if (word_1 < 3u)
        return;
    cro_target_FieldRo_resume_003d54();
}

// File 0x004550, text +0x0043d0. Test at 0x004544.
extern "C" void field_ro_loop_at_004550_exit_004878(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_004554();
}

// File 0x0045b8, text +0x004438. Test at 0x0045b4.
extern "C" void field_ro_loop_at_0045b8_exit_004868(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0045bc();
}

// File 0x006498, text +0x006318. Test at 0x006494.
extern "C" void field_ro_guard_at_006498_exit_0064f8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00649c();
}

// File 0x0064b8, text +0x006338. Test at 0x0064b4.
extern "C" void field_ro_guard_at_0064b8_exit_0064f4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0064bc();
}

// File 0x006584, text +0x006404. Test at 0x00657c.
extern "C" void field_ro_guard_at_006584_exit_0065bc(unsigned word_0)
{
    if (word_0 - 1u == 0u)
        return;
    cro_target_FieldRo_resume_006588();
}

// File 0x0065b4, text +0x006434. Test at 0x0065ac.
extern "C" void field_ro_guard_at_0065b4_exit_0065cc(unsigned word_0)
{
    if (word_0 - 1u == 0u)
        return;
    cro_target_FieldRo_resume_0065b8();
}

// File 0x0068d8, text +0x006758. Test at 0x0068d0.
extern "C" void field_ro_loop_at_0068d8_exit_006900(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0068dc();
}

// File 0x006c28, text +0x006aa8. Test at 0x006c18.
extern "C" void field_ro_loop_at_006c28_exit_006bdc(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_006c2c();
}

// File 0x006ca8, text +0x006b28. Test at 0x006ca4.
extern "C" void field_ro_loop_at_006ca8_exit_006cec(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_006cac();
}

// File 0x006dec, text +0x006c6c. Test at 0x006de8.
extern "C" void field_ro_guard_at_006dec_exit_006dfc(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_006df0();
}

// File 0x006fe0, text +0x006e60. Test at 0x006fdc.
extern "C" void field_ro_loop_at_006fe0_exit_007998(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_006fe4();
}

// File 0x007a30, text +0x0078b0. Test at 0x007a2c.
extern "C" void field_ro_loop_at_007a30_exit_007a4c(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_007a34();
}

// File 0x007b70, text +0x0079f0. Test at 0x007b68.
extern "C" void field_ro_guard_at_007b70_exit_007b58(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_007b74();
}

// File 0x007d04, text +0x007b84. Test at 0x007d00.
extern "C" void field_ro_loop_at_007d04_exit_007d20(unsigned, unsigned word_1)
{
    for (unsigned index = 0; index < word_1; ++index)
        cro_target_FieldRo_resume_007d08();
}

// File 0x007e40, text +0x007cc0. Test at 0x007e38.
extern "C" void field_ro_loop_at_007e40_exit_007e60(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_007e44();
}

// File 0x007f0c, text +0x007d8c. Test at 0x007f08.
extern "C" void field_ro_loop_at_007f0c_exit_007f54(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_007f10();
}

// File 0x0081e8, text +0x008068. Test at 0x0081e4.
extern "C" void field_ro_loop_at_0081e8_exit_008230(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0081ec();
}

// File 0x008250, text +0x0080d0. Test at 0x00824c.
extern "C" void field_ro_loop_at_008250_exit_008298(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_008254();
}

// File 0x0083cc, text +0x00824c. Test at 0x0083c0.
extern "C" void field_ro_guard_at_0083cc_exit_0083dc(unsigned, unsigned word_1)
{
    if (word_1 - word_5 == 0u)
        return;
    cro_target_FieldRo_resume_0083d0();
}

// File 0x008584, text +0x008404. Test at 0x00857c.
extern "C" void field_ro_loop_at_008584_exit_0085b4(unsigned, unsigned, unsigned, unsigned word_3)
{
    for (unsigned index = 0; index < word_3; ++index)
        cro_target_FieldRo_resume_008588();
}

// File 0x008884, text +0x008704. Test at 0x00887c.
extern "C" void field_ro_guard_at_008884_exit_0088a8(unsigned word_0)
{
    if (word_0 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_008888();
}

// File 0x0088d4, text +0x008754. Test at 0x0088d0.
extern "C" void field_ro_guard_at_0088d4_exit_0088e0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0088d8();
}

// File 0x0088f4, text +0x008774. Test at 0x0088ec.
extern "C" void field_ro_guard_at_0088f4_exit_008900(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0088f8();
}

// File 0x00890c, text +0x00878c. Test at 0x008908.
extern "C" void field_ro_guard_at_00890c_exit_008950()
{
    if (word_4 == 0u)
        return;
    cro_target_FieldRo_resume_008910();
}

// File 0x008918, text +0x008798. Test at 0x008914.
extern "C" void field_ro_guard_at_008918_exit_008924(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00891c();
}

// File 0x008934, text +0x0087b4. Test at 0x008930.
extern "C" void field_ro_guard_at_008934_exit_008940(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_008938();
}

// File 0x008aa8, text +0x008928. Test at 0x008aa4.
extern "C" void field_ro_guard_at_008aa8_exit_008ac8(unsigned, unsigned word_1, unsigned word_2)
{
    if (word_2 - word_1 == 0u)
        return;
    cro_target_FieldRo_resume_008aac();
}

// File 0x008b30, text +0x0089b0. Test at 0x008b28.
extern "C" void field_ro_guard_at_008b30_exit_008bb4(unsigned word_0)
{
    if (word_0 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_008b34();
}

// File 0x008b4c, text +0x0089cc. Test at 0x008b48.
extern "C" void field_ro_guard_at_008b4c_exit_008b68(unsigned, unsigned word_1)
{
    if (word_1 - 255u == 0u)
        return;
    cro_target_FieldRo_resume_008b50();
}

// File 0x008b90, text +0x008a10. Test at 0x008b8c.
extern "C" void field_ro_guard_at_008b90_exit_008bb0(unsigned, unsigned word_1, unsigned word_2)
{
    if (word_2 - word_1 == 0u)
        return;
    cro_target_FieldRo_resume_008b94();
}

// File 0x008bd8, text +0x008a58. Test at 0x008bd4.
extern "C" void field_ro_guard_at_008bd8_exit_008cec(unsigned word_0)
{
    if (word_0 - 233u == 0u)
        return;
    cro_target_FieldRo_resume_008bdc();
}

// File 0x009250, text +0x0090d0. Test at 0x00924c.
extern "C" void field_ro_guard_at_009250_exit_009310(unsigned, unsigned word_1)
{
    if (word_1 == -1u)
        return;
    cro_target_FieldRo_resume_009254();
}

// File 0x009ac8, text +0x009948. Test at 0x009ac0.
extern "C" void field_ro_guard_at_009ac8_exit_009b00(unsigned word_0)
{
    if (word_0 < 60u)
        return;
    cro_target_FieldRo_resume_009acc();
}

// File 0x009b48, text +0x0099c8. Test at 0x009b44.
extern "C" void field_ro_guard_at_009b48_exit_009bdc(unsigned word_0)
{
    if (word_0 - 233u == 0u)
        return;
    cro_target_FieldRo_resume_009b4c();
}

// File 0x009ba8, text +0x009a28. Test at 0x009ba4.
extern "C" void field_ro_guard_at_009ba8_exit_009bc4(unsigned, unsigned word_1)
{
    if (word_1 - 255u == 0u)
        return;
    cro_target_FieldRo_resume_009bac();
}

// File 0x009db4, text +0x009c34. Test at 0x009dac.
extern "C" void field_ro_loop_at_009db4_exit_009de4(unsigned, unsigned, unsigned, unsigned word_3)
{
    for (unsigned index = 0; index < word_3; ++index)
        cro_target_FieldRo_resume_009db8();
}

// File 0x00a058, text +0x009ed8. Test at 0x00a054.
extern "C" void field_ro_guard_at_00a058_exit_00a0d8(unsigned, unsigned word_1)
{
    if (word_1 == -1u)
        return;
    cro_target_FieldRo_resume_00a05c();
}

// File 0x00a170, text +0x009ff0. Test at 0x00a16c.
extern "C" void field_ro_guard_at_00a170_exit_00a17c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00a174();
}

// File 0x00a190, text +0x00a010. Test at 0x00a188.
extern "C" void field_ro_guard_at_00a190_exit_00a19c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00a194();
}

// File 0x00a1a8, text +0x00a028. Test at 0x00a1a4.
extern "C" void field_ro_guard_at_00a1a8_exit_00a1ec()
{
    if (word_4 == 0u)
        return;
    cro_target_FieldRo_resume_00a1ac();
}

// File 0x00a1b4, text +0x00a034. Test at 0x00a1b0.
extern "C" void field_ro_guard_at_00a1b4_exit_00a1c0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00a1b8();
}

// File 0x00a1d0, text +0x00a050. Test at 0x00a1cc.
extern "C" void field_ro_guard_at_00a1d0_exit_00a1dc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00a1d4();
}

// File 0x00a394, text +0x00a214. Test at 0x00a354.
extern "C" void field_ro_guard_at_00a394_exit_00a404()
{
    if (word_8 == 0u)
        return;
    cro_target_FieldRo_resume_00a398();
}

// File 0x00ac10, text +0x00aa90. Test at 0x00ac08.
extern "C" void field_ro_guard_at_00ac10_exit_00ac3c()
{
    if (word_4 == -1u)
        return;
    cro_target_FieldRo_resume_00ac14();
}

// File 0x00acdc, text +0x00ab5c. Test at 0x00acd0.
extern "C" void field_ro_guard_at_00acdc_exit_00acec(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_00ace0();
}

// File 0x00af60, text +0x00ade0. Test at 0x00af5c.
extern "C" void field_ro_guard_at_00af60_exit_00af70(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (static_cast<int>(word_3) < static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_00af64();
}

// File 0x00af78, text +0x00adf8. Test at 0x00af74.
extern "C" void field_ro_guard_at_00af78_exit_00af88(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (static_cast<int>(word_3) < static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_00af7c();
}

// File 0x00af90, text +0x00ae10. Test at 0x00af8c.
extern "C" void field_ro_guard_at_00af90_exit_00afa0(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (static_cast<int>(word_3) < static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_00af94();
}

// File 0x00b2f4, text +0x00b174. Test at 0x00b2ec.
extern "C" void field_ro_guard_at_00b2f4_exit_00b320(unsigned word_0)
{
    if (word_0 == 32u)
        return;
    cro_target_FieldRo_resume_00b2f8();
}

// File 0x00cdc8, text +0x00cc48. Test at 0x00cdc0.
extern "C" void field_ro_guard_at_00cdc8_exit_00cdfc()
{
    if (word_5 == 0u)
        return;
    cro_target_FieldRo_resume_00cdcc();
}

// File 0x00d16c, text +0x00cfec. Test at 0x00d168.
extern "C" void field_ro_guard_at_00d16c_exit_00d1ac(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_00d170();
}

// File 0x00d1c0, text +0x00d040. Test at 0x00d1b8.
extern "C" void field_ro_guard_at_00d1c0_exit_00d1f4(unsigned word_0)
{
    if ((word_4 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_00d1c4();
}

// File 0x00d1d8, text +0x00d058. Test at 0x00d1d0.
extern "C" void field_ro_guard_at_00d1d8_exit_00d1f4(unsigned word_0)
{
    if ((word_4 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_00d1dc();
}

// File 0x00d1f0, text +0x00d070. Test at 0x00d1e8.
extern "C" void field_ro_guard_at_00d1f0_exit_00d2bc(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_00d1f4();
}

// File 0x00d3fc, text +0x00d27c. Test at 0x00d3f4.
extern "C" void field_ro_loop_at_00d3fc_exit_00d428(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_00d400();
}

// File 0x00d4dc, text +0x00d35c. Test at 0x00d4d4.
extern "C" void field_ro_guard_at_00d4dc_exit_00d4fc(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_00d4e0();
}

// File 0x00dfc4, text +0x00de44. Test at 0x00dfc0.
extern "C" void field_ro_guard_at_00dfc4_exit_00dfdc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00dfc8();
}

// File 0x00e8d4, text +0x00e754. Test at 0x00e8cc.
extern "C" void field_ro_loop_at_00e8d4_exit_00e994()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_00e8d8();
}

// File 0x00ed9c, text +0x00ec1c. Test at 0x00ed98.
extern "C" void field_ro_guard_at_00ed9c_exit_00edfc(unsigned word_0)
{
    if (word_0 == -2u)
        return;
    cro_target_FieldRo_resume_00eda0();
}

// File 0x00efc4, text +0x00ee44. Test at 0x00efc0.
extern "C" void field_ro_guard_at_00efc4_exit_00efd8()
{
    if (word_4 != -1u)
        return;
    cro_target_FieldRo_resume_00efc8();
}

// File 0x00fb9c, text +0x00fa1c. Test at 0x00fb94.
extern "C" void field_ro_guard_at_00fb9c_exit_00fbe8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_00fba0();
}

// File 0x00fbb4, text +0x00fa34. Test at 0x00fbac.
extern "C" void field_ro_guard_at_00fbb4_exit_00fbe8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_00fbb8();
}

// File 0x00fbcc, text +0x00fa4c. Test at 0x00fbc4.
extern "C" void field_ro_guard_at_00fbcc_exit_00fbe8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_00fbd0();
}

// File 0x00fbe4, text +0x00fa64. Test at 0x00fbdc.
extern "C" void field_ro_guard_at_00fbe4_exit_00fc18(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_00fbe8();
}

// File 0x010534, text +0x0103b4. Test at 0x010530.
extern "C" void field_ro_guard_at_010534_exit_01055c()
{
    if (word_4 == 0u)
        return;
    cro_target_FieldRo_resume_010538();
}

// File 0x010540, text +0x0103c0. Test at 0x01053c.
extern "C" void field_ro_guard_at_010540_exit_01055c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_010544();
}

// File 0x01062c, text +0x0104ac. Test at 0x010624.
extern "C" void field_ro_guard_at_01062c_exit_0106d8(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_010630();
}

// File 0x01073c, text +0x0105bc. Test at 0x010738.
extern "C" void field_ro_guard_at_01073c_exit_010758(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_010740();
}

// File 0x01090c, text +0x01078c. Test at 0x010904.
extern "C" void field_ro_guard_at_01090c_exit_010928(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_010910();
}

// File 0x01113c, text +0x010fbc. Test at 0x011138.
extern "C" void field_ro_guard_at_01113c_exit_01122c(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 == 0u)
        return;
    cro_target_FieldRo_resume_011140();
}

// File 0x011240, text +0x0110c0. Test at 0x011238.
extern "C" void field_ro_guard_at_011240_exit_011250(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_011244();
}

// File 0x011720, text +0x0115a0. Test at 0x01171c.
extern "C" void field_ro_guard_at_011720_exit_011760(unsigned word_0)
{
    if ((word_4 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_011724();
}

// File 0x011734, text +0x0115b4. Test at 0x011730.
extern "C" void field_ro_guard_at_011734_exit_011760(unsigned word_0)
{
    if ((word_4 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_011738();
}

// File 0x011748, text +0x0115c8. Test at 0x011744.
extern "C" void field_ro_guard_at_011748_exit_011760(unsigned word_0)
{
    if ((word_4 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_01174c();
}

// File 0x01175c, text +0x0115dc. Test at 0x011758.
extern "C" void field_ro_guard_at_01175c_exit_0117d8(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_011760();
}

// File 0x011af8, text +0x011978. Test at 0x011af4.
extern "C" void field_ro_guard_at_011af8_exit_011b18(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_011afc();
}

// File 0x011b88, text +0x011a08. Test at 0x011b84.
extern "C" void field_ro_guard_at_011b88_exit_011c08(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_011b8c();
}

// File 0x011b90, text +0x011a10. Test at 0x011b8c.
extern "C" void field_ro_guard_at_011b90_exit_011d68(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_011b94();
}

// File 0x011ca8, text +0x011b28. Test at 0x011ca0.
extern "C" void field_ro_guard_at_011ca8_exit_011cb8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_011cac();
}

// File 0x011d38, text +0x011bb8. Test at 0x011d30.
extern "C" void field_ro_guard_at_011d38_exit_011d4c()
{
    if (word_4 == 0u)
        return;
    cro_target_FieldRo_resume_011d3c();
}

// File 0x011dc0, text +0x011c40. Test at 0x011dbc.
extern "C" void field_ro_guard_at_011dc0_exit_011e40(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_011dc4();
}

// File 0x011dc8, text +0x011c48. Test at 0x011dc4.
extern "C" void field_ro_guard_at_011dc8_exit_011fa0(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_011dcc();
}

// File 0x011ee0, text +0x011d60. Test at 0x011ed8.
extern "C" void field_ro_guard_at_011ee0_exit_011ef0(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_011ee4();
}

// File 0x011f70, text +0x011df0. Test at 0x011f68.
extern "C" void field_ro_guard_at_011f70_exit_011f84()
{
    if (word_4 == 0u)
        return;
    cro_target_FieldRo_resume_011f74();
}

// File 0x0125c4, text +0x012444. Test at 0x0125c0.
extern "C" void field_ro_guard_at_0125c4_exit_012600(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_0125c8();
}

// File 0x01261c, text +0x01249c. Test at 0x012618.
extern "C" void field_ro_guard_at_01261c_exit_012640(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_012620();
}

// File 0x01287c, text +0x0126fc. Test at 0x012878.
extern "C" void field_ro_guard_at_01287c_exit_0128a4(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        return;
    cro_target_FieldRo_resume_012880();
}

// File 0x013a54, text +0x0138d4. Test at 0x013a50.
extern "C" void field_ro_guard_at_013a54_exit_013a78(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_013a58();
}

// File 0x013a74, text +0x0138f4. Test at 0x013a70.
extern "C" void field_ro_guard_at_013a74_exit_013a90(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_013a78();
}

// File 0x014134, text +0x013fb4. Test at 0x0140f0.
extern "C" void field_ro_guard_at_014134_exit_014174(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        return;
    cro_target_FieldRo_resume_014138();
}

// File 0x014380, text +0x014200. Test at 0x014378.
extern "C" void field_ro_guard_at_014380_exit_014394(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_014384();
}

// File 0x014610, text +0x014490. Test at 0x01460c.
extern "C" void field_ro_guard_at_014610_exit_014624(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_014614();
}

// File 0x014640, text +0x0144c0. Test at 0x01463c.
extern "C" void field_ro_guard_at_014640_exit_014668(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_014644();
}

// File 0x014854, text +0x0146d4. Test at 0x014850.
extern "C" void field_ro_guard_at_014854_exit_0148cc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_014858();
}

// File 0x0148e8, text +0x014768. Test at 0x0148e4.
extern "C" void field_ro_guard_at_0148e8_exit_014914(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_0148ec();
}

// File 0x014e84, text +0x014d04. Test at 0x014e80.
extern "C" void field_ro_guard_at_014e84_exit_014e94(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_014e88();
}

// File 0x014e9c, text +0x014d1c. Test at 0x014e98.
extern "C" void field_ro_guard_at_014e9c_exit_014eb4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_014ea0();
}

// File 0x015074, text +0x014ef4. Test at 0x01506c.
extern "C" void field_ro_guard_at_015074_exit_015088(unsigned word_0)
{
    if ((word_5 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_015078();
}

// File 0x01511c, text +0x014f9c. Test at 0x015118.
extern "C" void field_ro_guard_at_01511c_exit_015134(unsigned word_0)
{
    if ((word_5 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_015120();
}

// File 0x01576c, text +0x0155ec. Test at 0x015760.
extern "C" void field_ro_guard_at_01576c_exit_015778(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_015770();
}

// File 0x015898, text +0x015718. Test at 0x015894.
extern "C" void field_ro_guard_at_015898_exit_015910(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_01589c();
}

// File 0x01618c, text +0x01600c. Test at 0x016178.
extern "C" void field_ro_guard_at_01618c_exit_0161a4(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_016190();
}

// File 0x016198, text +0x016018. Test at 0x016194.
extern "C" void field_ro_guard_at_016198_exit_0161b8(unsigned, unsigned word_1)
{
    if (word_1 > 19u)
        return;
    cro_target_FieldRo_resume_01619c();
}

// File 0x016900, text +0x016780. Test at 0x0168fc.
extern "C" void field_ro_guard_at_016900_exit_016918(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_016904();
}

// File 0x016dcc, text +0x016c4c. Test at 0x016dc8.
extern "C" void field_ro_guard_at_016dcc_exit_016de4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_016dd0();
}

// File 0x0173f0, text +0x017270. Test at 0x0173e8.
extern "C" void field_ro_guard_at_0173f0_exit_017420(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0173f4();
}

// File 0x017444, text +0x0172c4. Test at 0x01743c.
extern "C" void field_ro_guard_at_017444_exit_01746c(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_017448();
}

// File 0x0178f4, text +0x017774. Test at 0x0178ec.
extern "C" void field_ro_guard_at_0178f4_exit_017918(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0178f8();
}

// File 0x017954, text +0x0177d4. Test at 0x01794c.
extern "C" void field_ro_guard_at_017954_exit_01797c(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_017958();
}

// File 0x017a6c, text +0x0178ec. Test at 0x017a5c.
extern "C" void field_ro_guard_at_017a6c_exit_017a58(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_017a70();
}

// File 0x017ad8, text +0x017958. Test at 0x017ad0.
extern "C" void field_ro_guard_at_017ad8_exit_017b04(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_017adc();
}

// File 0x0185ec, text +0x01846c. Test at 0x0185e8.
extern "C" void field_ro_guard_at_0185ec_exit_0186cc(unsigned word_0)
{
    if (word_0 == 3u)
        return;
    cro_target_FieldRo_resume_0185f0();
}

// File 0x0185fc, text +0x01847c. Test at 0x0185f8.
extern "C" void field_ro_guard_at_0185fc_exit_0186cc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_018600();
}

// File 0x018634, text +0x0184b4. Test at 0x018630.
extern "C" void field_ro_guard_at_018634_exit_0186cc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_018638();
}

// File 0x0186e4, text +0x018564. Test at 0x0186e0.
extern "C" void field_ro_guard_at_0186e4_exit_0187c4(unsigned word_0)
{
    if (word_0 == 3u)
        return;
    cro_target_FieldRo_resume_0186e8();
}

// File 0x0186f4, text +0x018574. Test at 0x0186f0.
extern "C" void field_ro_guard_at_0186f4_exit_0187c4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0186f8();
}

// File 0x01872c, text +0x0185ac. Test at 0x018728.
extern "C" void field_ro_guard_at_01872c_exit_0187c4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_018730();
}

// File 0x018aa8, text +0x018928. Test at 0x018a98.
extern "C" void field_ro_loop_at_018aa8_exit_018ad8(unsigned, unsigned, unsigned, unsigned word_3)
{
    for (unsigned index = 0; index < word_3; ++index)
        cro_target_FieldRo_resume_018aac();
}

// File 0x018b78, text +0x0189f8. Test at 0x018b64.
extern "C" void field_ro_loop_at_018b78_exit_018ba8(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_018b7c();
}

// File 0x019360, text +0x0191e0. Test at 0x01935c.
extern "C" void field_ro_guard_at_019360_exit_019358()
{
    if ((word_4 = word_5) == 0u)
        return;
    cro_target_FieldRo_resume_019364();
}

// File 0x0194ac, text +0x01932c. Test at 0x0194a8.
extern "C" void field_ro_guard_at_0194ac_exit_0194a4()
{
    if ((word_4 = word_5) == 0u)
        return;
    cro_target_FieldRo_resume_0194b0();
}

// File 0x0194d8, text +0x019358. Test at 0x0194d0.
extern "C" void field_ro_guard_at_0194d8_exit_0194a4(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_0194dc();
}

// File 0x0196ac, text +0x01952c. Test at 0x0196a8.
extern "C" void field_ro_guard_at_0196ac_exit_0196a4()
{
    if ((word_4 = word_5) == 0u)
        return;
    cro_target_FieldRo_resume_0196b0();
}

// File 0x0196e4, text +0x019564. Test at 0x0196dc.
extern "C" void field_ro_guard_at_0196e4_exit_0196a4(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_0196e8();
}

// File 0x0198c0, text +0x019740. Test at 0x0198bc.
extern "C" void field_ro_guard_at_0198c0_exit_0198b4()
{
    if ((word_4 = word_5) == 0u)
        return;
    cro_target_FieldRo_resume_0198c4();
}

// File 0x019a54, text +0x0198d4. Test at 0x019a50.
extern "C" void field_ro_guard_at_019a54_exit_019a48()
{
    if ((word_4 = word_6) == 0u)
        return;
    cro_target_FieldRo_resume_019a58();
}

// File 0x01a390, text +0x01a210. Test at 0x01a38c.
extern "C" void field_ro_guard_at_01a390_exit_01a384()
{
    if ((word_4 = word_6) == 0u)
        return;
    cro_target_FieldRo_resume_01a394();
}

// File 0x01a534, text +0x01a3b4. Test at 0x01a530.
extern "C" void field_ro_guard_at_01a534_exit_01a524()
{
    if ((word_4 = word_6) == 0u)
        return;
    cro_target_FieldRo_resume_01a538();
}

// File 0x01a988, text +0x01a808. Test at 0x01a984.
extern "C" void field_ro_guard_at_01a988_exit_01a97c()
{
    if (word_6 == 0u)
        return;
    cro_target_FieldRo_resume_01a98c();
}

// File 0x01aa90, text +0x01a910. Test at 0x01aa8c.
extern "C" void field_ro_guard_at_01aa90_exit_01aa84()
{
    if ((word_4 = word_5) == 0u)
        return;
    cro_target_FieldRo_resume_01aa94();
}

// File 0x01ab38, text +0x01a9b8. Test at 0x01ab34.
extern "C" void field_ro_guard_at_01ab38_exit_01abac(unsigned, unsigned word_1)
{
    if (word_1 == 3u)
        return;
    cro_target_FieldRo_resume_01ab3c();
}

// File 0x01ab8c, text +0x01aa0c. Test at 0x01ab80.
extern "C" void field_ro_guard_at_01ab8c_exit_01abb4(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_01ab90();
}

// File 0x01ac30, text +0x01aab0. Test at 0x01ac2c.
extern "C" void field_ro_guard_at_01ac30_exit_01ac24()
{
    if ((word_4 = word_6) == 0u)
        return;
    cro_target_FieldRo_resume_01ac34();
}

// File 0x01b038, text +0x01aeb8. Test at 0x01b034.
extern "C" void field_ro_guard_at_01b038_exit_01b030()
{
    if ((word_4 = word_5) == 0u)
        return;
    cro_target_FieldRo_resume_01b03c();
}

// File 0x01c22c, text +0x01c0ac. Test at 0x01c224.
extern "C" void field_ro_guard_at_01c22c_exit_01c23c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_01c230();
}

// File 0x01c4dc, text +0x01c35c. Test at 0x01c4d8.
extern "C" void field_ro_guard_at_01c4dc_exit_01c548()
{
    if (word_4 == -1u)
        return;
    cro_target_FieldRo_resume_01c4e0();
}

// File 0x01c5a8, text +0x01c428. Test at 0x01c5a4.
extern "C" void field_ro_guard_at_01c5a8_exit_01c568()
{
    if (static_cast<int>(word_4) < static_cast<int>(4u))
        return;
    cro_target_FieldRo_resume_01c5ac();
}

// File 0x01ccb8, text +0x01cb38. Test at 0x01ccb0.
extern "C" void field_ro_loop_at_01ccb8_exit_01cd30(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_01ccbc();
}

// File 0x01cd10, text +0x01cb90. Test at 0x01cd08.
extern "C" void field_ro_guard_at_01cd10_exit_01cd30()
{
    if (word_4 == -1u)
        return;
    cro_target_FieldRo_resume_01cd14();
}

// File 0x01cd44, text +0x01cbc4. Test at 0x01cd38.
extern "C" void field_ro_loop_at_01cd44_exit_01cd68(unsigned, unsigned word_1)
{
    for (unsigned index = 0; index < word_1; ++index)
        cro_target_FieldRo_resume_01cd48();
}

// File 0x01cde0, text +0x01cc60. Test at 0x01cdd8.
extern "C" void field_ro_loop_at_01cde0_exit_01cf0c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_01cde4();
}

// File 0x01ce38, text +0x01ccb8. Test at 0x01ce30.
extern "C" void field_ro_guard_at_01ce38_exit_01cf0c()
{
    if (word_4 == -1u)
        return;
    cro_target_FieldRo_resume_01ce3c();
}

// File 0x01ce5c, text +0x01ccdc. Test at 0x01ce50.
extern "C" void field_ro_guard_at_01ce5c_exit_01ceec(unsigned word_0)
{
    if (word_0 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_01ce60();
}

// File 0x01cf3c, text +0x01cdbc. Test at 0x01cf38.
extern "C" void field_ro_guard_at_01cf3c_exit_01cf4c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_01cf40();
}

// File 0x01d454, text +0x01d2d4. Test at 0x01d44c.
extern "C" void field_ro_loop_at_01d454_exit_01d480(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_01d458();
}

// File 0x01dbec, text +0x01da6c. Test at 0x01dbc0.
extern "C" void field_ro_guard_at_01dbec_exit_01dbfc()
{
    if (word_6 >= 10u)
        return;
    cro_target_FieldRo_resume_01dbf0();
}

// File 0x01e0e8, text +0x01df68. Test at 0x01e0e0.
extern "C" void field_ro_guard_at_01e0e8_exit_01e144(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_01e0ec();
}

// File 0x01e35c, text +0x01e1dc. Test at 0x01e358.
extern "C" void field_ro_loop_at_01e35c_exit_01e408(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_01e360();
}

// File 0x01e664, text +0x01e4e4. Test at 0x01e660.
extern "C" void field_ro_guard_at_01e664_exit_01e670(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_01e668();
}

// File 0x01e684, text +0x01e504. Test at 0x01e680.
extern "C" void field_ro_guard_at_01e684_exit_01e694(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_01e688();
}

// File 0x01e69c, text +0x01e51c. Test at 0x01e698.
extern "C" void field_ro_guard_at_01e69c_exit_01e6a8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_01e6a0();
}

// File 0x01f974, text +0x01f7f4. Test at 0x01f968.
extern "C" void field_ro_loop_at_01f974_exit_01fab8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_01f978();
}

// File 0x01f9d4, text +0x01f854. Test at 0x01f9bc.
extern "C" void field_ro_loop_at_01f9d4_exit_01fa04(unsigned, unsigned word_1)
{
    for (unsigned index = 0; index < word_1; ++index)
        cro_target_FieldRo_resume_01f9d8();
}

// File 0x01fc9c, text +0x01fb1c. Test at 0x01fc94.
extern "C" void field_ro_loop_at_01fc9c_exit_01fccc(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_01fca0();
}

// File 0x01febc, text +0x01fd3c. Test at 0x01feb4.
extern "C" void field_ro_guard_at_01febc_exit_01fea0(unsigned, unsigned, unsigned word_2)
{
    if (word_2 < 10u)
        return;
    cro_target_FieldRo_resume_01fec0();
}

// File 0x01ff3c, text +0x01fdbc. Test at 0x01ff30.
extern "C" void field_ro_guard_at_01ff3c_exit_01ffc4(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_01ff40();
}

// File 0x01ffdc, text +0x01fe5c. Test at 0x01ffd4.
extern "C" void field_ro_guard_at_01ffdc_exit_020068(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_01ffe0();
}

// File 0x0200a8, text +0x01ff28. Test at 0x02009c.
extern "C" void field_ro_loop_at_0200a8_exit_020188(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0200ac();
}

// File 0x020100, text +0x01ff80. Test at 0x0200f4.
extern "C" void field_ro_loop_at_020100_exit_02012c(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_020104();
}

// File 0x020550, text +0x0203d0. Test at 0x02054c.
extern "C" void field_ro_guard_at_020550_exit_020568(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_020554();
}

// File 0x020814, text +0x020694. Test at 0x02080c.
extern "C" void field_ro_loop_at_020814_exit_020840(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_020818();
}

// File 0x0208e0, text +0x020760. Test at 0x0208d8.
extern "C" void field_ro_loop_at_0208e0_exit_02090c(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_0208e4();
}

// File 0x0209b0, text +0x020830. Test at 0x0209a4.
extern "C" void field_ro_guard_at_0209b0_exit_0209e4(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 - 255u != 0u)
        return;
    cro_target_FieldRo_resume_0209b4();
}

// File 0x02145c, text +0x0212dc. Test at 0x021458.
extern "C" void field_ro_guard_at_02145c_exit_0214ac(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_021460();
}

// File 0x0215a8, text +0x021428. Test at 0x0215a0.
extern "C" void field_ro_loop_at_0215a8_exit_021740(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0215ac();
}

// File 0x02253c, text +0x0223bc. Test at 0x022534.
extern "C" void field_ro_guard_at_02253c_exit_0225a4(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_022540();
}

// File 0x022a10, text +0x022890. Test at 0x022a08.
extern "C" void field_ro_guard_at_022a10_exit_022a28(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_022a14();
}

// File 0x022bb0, text +0x022a30. Test at 0x022ba8.
extern "C" void field_ro_guard_at_022bb0_exit_022c08(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_022bb4();
}
#endif
