#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(3) unsigned word_6;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;

// File 0x00d158, text +0x00cfd8. Test at 0x00d154.
extern "C" void field_ro_conditional_update_at_00d158()
{
    if (word_6 == 0u)
        word_6 = *reinterpret_cast<unsigned *>(word_7 + 20u);
}

// File 0x010028, text +0x00fea8. Test at 0x010024.
extern "C" void field_ro_conditional_update_at_010028()
{
    if (static_cast<int>(word_8) < static_cast<int>(0u))
        word_8 = *reinterpret_cast<unsigned *>(word_6 + 36u);
}

// File 0x01dbd0, text +0x01da50. Test at 0x01dbc0.
extern "C" void field_ro_conditional_update_at_01dbd0()
{
    if (word_6 >= 10u)
        word_7 = 0u;
}

extern "C" void cro_target_FieldRo_resume_01fac8(unsigned);
// File 0x01fac4, text +0x01f944. Test at 0x01fac0.
extern "C" void field_ro_conditional_update_at_01fac4(unsigned word_0)
{
    if (word_7 != 0u)
        word_0 = word_7;
    cro_target_FieldRo_resume_01fac8(word_0);
}

extern "C" void cro_target_FieldRo_resume_01fb1c(unsigned);
// File 0x01fb18, text +0x01f998. Test at 0x01fb14.
extern "C" void field_ro_conditional_update_at_01fb18(unsigned word_0)
{
    if (word_7 != 0u)
        word_0 = word_7;
    cro_target_FieldRo_resume_01fb1c(word_0);
}

// File 0x01fd78, text +0x01fbf8. Test at 0x01fd74.
extern "C" void field_ro_conditional_update_at_01fd78(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 269u) = word_8;
}

// File 0x020564, text +0x0203e4. Test at 0x020560.
extern "C" void field_ro_conditional_update_at_020564()
{
    if (word_8 != 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_02057c(unsigned, unsigned);
// File 0x020578, text +0x0203f8. Test at 0x020574.
extern "C" void field_ro_conditional_update_at_020578(unsigned word_0, unsigned word_1)
{
    if (word_0 != word_4)
        word_1 = word_8;
    cro_target_FieldRo_resume_02057c(word_0, word_1);
}

// File 0x021ce4, text +0x021b64. Test at 0x021ce0.
extern "C" void field_ro_conditional_update_at_021ce4(unsigned word_0)
{
    if (word_0 != 0u)
        word_7 = 1u;
}

extern "C" void cro_target_FieldRo_resume_021d70(unsigned);
// File 0x021d6c, text +0x021bec. Test at 0x021d68.
extern "C" void field_ro_conditional_update_at_021d6c(unsigned word_0)
{
    if (word_7 == 2u)
        word_0 = 1u;
    cro_target_FieldRo_resume_021d70(word_0);
}

// File 0x022ff8, text +0x022e78. Test at 0x022ff4.
extern "C" void field_ro_conditional_update_at_022ff8(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 1u;
}

// File 0x023058, text +0x022ed8. Test at 0x023054.
extern "C" void field_ro_conditional_update_at_023058(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 1u;
}

// File 0x023a60, text +0x0238e0. Test at 0x023a5c.
extern "C" void field_ro_conditional_update_at_023a60()
{
    if (word_8 != 0u)
        word_6 = *reinterpret_cast<unsigned short *>(word_4 + 122u);
}

// File 0x026824, text +0x0266a4. Test at 0x026820.
extern "C" void field_ro_conditional_update_at_026824(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 0u;
}

// File 0x026e24, text +0x026ca4. Test at 0x026e20.
extern "C" void field_ro_conditional_update_at_026e24(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 0u;
}

// File 0x027368, text +0x0271e8. Test at 0x027364.
extern "C" void field_ro_conditional_update_at_027368(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x0274d0, text +0x027350. Test at 0x0274cc.
extern "C" void field_ro_conditional_update_at_0274d0(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 0u;
}

// File 0x027924, text +0x0277a4. Test at 0x027920.
extern "C" void field_ro_conditional_update_at_027924(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 0u;
}

// File 0x027c88, text +0x027b08. Test at 0x027c84.
extern "C" void field_ro_conditional_update_at_027c88(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x027f90, text +0x027e10. Test at 0x027f8c.
extern "C" void field_ro_conditional_update_at_027f90(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x0292c8, text +0x029148. Test at 0x0292c0.
extern "C" void field_ro_conditional_update_at_0292c8(unsigned word_0)
{
    if (word_0 != 0u)
        word_8 = word_4;
}

// File 0x029434, text +0x0292b4. Test at 0x02942c.
extern "C" void field_ro_conditional_update_at_029434(unsigned word_0)
{
    if (word_0 != 0u)
        word_7 = word_4;
}

// File 0x02b6f0, text +0x02b570. Test at 0x02b6ec.
extern "C" void field_ro_conditional_update_at_02b6f0()
{
    if (word_8 != 0u)
        word_6 = *reinterpret_cast<unsigned short *>(word_4 + 122u);
}

// File 0x02bfe0, text +0x02be60. Test at 0x02bfdc.
extern "C" void field_ro_conditional_update_at_02bfe0(unsigned word_0)
{
    if (word_0 != 0u)
        word_8 = 1u;
}

// File 0x032f78, text +0x032df8. Test at 0x032f74.
extern "C" void field_ro_conditional_update_at_032f78(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 92u) = word_8;
}

// File 0x0330a8, text +0x032f28. Test at 0x0330a0.
extern "C" void field_ro_conditional_update_at_0330a8(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 24u) = word_7;
}

// File 0x034430, text +0x0342b0. Test at 0x03442c.
extern "C" void field_ro_conditional_update_at_034430(unsigned word_0, unsigned word_1)
{
    if (word_1 >= word_0)
        *reinterpret_cast<unsigned char *>(word_4 + 4u) = word_7;
}

// File 0x03769c, text +0x03751c. Test at 0x037698.
extern "C" void field_ro_conditional_update_at_03769c(unsigned, unsigned word_1)
{
    if (word_1 != 1u)
        *reinterpret_cast<unsigned *>(word_4) = word_7;
}

// File 0x037770, text +0x0375f0. Test at 0x03776c.
extern "C" void field_ro_conditional_update_at_037770(unsigned, unsigned word_1)
{
    if (word_1 != 1u)
        *reinterpret_cast<unsigned *>(word_4) = word_7;
}

// File 0x037848, text +0x0376c8. Test at 0x037844.
extern "C" void field_ro_conditional_update_at_037848(unsigned, unsigned word_1)
{
    if (word_1 != 1u)
        *reinterpret_cast<unsigned *>(word_4) = word_7;
}

// File 0x037b0c, text +0x03798c. Test at 0x037b08.
extern "C" void field_ro_conditional_update_at_037b0c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_8;
}

// File 0x037b10, text +0x037990. Test at 0x037b08.
extern "C" void field_ro_conditional_update_at_037b10(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 4u) = word_8;
}

// File 0x0380d4, text +0x037f54. Test at 0x0380d0.
extern "C" void field_ro_conditional_update_at_0380d4(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = word_7 + 48u;
}

// File 0x03bf34, text +0x03bdb4. Test at 0x03bf30.
extern "C" void field_ro_conditional_update_at_03bf34(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = *reinterpret_cast<unsigned *>(word_6 + 208u);
}

// File 0x03c834, text +0x03c6b4. Test at 0x03c82c.
extern "C" void field_ro_conditional_update_at_03c834(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_7;
}

// File 0x03dfcc, text +0x03de4c. Test at 0x03dfc4.
extern "C" void field_ro_conditional_update_at_03dfcc(unsigned word_0)
{
    if (word_0 != 0u)
        word_7 = word_4;
}

// File 0x04129c, text +0x04111c. Test at 0x041298.
extern "C" void field_ro_conditional_update_at_04129c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_8;
}

extern "C" void cro_target_FieldRo_resume_04392c(unsigned, unsigned, unsigned);
// File 0x043928, text +0x0437a8. Test at 0x043920.
extern "C" void field_ro_conditional_update_at_043928(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_8 == 1u)
        word_2 = 1u;
    cro_target_FieldRo_resume_04392c(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_043938(unsigned, unsigned, unsigned);
// File 0x043934, text +0x0437b4. Test at 0x043930.
extern "C" void field_ro_conditional_update_at_043934(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_8 == 2u)
        word_2 = 2u;
    cro_target_FieldRo_resume_043938(word_0, word_1, word_2);
}

// File 0x044378, text +0x0441f8. Test at 0x044370.
extern "C" void field_ro_conditional_update_at_044378(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_7;
}

extern "C" void cro_target_FieldRo_resume_045484(unsigned, unsigned);
// File 0x045480, text +0x045300. Test at 0x04547c.
extern "C" void field_ro_conditional_update_at_045480(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_8 + 4u);
    cro_target_FieldRo_resume_045484(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_04db8c(unsigned);
// File 0x04db88, text +0x04da08. Test at 0x04db84.
extern "C" void field_ro_conditional_update_at_04db88(unsigned word_0)
{
    if (word_0 != 6u)
        word_0 = word_8;
    cro_target_FieldRo_resume_04db8c(word_0);
}

extern "C" void cro_target_FieldRo_resume_04dc00(unsigned);
// File 0x04dbfc, text +0x04da7c. Test at 0x04dbf8.
extern "C" void field_ro_conditional_update_at_04dbfc(unsigned word_0)
{
    if (word_0 != 6u)
        word_0 = word_8;
    cro_target_FieldRo_resume_04dc00(word_0);
}

extern "C" void cro_target_FieldRo_resume_04dd50(unsigned);
// File 0x04dd4c, text +0x04dbcc. Test at 0x04dd48.
extern "C" void field_ro_conditional_update_at_04dd4c(unsigned word_0)
{
    if (word_6 != 3u)
        word_0 = word_8;
    cro_target_FieldRo_resume_04dd50(word_0);
}

extern "C" void cro_target_FieldRo_resume_04dd8c(unsigned);
// File 0x04dd88, text +0x04dc08. Test at 0x04dd84.
extern "C" void field_ro_conditional_update_at_04dd88(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_7 + 3192u);
    cro_target_FieldRo_resume_04dd8c(word_0);
}

extern "C" void cro_target_FieldRo_resume_04e700(unsigned, unsigned);
// File 0x04e6fc, text +0x04e57c. Test at 0x04e6f8.
extern "C" void field_ro_conditional_update_at_04e6fc(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_7 + 1608u);
    cro_target_FieldRo_resume_04e700(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_04e7b4(unsigned);
// File 0x04e7b0, text +0x04e630. Test at 0x04e7ac.
extern "C" void field_ro_conditional_update_at_04e7b0(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = word_8;
    cro_target_FieldRo_resume_04e7b4(word_0);
}

extern "C" void cro_target_FieldRo_resume_04e81c(unsigned);
// File 0x04e818, text +0x04e698. Test at 0x04e810.
extern "C" void field_ro_conditional_update_at_04e818(unsigned word_0)
{
    if (word_4 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_8);
    cro_target_FieldRo_resume_04e81c(word_0);
}

extern "C" void cro_target_FieldRo_resume_04eb18(unsigned);
// File 0x04eb14, text +0x04e994. Test at 0x04eb10.
extern "C" void field_ro_conditional_update_at_04eb14(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = word_8;
    cro_target_FieldRo_resume_04eb18(word_0);
}

extern "C" void cro_target_FieldRo_resume_04ec10(unsigned);
// File 0x04ec0c, text +0x04ea8c. Test at 0x04ec08.
extern "C" void field_ro_conditional_update_at_04ec0c(unsigned word_0)
{
    if (word_0 != 6u)
        word_0 = word_8;
    cro_target_FieldRo_resume_04ec10(word_0);
}

extern "C" void cro_target_FieldRo_resume_04ed88(unsigned);
// File 0x04ed84, text +0x04ec04. Test at 0x04ed80.
extern "C" void field_ro_conditional_update_at_04ed84(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = word_6;
    cro_target_FieldRo_resume_04ed88(word_0);
}

extern "C" void cro_target_FieldRo_resume_04edac(unsigned);
// File 0x04eda8, text +0x04ec28. Test at 0x04eda4.
extern "C" void field_ro_conditional_update_at_04eda8(unsigned word_0)
{
    if (word_0 != 6u)
        word_0 = word_6;
    cro_target_FieldRo_resume_04edac(word_0);
}

// File 0x04efb8, text +0x04ee38. Test at 0x04efb4.
extern "C" void field_ro_conditional_update_at_04efb8(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_7 = *reinterpret_cast<unsigned *>(word_1 + 108u);
}

// File 0x04f578, text +0x04f3f8. Test at 0x04f574.
extern "C" void field_ro_conditional_update_at_04f578(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 60u) = word_7;
}

// File 0x04f7bc, text +0x04f63c. Test at 0x04f7b8.
extern "C" void field_ro_conditional_update_at_04f7bc(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(1065353216u))
        *reinterpret_cast<unsigned *>(word_4 + 52u) = word_7;
}

extern "C" void cro_target_FieldRo_resume_050468(unsigned);
// File 0x050464, text +0x0502e4. Test at 0x050460.
extern "C" void field_ro_conditional_update_at_050464(unsigned word_0)
{
    if (word_7 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 16u);
    cro_target_FieldRo_resume_050468(word_0);
}

extern "C" void cro_target_FieldRo_resume_050554(unsigned);
// File 0x050550, text +0x0503d0. Test at 0x05054c.
extern "C" void field_ro_conditional_update_at_050550(unsigned word_0)
{
    if (word_7 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 32u);
    cro_target_FieldRo_resume_050554(word_0);
}

// File 0x0514e8, text +0x051368. Test at 0x0514e4.
extern "C" void field_ro_conditional_update_at_0514e8(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_051530(unsigned, unsigned);
// File 0x05152c, text +0x0513ac. Test at 0x051528.
extern "C" void field_ro_conditional_update_at_05152c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_8;
    cro_target_FieldRo_resume_051530(word_0, word_1);
}

// File 0x0515dc, text +0x05145c. Test at 0x0515d8.
extern "C" void field_ro_conditional_update_at_0515dc(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x051d88, text +0x051c08. Test at 0x051d84.
extern "C" void field_ro_conditional_update_at_051d88()
{
    if (word_7 != 0u)
        word_4 = 0u;
}

// File 0x052448, text +0x0522c8. Test at 0x052444.
extern "C" void field_ro_conditional_update_at_052448(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x052750, text +0x0525d0. Test at 0x05274c.
extern "C" void field_ro_conditional_update_at_052750(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 0u;
}

// File 0x052848, text +0x0526c8. Test at 0x052844.
extern "C" void field_ro_conditional_update_at_052848(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 0u;
}

// File 0x0529fc, text +0x05287c. Test at 0x0529f8.
extern "C" void field_ro_conditional_update_at_0529fc(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x052b10, text +0x052990. Test at 0x052b0c.
extern "C" void field_ro_conditional_update_at_052b10()
{
    if (word_4 < 16u)
        word_7 = 0u;
}

// File 0x052c04, text +0x052a84. Test at 0x052c00.
extern "C" void field_ro_conditional_update_at_052c04(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x052d30, text +0x052bb0. Test at 0x052d2c.
extern "C" void field_ro_conditional_update_at_052d30(unsigned word_0)
{
    if (word_0 == 0u)
        word_7 = 0u;
}

// File 0x052fc8, text +0x052e48. Test at 0x052fc4.
extern "C" void field_ro_conditional_update_at_052fc8(unsigned word_0)
{
    if (word_0 == 0u)
        word_8 = 0u;
}

// File 0x053148, text +0x052fc8. Test at 0x053144.
extern "C" void field_ro_conditional_update_at_053148(unsigned word_0)
{
    if (word_0 == 1u)
        word_7 = *reinterpret_cast<unsigned *>(word_6 + 12u);
}

// File 0x053328, text +0x0531a8. Test at 0x053320.
extern "C" void field_ro_conditional_update_at_053328(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        word_7 = 1u;
}

// File 0x05332c, text +0x0531ac. Test at 0x053320.
extern "C" void field_ro_conditional_update_at_05332c(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_7 = 0u;
}

// File 0x0543c8, text +0x054248. Test at 0x0543c4.
extern "C" void field_ro_conditional_update_at_0543c8()
{
    if (static_cast<int>(word_6) > static_cast<int>(0u))
        word_8 = 63u;
}

// File 0x0543f0, text +0x054270. Test at 0x0543e0.
extern "C" void field_ro_conditional_update_at_0543f0(unsigned word_0)
{
    if (word_7 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 12u) = word_8;
}

// File 0x0544c8, text +0x054348. Test at 0x0544c4.
extern "C" void field_ro_conditional_update_at_0544c8(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 8u) = word_6;
}

// File 0x054974, text +0x0547f4. Test at 0x054970.
extern "C" void field_ro_conditional_update_at_054974(unsigned word_0)
{
    if (word_0 != 0u)
        word_6 = 0u;
}

// File 0x0549e4, text +0x054864. Test at 0x0549e0.
extern "C" void field_ro_conditional_update_at_0549e4(unsigned word_0)
{
    if (word_0 > word_6)
        word_4 = 0u;
}

// File 0x05500c, text +0x054e8c. Test at 0x055004.
extern "C" void field_ro_conditional_update_at_05500c(unsigned word_0)
{
    if (word_0 > 4u)
        word_7 = 4u;
}

extern "C" void cro_target_FieldRo_resume_055338(unsigned, unsigned, unsigned);
// File 0x055334, text +0x0551b4. Test at 0x055330.
extern "C" void field_ro_conditional_update_at_055334(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_8) >= static_cast<int>(0u))
        word_2 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_055338(word_0, word_1, word_2);
}

extern "C" void cro_target_FieldRo_resume_0553e8(unsigned, unsigned, unsigned);
// File 0x0553e4, text +0x055264. Test at 0x0553e0.
extern "C" void field_ro_conditional_update_at_0553e4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (static_cast<int>(word_7) >= static_cast<int>(0u))
        word_2 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_0553e8(word_0, word_1, word_2);
}

// File 0x05631c, text +0x05619c. Test at 0x056318.
extern "C" void field_ro_conditional_update_at_05631c(unsigned word_0)
{
    if (word_0 != 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_05638c(unsigned, unsigned);
// File 0x056388, text +0x056208. Test at 0x056384.
extern "C" void field_ro_conditional_update_at_056388(unsigned word_0, unsigned word_1)
{
    if (word_1 != word_7)
        word_1 = word_7;
    cro_target_FieldRo_resume_05638c(word_0, word_1);
}

// File 0x056664, text +0x0564e4. Test at 0x056660.
extern "C" void field_ro_conditional_update_at_056664(unsigned word_0)
{
    if (word_0 != 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0566d4(unsigned, unsigned);
// File 0x0566d0, text +0x056550. Test at 0x0566cc.
extern "C" void field_ro_conditional_update_at_0566d0(unsigned word_0, unsigned word_1)
{
    if (word_1 != word_7)
        word_1 = word_7;
    cro_target_FieldRo_resume_0566d4(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05b3d0(unsigned);
// File 0x05b3cc, text +0x05b24c. Test at 0x05b3c8.
extern "C" void field_ro_conditional_update_at_05b3cc(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_8 + 40u);
    cro_target_FieldRo_resume_05b3d0(word_0);
}

extern "C" void cro_target_FieldRo_resume_05d0e0(unsigned);
// File 0x05d0dc, text +0x05cf5c. Test at 0x05d0d8.
extern "C" void field_ro_conditional_update_at_05d0dc(unsigned word_0)
{
    if (word_0 <= word_6)
        word_0 = 0u;
    cro_target_FieldRo_resume_05d0e0(word_0);
}

extern "C" void cro_target_FieldRo_resume_05e898(unsigned);
// File 0x05e894, text +0x05e714. Test at 0x05e890.
extern "C" void field_ro_conditional_update_at_05e894(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_05e898(word_0);
}

extern "C" void cro_target_FieldRo_resume_05ea44(unsigned, unsigned);
// File 0x05ea40, text +0x05e8c0. Test at 0x05ea3c.
extern "C" void field_ro_conditional_update_at_05ea40(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 28u);
    cro_target_FieldRo_resume_05ea44(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05ec54(unsigned);
// File 0x05ec50, text +0x05ead0. Test at 0x05ec4c.
extern "C" void field_ro_conditional_update_at_05ec50(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_05ec54(word_0);
}

extern "C" void cro_target_FieldRo_resume_05f318(unsigned, unsigned);
// File 0x05f314, text +0x05f194. Test at 0x05f310.
extern "C" void field_ro_conditional_update_at_05f314(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 28u);
    cro_target_FieldRo_resume_05f318(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05f3a8(unsigned, unsigned);
// File 0x05f3a4, text +0x05f224. Test at 0x05f3a0.
extern "C" void field_ro_conditional_update_at_05f3a4(unsigned word_0, unsigned word_1)
{
    if (word_1 != 6u)
        word_1 = 1u;
    cro_target_FieldRo_resume_05f3a8(word_0, word_1);
}

// File 0x05f3c8, text +0x05f248. Test at 0x05f3c4.
extern "C" void field_ro_conditional_update_at_05f3c8(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 24u) = word_6;
}

extern "C" void cro_target_FieldRo_resume_05f4b8(unsigned);
// File 0x05f4b4, text +0x05f334. Test at 0x05f4b0.
extern "C" void field_ro_conditional_update_at_05f4b4(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_0 - 1u;
    cro_target_FieldRo_resume_05f4b8(word_0);
}

extern "C" void cro_target_FieldRo_resume_05f668(unsigned);
// File 0x05f664, text +0x05f4e4. Test at 0x05f660.
extern "C" void field_ro_conditional_update_at_05f664(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_05f668(word_0);
}

extern "C" void cro_target_FieldRo_resume_05fb30(unsigned);
// File 0x05fb2c, text +0x05f9ac. Test at 0x05fb28.
extern "C" void field_ro_conditional_update_at_05fb2c(unsigned word_0)
{
    if (word_6 != 3u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 32u);
    cro_target_FieldRo_resume_05fb30(word_0);
}

extern "C" void cro_target_FieldRo_resume_05fbd0(unsigned);
// File 0x05fbcc, text +0x05fa4c. Test at 0x05fbc8.
extern "C" void field_ro_conditional_update_at_05fbcc(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_1 + 108u);
    cro_target_FieldRo_resume_05fbd0(word_0);
}

extern "C" void cro_target_FieldRo_resume_05fbfc(unsigned, unsigned);
// File 0x05fbf8, text +0x05fa78. Test at 0x05fbf4.
extern "C" void field_ro_conditional_update_at_05fbf8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_05fbfc(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05fc38(unsigned);
// File 0x05fc34, text +0x05fab4. Test at 0x05fc30.
extern "C" void field_ro_conditional_update_at_05fc34(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 4u);
    cro_target_FieldRo_resume_05fc38(word_0);
}

extern "C" void cro_target_FieldRo_resume_05fc5c(unsigned, unsigned);
// File 0x05fc58, text +0x05fad8. Test at 0x05fc54.
extern "C" void field_ro_conditional_update_at_05fc58(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_05fc5c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05fd18(unsigned);
// File 0x05fd14, text +0x05fb94. Test at 0x05fd10.
extern "C" void field_ro_conditional_update_at_05fd14(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 4u);
    cro_target_FieldRo_resume_05fd18(word_0);
}

extern "C" void cro_target_FieldRo_resume_05fd3c(unsigned, unsigned);
// File 0x05fd38, text +0x05fbb8. Test at 0x05fd34.
extern "C" void field_ro_conditional_update_at_05fd38(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 1u;
    cro_target_FieldRo_resume_05fd3c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_05fda8(unsigned);
// File 0x05fda4, text +0x05fc24. Test at 0x05fda0.
extern "C" void field_ro_conditional_update_at_05fda4(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_1 + 108u);
    cro_target_FieldRo_resume_05fda8(word_0);
}

extern "C" void cro_target_FieldRo_resume_05fdd4(unsigned, unsigned);
// File 0x05fdd0, text +0x05fc50. Test at 0x05fdcc.
extern "C" void field_ro_conditional_update_at_05fdd0(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_05fdd4(word_0, word_1);
}

// File 0x05fe28, text +0x05fca8. Test at 0x05fe24.
extern "C" void field_ro_conditional_update_at_05fe28(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 == 0u)
        word_7 = 0u;
}

extern "C" void cro_target_FieldRo_resume_05fe30(unsigned, unsigned);
// File 0x05fe2c, text +0x05fcac. Test at 0x05fe24.
extern "C" void field_ro_conditional_update_at_05fe2c(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    if (word_3 != 0u)
        word_1 = 0u;
    cro_target_FieldRo_resume_05fe30(word_0, word_1);
}

// File 0x05fe30, text +0x05fcb0. Test at 0x05fe24.
extern "C" void field_ro_conditional_update_at_05fe30(unsigned, unsigned, unsigned, unsigned word_3)
{
    if (word_3 == 0u)
        word_4 = word_7;
}

extern "C" void cro_target_FieldRo_resume_05fe38(unsigned);
// File 0x05fe34, text +0x05fcb4. Test at 0x05fe24.
extern "C" void field_ro_conditional_update_at_05fe34(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    if (word_3 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_05fe38(word_0);
}

extern "C" void cro_target_FieldRo_resume_05fe64(unsigned, unsigned);
// File 0x05fe60, text +0x05fce0. Test at 0x05fe5c.
extern "C" void field_ro_conditional_update_at_05fe60(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == 0u)
        word_1 = word_1 + 1u;
    cro_target_FieldRo_resume_05fe64(word_0, word_1);
}

// File 0x060c80, text +0x060b00. Test at 0x060c78.
extern "C" void field_ro_conditional_update_at_060c80()
{
    if (word_6 == 51u)
        word_7 = 4u;
}

// File 0x060c90, text +0x060b10. Test at 0x060c8c.
extern "C" void field_ro_conditional_update_at_060c90()
{
    if (word_6 == 18u)
        word_7 = 0u;
}

// File 0x060c9c, text +0x060b1c. Test at 0x060c98.
extern "C" void field_ro_conditional_update_at_060c9c()
{
    if (word_6 == 21u)
        word_7 = 1u;
}

// File 0x060ca8, text +0x060b28. Test at 0x060ca4.
extern "C" void field_ro_conditional_update_at_060ca8()
{
    if (word_6 == 29u)
        word_7 = 2u;
}

// File 0x060cb4, text +0x060b34. Test at 0x060cb0.
extern "C" void field_ro_conditional_update_at_060cb4()
{
    if (word_6 == 40u)
        word_7 = 3u;
}

// File 0x060cc4, text +0x060b44. Test at 0x060cc0.
extern "C" void field_ro_conditional_update_at_060cc4()
{
    if (word_6 == 59u)
        word_7 = 5u;
}

// File 0x060cd0, text +0x060b50. Test at 0x060ccc.
extern "C" void field_ro_conditional_update_at_060cd0()
{
    if (word_6 == 60u)
        word_7 = 6u;
}

// File 0x060cdc, text +0x060b5c. Test at 0x060cd8.
extern "C" void field_ro_conditional_update_at_060cdc()
{
    if (word_6 == 61u)
        word_7 = 7u;
}

// File 0x060ce8, text +0x060b68. Test at 0x060ce4.
extern "C" void field_ro_conditional_update_at_060ce8()
{
    if (word_6 == 62u)
        word_7 = 8u;
}

// File 0x061f54, text +0x061dd4. Test at 0x061f50.
extern "C" void field_ro_conditional_update_at_061f54(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0623d0(unsigned, unsigned);
// File 0x0623cc, text +0x06224c. Test at 0x0623c8.
extern "C" void field_ro_conditional_update_at_0623cc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 > word_2)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 24u);
    cro_target_FieldRo_resume_0623d0(word_0, word_1);
}

// File 0x062684, text +0x062504. Test at 0x062680.
extern "C" void field_ro_conditional_update_at_062684(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_062d18(unsigned);
// File 0x062d14, text +0x062b94. Test at 0x062d10.
extern "C" void field_ro_conditional_update_at_062d14(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_062d18(word_0);
}

extern "C" void cro_target_FieldRo_resume_0634b8(unsigned);
// File 0x0634b4, text +0x063334. Test at 0x0634b0.
extern "C" void field_ro_conditional_update_at_0634b4(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = 7u;
    cro_target_FieldRo_resume_0634b8(word_0);
}

extern "C" void cro_target_FieldRo_resume_063550(unsigned);
// File 0x06354c, text +0x0633cc. Test at 0x063548.
extern "C" void field_ro_conditional_update_at_06354c(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        word_0 = 2u;
    cro_target_FieldRo_resume_063550(word_0);
}

extern "C" void cro_target_FieldRo_resume_063570(unsigned);
// File 0x06356c, text +0x0633ec. Test at 0x063568.
extern "C" void field_ro_conditional_update_at_06356c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = 5u;
    cro_target_FieldRo_resume_063570(word_0);
}

extern "C" void cro_target_FieldRo_resume_063580(unsigned);
// File 0x06357c, text +0x0633fc. Test at 0x063578.
extern "C" void field_ro_conditional_update_at_06357c(unsigned word_0, unsigned word_1)
{
    if (word_1 == 1u)
        word_0 = 6u;
    cro_target_FieldRo_resume_063580(word_0);
}

// File 0x0635dc, text +0x06345c. Test at 0x0635d8.
extern "C" void field_ro_conditional_update_at_0635dc(unsigned word_0)
{
    if (word_0 != 4u)
        word_8 = 1u;
}

// File 0x0635e0, text +0x063460. Test at 0x0635d8.
extern "C" void field_ro_conditional_update_at_0635e0(unsigned word_0)
{
    if (word_0 == 4u)
        word_8 = 0u;
}

extern "C" void cro_target_FieldRo_resume_063d00(unsigned);
// File 0x063cfc, text +0x063b7c. Test at 0x063cf8.
extern "C" void field_ro_conditional_update_at_063cfc(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_0 = 1u;
    cro_target_FieldRo_resume_063d00(word_0);
}

extern "C" void cro_target_FieldRo_resume_063ef0(unsigned, unsigned);
// File 0x063eec, text +0x063d6c. Test at 0x063ee8.
extern "C" void field_ro_conditional_update_at_063eec(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 188u);
    cro_target_FieldRo_resume_063ef0(word_0, word_1);
}

// File 0x063fac, text +0x063e2c. Test at 0x063fa8.
extern "C" void field_ro_conditional_update_at_063fac(unsigned word_0)
{
    if (word_0 == 2u)
        word_7 = 1u;
}

extern "C" void cro_target_FieldRo_resume_063ff0(unsigned);
// File 0x063fec, text +0x063e6c. Test at 0x063fe8.
extern "C" void field_ro_conditional_update_at_063fec(unsigned word_0)
{
    if (word_0 < 2u)
        word_0 = 0u;
    cro_target_FieldRo_resume_063ff0(word_0);
}

extern "C" void cro_target_FieldRo_resume_0642ac(unsigned);
// File 0x0642a8, text +0x064128. Test at 0x0642a4.
extern "C" void field_ro_conditional_update_at_0642a8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 < word_2)
        word_0 = *reinterpret_cast<unsigned short *>(word_0);
    cro_target_FieldRo_resume_0642ac(word_0);
}

extern "C" void cro_target_FieldRo_resume_0642b0(unsigned);
// File 0x0642ac, text +0x06412c. Test at 0x0642a4.
extern "C" void field_ro_conditional_update_at_0642ac(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 < word_2)
        word_0 = word_1 - word_0;
    cro_target_FieldRo_resume_0642b0(word_0);
}

extern "C" void cro_target_FieldRo_resume_0642b4(unsigned);
// File 0x0642b0, text +0x064130. Test at 0x0642a4.
extern "C" void field_ro_conditional_update_at_0642b0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_0 = word_1 - word_2;
    cro_target_FieldRo_resume_0642b4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0642f4(unsigned);
// File 0x0642f0, text +0x064170. Test at 0x0642ec.
extern "C" void field_ro_conditional_update_at_0642f0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0642f4(word_0);
}

extern "C" void cro_target_FieldRo_resume_0646e8(unsigned, unsigned);
// File 0x0646e4, text +0x064564. Test at 0x0646e0.
extern "C" void field_ro_conditional_update_at_0646e4(unsigned word_0, unsigned word_1)
{
    if (word_1 == word_4)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 4u);
    cro_target_FieldRo_resume_0646e8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_064728(unsigned, unsigned);
// File 0x064724, text +0x0645a4. Test at 0x064720.
extern "C" void field_ro_conditional_update_at_064724(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 4u);
    cro_target_FieldRo_resume_064728(word_0, word_1);
}

// File 0x064728, text +0x0645a8. Test at 0x064720.
extern "C" void field_ro_conditional_update_at_064728(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 4u) = word_1;
}

// File 0x0647c4, text +0x064644. Test at 0x0647bc.
extern "C" void field_ro_conditional_update_at_0647c4(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        *reinterpret_cast<unsigned *>(word_1 + 4u) = word_8;
}

// File 0x06480c, text +0x06468c. Test at 0x064808.
extern "C" void field_ro_conditional_update_at_06480c(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_0) = word_8;
}

// File 0x064888, text +0x064708. Test at 0x06486c.
extern "C" void field_ro_conditional_update_at_064888()
{
    if (word_6 != 0u)
        *reinterpret_cast<unsigned *>(word_6 + 4u) = word_8;
}

extern "C" void cro_target_FieldRo_resume_064d10(unsigned, unsigned);
// File 0x064d0c, text +0x064b8c. Test at 0x064d08.
extern "C" void field_ro_conditional_update_at_064d0c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_4 + 248u);
    cro_target_FieldRo_resume_064d10(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_064f8c(unsigned);
// File 0x064f88, text +0x064e08. Test at 0x064f84.
extern "C" void field_ro_conditional_update_at_064f88(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_0 = 0u;
    cro_target_FieldRo_resume_064f8c(word_0);
}

extern "C" void cro_target_FieldRo_resume_06507c(unsigned);
// File 0x065078, text +0x064ef8. Test at 0x065074.
extern "C" void field_ro_conditional_update_at_065078(unsigned word_0)
{
    if (word_4 < 32u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 32u);
    cro_target_FieldRo_resume_06507c(word_0);
}

extern "C" void cro_target_FieldRo_resume_06508c(unsigned);
// File 0x065088, text +0x064f08. Test at 0x065084.
extern "C" void field_ro_conditional_update_at_065088(unsigned word_0)
{
    if (word_4 < 64u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 32u);
    cro_target_FieldRo_resume_06508c(word_0);
}

extern "C" void cro_target_FieldRo_resume_06509c(unsigned);
// File 0x065098, text +0x064f18. Test at 0x065094.
extern "C" void field_ro_conditional_update_at_065098(unsigned word_0)
{
    if (word_4 < 96u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 32u);
    cro_target_FieldRo_resume_06509c(word_0);
}

extern "C" void cro_target_FieldRo_resume_0650ac(unsigned);
// File 0x0650a8, text +0x064f28. Test at 0x0650a4.
extern "C" void field_ro_conditional_update_at_0650a8(unsigned word_0)
{
    if (word_4 < 128u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 32u);
    cro_target_FieldRo_resume_0650ac(word_0);
}

// File 0x065320, text +0x0651a0. Test at 0x06531c.
extern "C" void field_ro_conditional_update_at_065320(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_065674(unsigned);
// File 0x065670, text +0x0654f0. Test at 0x06566c.
extern "C" void field_ro_conditional_update_at_065670(unsigned word_0)
{
    if (word_0 == 0u)
        word_0 = 2u;
    cro_target_FieldRo_resume_065674(word_0);
}

extern "C" void cro_target_FieldRo_resume_065688(unsigned);
// File 0x065684, text +0x065504. Test at 0x065680.
extern "C" void field_ro_conditional_update_at_065684(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 4u;
    cro_target_FieldRo_resume_065688(word_0);
}

extern "C" void cro_target_FieldRo_resume_0657c0(unsigned);
// File 0x0657bc, text +0x06563c. Test at 0x0657b8.
extern "C" void field_ro_conditional_update_at_0657bc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 4u;
    cro_target_FieldRo_resume_0657c0(word_0);
}

extern "C" void cro_target_FieldRo_resume_065990(unsigned);
// File 0x06598c, text +0x06580c. Test at 0x065988.
extern "C" void field_ro_conditional_update_at_06598c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0);
    cro_target_FieldRo_resume_065990(word_0);
}

extern "C" void cro_target_FieldRo_resume_065cbc(unsigned);
// File 0x065cb8, text +0x065b38. Test at 0x065cb4.
extern "C" void field_ro_conditional_update_at_065cb8(unsigned word_0)
{
    if ((word_0 & 2u) == 0)
        word_0 = word_4;
    cro_target_FieldRo_resume_065cbc(word_0);
}

// File 0x066610, text +0x066490. Test at 0x066608.
extern "C" void field_ro_conditional_update_at_066610(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 40u) = word_2;
}

extern "C" void cro_target_FieldRo_resume_0667cc(unsigned);
// File 0x0667c8, text +0x066648. Test at 0x0667c4.
extern "C" void field_ro_conditional_update_at_0667c8(unsigned word_0, unsigned word_1)
{
    if (word_1 != 0u)
        word_0 = word_1;
    cro_target_FieldRo_resume_0667cc(word_0);
}

extern "C" void cro_target_FieldRo_resume_066864(unsigned, unsigned);
// File 0x066860, text +0x0666e0. Test at 0x06685c.
extern "C" void field_ro_conditional_update_at_066860(unsigned word_0, unsigned word_1)
{
    if (word_1 <= word_4)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_066864(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_06687c(unsigned, unsigned);
// File 0x066878, text +0x0666f8. Test at 0x066874.
extern "C" void field_ro_conditional_update_at_066878(unsigned word_0, unsigned word_1)
{
    if (word_1 <= word_4)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    cro_target_FieldRo_resume_06687c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_066894(unsigned, unsigned);
// File 0x066890, text +0x066710. Test at 0x06688c.
extern "C" void field_ro_conditional_update_at_066890(unsigned word_0, unsigned word_1)
{
    if (word_1 <= word_4)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 20u);
    cro_target_FieldRo_resume_066894(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0668ac(unsigned);
// File 0x0668a8, text +0x066728. Test at 0x0668a4.
extern "C" void field_ro_conditional_update_at_0668a8(unsigned word_0, unsigned word_1)
{
    if (word_1 <= word_4)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 28u);
    cro_target_FieldRo_resume_0668ac(word_0);
}

// File 0x066bc8, text +0x066a48. Test at 0x066bc4.
extern "C" void field_ro_conditional_update_at_066bc8(unsigned word_0)
{
    if (word_4 != word_0)
        word_8 = 1u;
}

extern "C" void cro_target_FieldRo_resume_066c50(unsigned);
// File 0x066c4c, text +0x066acc. Test at 0x066c48.
extern "C" void field_ro_conditional_update_at_066c4c(unsigned word_0)
{
    if (word_0 == word_6)
        word_0 = 1u;
    cro_target_FieldRo_resume_066c50(word_0);
}

extern "C" void cro_target_FieldRo_resume_066ca8(unsigned);
// File 0x066ca4, text +0x066b24. Test at 0x066ca0.
extern "C" void field_ro_conditional_update_at_066ca4(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 <= word_0)
        word_0 = 0u;
    cro_target_FieldRo_resume_066ca8(word_0);
}

extern "C" void cro_target_FieldRo_resume_066d30(unsigned, unsigned);
// File 0x066d2c, text +0x066bac. Test at 0x066d24.
extern "C" void field_ro_conditional_update_at_066d2c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_1 >= word_2)
        word_1 = 0u;
    cro_target_FieldRo_resume_066d30(word_0, word_1);
}

// File 0x067780, text +0x067600. Test at 0x06777c.
extern "C" void field_ro_conditional_update_at_067780(unsigned word_0)
{
    if (word_0 != 0u)
        word_8 = 0u;
}

// File 0x067784, text +0x067604. Test at 0x06777c.
extern "C" void field_ro_conditional_update_at_067784(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_06789c(unsigned, unsigned);
// File 0x067898, text +0x067718. Test at 0x067894.
extern "C" void field_ro_conditional_update_at_067898(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned short *>(word_6 + 172u);
    cro_target_FieldRo_resume_06789c(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_067bb0(unsigned);
// File 0x067bac, text +0x067a2c. Test at 0x067ba8.
extern "C" void field_ro_conditional_update_at_067bac(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_067bb0(word_0);
}

extern "C" void cro_target_FieldRo_resume_067bbc(unsigned, unsigned);
// File 0x067bb8, text +0x067a38. Test at 0x067bb4.
extern "C" void field_ro_conditional_update_at_067bb8(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = *reinterpret_cast<unsigned char *>(word_4 + 184u);
    cro_target_FieldRo_resume_067bbc(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0688fc(unsigned);
// File 0x0688f8, text +0x068778. Test at 0x0688f4.
extern "C" void field_ro_conditional_update_at_0688f8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_0688fc(word_0);
}

extern "C" void cro_target_FieldRo_resume_068fec(unsigned, unsigned);
// File 0x068fe8, text +0x068e68. Test at 0x068fe4.
extern "C" void field_ro_conditional_update_at_068fe8(unsigned word_0, unsigned word_1)
{
    if (word_7 != 6u)
        word_1 = 1u;
    cro_target_FieldRo_resume_068fec(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_068ff0(unsigned, unsigned);
// File 0x068fec, text +0x068e6c. Test at 0x068fe4.
extern "C" void field_ro_conditional_update_at_068fec(unsigned word_0, unsigned word_1)
{
    if (word_7 == 6u)
        word_1 = 0u;
    cro_target_FieldRo_resume_068ff0(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_0693b8(unsigned, unsigned);
// File 0x0693b4, text +0x069234. Test at 0x0693b0.
extern "C" void field_ro_conditional_update_at_0693b4(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_8;
    cro_target_FieldRo_resume_0693b8(word_0, word_1);
}

extern "C" void cro_target_FieldRo_resume_069abc(unsigned);
// File 0x069ab8, text +0x069938. Test at 0x069ab4.
extern "C" void field_ro_conditional_update_at_069ab8(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 1u;
    cro_target_FieldRo_resume_069abc(word_0);
}

extern "C" void cro_target_FieldRo_resume_06a1b4(unsigned);
// File 0x06a1b0, text +0x06a030. Test at 0x06a1ac.
extern "C" void field_ro_conditional_update_at_06a1b0(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 96u);
    cro_target_FieldRo_resume_06a1b4(word_0);
}

// File 0x06a410, text +0x06a290. Test at 0x06a40c.
extern "C" void field_ro_conditional_update_at_06a410(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_06a7b0(unsigned);
// File 0x06a7ac, text +0x06a62c. Test at 0x06a7a8.
extern "C" void field_ro_conditional_update_at_06a7ac(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 80u);
    cro_target_FieldRo_resume_06a7b0(word_0);
}

extern "C" void cro_target_FieldRo_resume_06a7c0(unsigned);
// File 0x06a7bc, text +0x06a63c. Test at 0x06a7b8.
extern "C" void field_ro_conditional_update_at_06a7bc(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 88u);
    cro_target_FieldRo_resume_06a7c0(word_0);
}

extern "C" void cro_target_FieldRo_resume_06aac4(unsigned, unsigned, unsigned);
// File 0x06aac0, text +0x06a940. Test at 0x06aabc.
extern "C" void field_ro_conditional_update_at_06aac0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 == 0u)
        word_2 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_06aac4(word_0, word_1, word_2);
}

// File 0x06ac28, text +0x06aaa8. Test at 0x06ac24.
extern "C" void field_ro_conditional_update_at_06ac28(unsigned word_0)
{
    if (word_0 == 0u)
        word_4 = 0u;
}

extern "C" void cro_target_FieldRo_resume_06b054(unsigned);
// File 0x06b050, text +0x06aed0. Test at 0x06b048.
extern "C" void field_ro_conditional_update_at_06b050(unsigned word_0, unsigned word_1)
{
    if (word_1 == 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_06b054(word_0);
}

extern "C" void cro_target_FieldRo_resume_06b740(unsigned);
// File 0x06b73c, text +0x06b5bc. Test at 0x06b738.
extern "C" void field_ro_conditional_update_at_06b73c(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_3 != word_6)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 4u);
    cro_target_FieldRo_resume_06b740(word_0);
}

extern "C" void cro_target_FieldRo_resume_06b750(unsigned);
// File 0x06b74c, text +0x06b5cc. Test at 0x06b748.
extern "C" void field_ro_conditional_update_at_06b74c(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_06b750(word_0);
}

// File 0x06bb78, text +0x06b9f8. Test at 0x06bb74.
extern "C" void field_ro_conditional_update_at_06bb78(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06bc38, text +0x06bab8. Test at 0x06bc34.
extern "C" void field_ro_conditional_update_at_06bc38(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06bce8, text +0x06bb68. Test at 0x06bce4.
extern "C" void field_ro_conditional_update_at_06bce8(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06bddc, text +0x06bc5c. Test at 0x06bdd8.
extern "C" void field_ro_conditional_update_at_06bddc(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06be9c, text +0x06bd1c. Test at 0x06be98.
extern "C" void field_ro_conditional_update_at_06be9c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06bf24, text +0x06bda4. Test at 0x06bf20.
extern "C" void field_ro_conditional_update_at_06bf24(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c000, text +0x06be80. Test at 0x06bffc.
extern "C" void field_ro_conditional_update_at_06c000(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c060, text +0x06bee0. Test at 0x06c05c.
extern "C" void field_ro_conditional_update_at_06c060(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c0bc, text +0x06bf3c. Test at 0x06c0b8.
extern "C" void field_ro_conditional_update_at_06c0bc(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c120, text +0x06bfa0. Test at 0x06c11c.
extern "C" void field_ro_conditional_update_at_06c120(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c1a0, text +0x06c020. Test at 0x06c19c.
extern "C" void field_ro_conditional_update_at_06c1a0(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c21c, text +0x06c09c. Test at 0x06c218.
extern "C" void field_ro_conditional_update_at_06c21c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c298, text +0x06c118. Test at 0x06c294.
extern "C" void field_ro_conditional_update_at_06c298(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

// File 0x06c33c, text +0x06c1bc. Test at 0x06c338.
extern "C" void field_ro_conditional_update_at_06c33c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}
#endif
