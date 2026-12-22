#ifdef NON_MATCHING
// The second comparison runs only when the first condition holds.
// Preserve the original load width and map the local return to the
// exit in the function name. Other instructions retain their placements.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(3) unsigned word_6;
__global_reg(5) unsigned word_8;
extern "C" {
void cro_target_FieldRo_resume_003388();
void cro_target_FieldRo_resume_006624();
void cro_target_FieldRo_resume_020528();
void cro_target_FieldRo_resume_021c00();
void cro_target_FieldRo_resume_02250c();
void cro_target_FieldRo_resume_023a6c();
void cro_target_FieldRo_resume_025a4c();
void cro_target_FieldRo_resume_026a84();
void cro_target_FieldRo_resume_027ac8();
void cro_target_FieldRo_resume_028cf0();
void cro_target_FieldRo_resume_0291c4();
void cro_target_FieldRo_resume_029224();
void cro_target_FieldRo_resume_029618();
void cro_target_FieldRo_resume_02b6fc();
void cro_target_FieldRo_resume_0326e8();
void cro_target_FieldRo_resume_032a48();
void cro_target_FieldRo_resume_0356cc();
void cro_target_FieldRo_resume_0356f8();
void cro_target_FieldRo_resume_035850();
void cro_target_FieldRo_resume_035e40();
void cro_target_FieldRo_resume_04df28();
void cro_target_FieldRo_resume_052734();
void cro_target_FieldRo_resume_05386c();
void cro_target_FieldRo_resume_0538fc();
void cro_target_FieldRo_resume_0552a4();
void cro_target_FieldRo_resume_055330();
void cro_target_FieldRo_resume_0553e0();
void cro_target_FieldRo_resume_0558e0();
void cro_target_FieldRo_resume_05e8bc();
void cro_target_FieldRo_resume_063ef8();
void cro_target_FieldRo_resume_0646f0();
void cro_target_FieldRo_resume_064d1c();
void cro_target_FieldRo_resume_067bc4();
void cro_target_FieldRo_resume_06e820();
void cro_target_FieldRo_resume_071d28();
void cro_target_FieldRo_resume_072110();
void cro_target_FieldRo_resume_075094();
void cro_target_FieldRo_resume_080650();
void cro_target_FieldRo_resume_0846e0();
void cro_target_FieldRo_resume_0852b4();
void cro_target_FieldRo_resume_0865ac();
void cro_target_FieldRo_resume_08b4ec();
void cro_target_FieldRo_resume_08d5a4();
}

// File 0x003370, text +0x0031f0.
extern "C" void field_ro_linked_tests_at_003370_exit_0035cc(unsigned, unsigned word_1)
{
    if (!(word_1 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 112u) != 0u))
        return;
    cro_target_FieldRo_resume_003388();
}

// File 0x006614, text +0x006494.
extern "C" void field_ro_linked_tests_at_006614_exit_006634(unsigned word_0, unsigned word_1)
{
    if (!(word_1 != 0u && *reinterpret_cast<const unsigned *>(word_0 + 32u) != 0u))
        return;
    cro_target_FieldRo_resume_006624();
}

// File 0x020518, text +0x020398.
extern "C" void field_ro_linked_tests_at_020518_exit_020568(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_5 + 30u) != 0u))
        return;
    cro_target_FieldRo_resume_020528();
}

// File 0x021bf0, text +0x021a70.
extern "C" void field_ro_linked_tests_at_021bf0_exit_021c50(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_0 + 76u) != 0u))
        return;
    cro_target_FieldRo_resume_021c00();
}

// File 0x0224fc, text +0x02237c.
extern "C" void field_ro_linked_tests_at_0224fc_exit_0225a4(unsigned word_0)
{
    if (!((word_0 & 16u) != 0u && *reinterpret_cast<const unsigned *>(word_4 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_02250c();
}

// File 0x023a5c, text +0x0238dc.
extern "C" void field_ro_linked_tests_at_023a5c_exit_023b08()
{
    if (!(word_8 != 0u && *reinterpret_cast<const unsigned short *>(word_4 + 122u) != 0u))
        return;
    cro_target_FieldRo_resume_023a6c();
}

// File 0x025a3c, text +0x0258bc.
extern "C" void field_ro_linked_tests_at_025a3c_exit_025a7c(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_0 + 76u) != 0u))
        return;
    cro_target_FieldRo_resume_025a4c();
}

// File 0x026a74, text +0x0268f4.
extern "C" void field_ro_linked_tests_at_026a74_exit_026ad4(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_026a84();
}

// File 0x027ab8, text +0x027938.
extern "C" void field_ro_linked_tests_at_027ab8_exit_027b08(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_027ac8();
}

// File 0x028ce0, text +0x028b60.
extern "C" void field_ro_linked_tests_at_028ce0_exit_028d0c(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_028cf0();
}

// File 0x0291b4, text +0x029034.
extern "C" void field_ro_linked_tests_at_0291b4_exit_02924c(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_0291c4();
}

// File 0x029214, text +0x029094.
extern "C" void field_ro_linked_tests_at_029214_exit_029240(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_029224();
}

// File 0x029608, text +0x029488.
extern "C" void field_ro_linked_tests_at_029608_exit_029634(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_029618();
}

// File 0x02b6ec, text +0x02b56c.
extern "C" void field_ro_linked_tests_at_02b6ec_exit_02b798()
{
    if (!(word_8 != 0u && *reinterpret_cast<const unsigned short *>(word_4 + 122u) != 0u))
        return;
    cro_target_FieldRo_resume_02b6fc();
}

// File 0x0326d8, text +0x032558.
extern "C" void field_ro_linked_tests_at_0326d8_exit_032708(unsigned, unsigned, unsigned word_2)
{
    if (!(word_2 == 0u && *reinterpret_cast<const unsigned char *>(word_4 + 236u) == 0u))
        return;
    cro_target_FieldRo_resume_0326e8();
}

// File 0x032a38, text +0x0328b8.
extern "C" void field_ro_linked_tests_at_032a38_exit_032a68(unsigned, unsigned word_1)
{
    if (!(word_1 == 0u && *reinterpret_cast<const unsigned char *>(word_4 + 236u) == 0u))
        return;
    cro_target_FieldRo_resume_032a48();
}

// File 0x0356bc, text +0x03553c.
extern "C" void field_ro_linked_tests_at_0356bc_exit_035714(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_0356cc();
}

// File 0x0356e8, text +0x035568.
extern "C" void field_ro_linked_tests_at_0356e8_exit_035700(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_0356f8();
}

// File 0x035840, text +0x0356c0.
extern "C" void field_ro_linked_tests_at_035840_exit_035700(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 16u) != 0u))
        return;
    cro_target_FieldRo_resume_035850();
}

// File 0x035e30, text +0x035cb0.
extern "C" void field_ro_linked_tests_at_035e30_exit_035f0c(unsigned word_0, unsigned word_1)
{
    if (!(word_1 == 0u && *reinterpret_cast<const unsigned *>(word_0 + 224u) == 0u))
        return;
    cro_target_FieldRo_resume_035e40();
}

// File 0x04df1c, text +0x04dd9c.
extern "C" void field_ro_linked_tests_at_04df1c_exit_04df34(unsigned, unsigned word_1)
{
    if (!(word_1 != -1u && word_6 != 0u))
        return;
    cro_target_FieldRo_resume_04df28();
}

// File 0x052724, text +0x0525a4.
extern "C" void field_ro_linked_tests_at_052724_exit_052928(unsigned word_0)
{
    if (!((word_5 = word_0) != 0u && *reinterpret_cast<const unsigned *>(word_5 + 44u) != 0u))
        return;
    cro_target_FieldRo_resume_052734();
}

// File 0x05385c, text +0x0536dc.
extern "C" void field_ro_linked_tests_at_05385c_exit_0538b8(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 64u) != 0u))
        return;
    cro_target_FieldRo_resume_05386c();
}

// File 0x0538ec, text +0x05376c.
extern "C" void field_ro_linked_tests_at_0538ec_exit_05393c(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 64u) != 0u))
        return;
    cro_target_FieldRo_resume_0538fc();
}

// File 0x055290, text +0x055110.
extern "C" void field_ro_linked_tests_at_055290_exit_055430(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_0 == word_1 && *reinterpret_cast<const unsigned *>(word_4 + 28u) == word_2)
        return;
    cro_target_FieldRo_resume_0552a4();
}

// File 0x055320, text +0x0551a0.
extern "C" void field_ro_linked_tests_at_055320_exit_055354(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 64u) != 0u))
        return;
    cro_target_FieldRo_resume_055330();
}

// File 0x0553d0, text +0x055250.
extern "C" void field_ro_linked_tests_at_0553d0_exit_055404(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 64u) != 0u))
        return;
    cro_target_FieldRo_resume_0553e0();
}

// File 0x0558d0, text +0x055750.
extern "C" void field_ro_linked_tests_at_0558d0_exit_055a04(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_0 + 0u) != 0u))
        return;
    cro_target_FieldRo_resume_0558e0();
}

// File 0x05e8ac, text +0x05e72c.
extern "C" void field_ro_linked_tests_at_05e8ac_exit_05e8c8()
{
    if (!(word_5 != 0u && *reinterpret_cast<const unsigned *>(word_5 + 8u) != 0u))
        return;
    cro_target_FieldRo_resume_05e8bc();
}

// File 0x063ee8, text +0x063d68.
extern "C" void field_ro_linked_tests_at_063ee8_exit_063f40(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_0 + 188u) != 0u))
        return;
    cro_target_FieldRo_resume_063ef8();
}

// File 0x0646e0, text +0x064560.
extern "C" void field_ro_linked_tests_at_0646e0_exit_0647b8(unsigned, unsigned word_1)
{
    if (word_1 == word_4 && *reinterpret_cast<const unsigned *>(word_4 + 4u) == 0u)
        return;
    cro_target_FieldRo_resume_0646f0();
}

// File 0x064d08, text +0x064b88.
extern "C" void field_ro_linked_tests_at_064d08_exit_064d5c(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 248u) != 0u))
        return;
    cro_target_FieldRo_resume_064d1c();
}

// File 0x067bb4, text +0x067a34.
extern "C" void field_ro_linked_tests_at_067bb4_exit_067c04(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned char *>(word_4 + 184u) != 3u))
        return;
    cro_target_FieldRo_resume_067bc4();
}

// File 0x071d14, text +0x071b94.
extern "C" void field_ro_linked_tests_at_071d14_exit_071da8(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_5 + 108u) != 0u))
        return;
    cro_target_FieldRo_resume_071d28();
}

// File 0x072100, text +0x071f80.
extern "C" void field_ro_linked_tests_at_072100_exit_0721a4(unsigned word_0, unsigned word_1)
{
    if (!((word_6 = word_1) != 0u && *reinterpret_cast<const unsigned *>(word_0 + 108u) != 0u))
        return;
    cro_target_FieldRo_resume_072110();
}

// File 0x075084, text +0x074f04.
extern "C" void field_ro_linked_tests_at_075084_exit_075118(unsigned, unsigned, unsigned word_2)
{
    if (!(word_2 != 0u && *reinterpret_cast<const unsigned *>(word_4 + 64u) != 0u))
        return;
    cro_target_FieldRo_resume_075094();
}

// File 0x080644, text +0x0804c4.
extern "C" void field_ro_linked_tests_at_080644_exit_080668(unsigned word_0)
{
    if (word_0 == 0u && word_6 == 0u)
        return;
    cro_target_FieldRo_resume_080650();
}

// File 0x0846d0, text +0x084550.
extern "C" void field_ro_linked_tests_at_0846d0_exit_08475c()
{
    if (!(word_5 != 0u && *reinterpret_cast<const unsigned char *>(word_5 + 184u) != 3u))
        return;
    cro_target_FieldRo_resume_0846e0();
}

// File 0x0852a4, text +0x085124.
extern "C" void field_ro_linked_tests_at_0852a4_exit_0852dc(unsigned word_0)
{
    if (!(word_0 != 0u && *reinterpret_cast<const unsigned *>(word_0 + 192u) != 0u))
        return;
    cro_target_FieldRo_resume_0852b4();
}

// File 0x08659c, text +0x08641c.
extern "C" void field_ro_linked_tests_at_08659c_exit_0865b8(unsigned word_0, unsigned, unsigned word_2, unsigned word_3)
{
    if (!(word_6 == word_2 && *reinterpret_cast<const unsigned *>(word_0 + 4u) == word_3))
        return;
    cro_target_FieldRo_resume_0865ac();
}

// File 0x08b4d4, text +0x08b354.
extern "C" void field_ro_linked_tests_at_08b4d4_exit_08b51c(unsigned word_0)
{
    if (!(word_0 != 4u && word_0 != 9u))
        return;
    cro_target_FieldRo_resume_08b4ec();
}

// File 0x08d58c, text +0x08d40c.
extern "C" void field_ro_linked_tests_at_08d58c_exit_08d5d4(unsigned word_0)
{
    if (!(word_0 != 4u && word_0 != 9u))
        return;
    cro_target_FieldRo_resume_08d5a4();
}
#endif
