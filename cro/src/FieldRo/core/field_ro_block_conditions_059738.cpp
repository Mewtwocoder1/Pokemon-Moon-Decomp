#ifdef NON_MATCHING
// Conditions and unsigned loop bounds use the enclosing block's live
// inputs. The local exit resumes at the offset in its name. The other
// path continues immediately after the original branch. Frame setup,
// loop bodies and existing assignments keep their own placements.
__global_reg(2) unsigned word_5;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;
__global_reg(8) unsigned word_11;
extern "C" {
void cro_target_FieldRo_resume_05973c();
void cro_target_FieldRo_resume_060da4();
void cro_target_FieldRo_resume_062850();
void cro_target_FieldRo_resume_063488();
void cro_target_FieldRo_resume_0654b4();
void cro_target_FieldRo_resume_0666d8();
void cro_target_FieldRo_resume_068090();
void cro_target_FieldRo_resume_068c3c();
void cro_target_FieldRo_resume_06b900();
void cro_target_FieldRo_resume_06dfd4();
void cro_target_FieldRo_resume_073f18();
void cro_target_FieldRo_resume_0747f4();
void cro_target_FieldRo_resume_07ba74();
void cro_target_FieldRo_resume_07c820();
void cro_target_FieldRo_resume_07e9e4();
void cro_target_FieldRo_resume_08366c();
void cro_target_FieldRo_resume_0836a0();
void cro_target_FieldRo_resume_0836cc();
void cro_target_FieldRo_resume_083834();
void cro_target_FieldRo_resume_083a58();
void cro_target_FieldRo_resume_083a68();
void cro_target_FieldRo_resume_084014();
void cro_target_FieldRo_resume_084054();
void cro_target_FieldRo_resume_084f88();
void cro_target_FieldRo_resume_084fac();
void cro_target_FieldRo_resume_084fc4();
void cro_target_FieldRo_resume_08528c();
void cro_target_FieldRo_resume_08529c();
void cro_target_FieldRo_resume_08574c();
void cro_target_FieldRo_resume_085c7c();
void cro_target_FieldRo_resume_085ff0();
void cro_target_FieldRo_resume_086764();
void cro_target_FieldRo_resume_086834();
void cro_target_FieldRo_resume_086a64();
void cro_target_FieldRo_resume_086f70();
void cro_target_FieldRo_resume_086f84();
void cro_target_FieldRo_resume_087a0c();
void cro_target_FieldRo_resume_087be8();
void cro_target_FieldRo_resume_087bfc();
void cro_target_FieldRo_resume_087d50();
void cro_target_FieldRo_resume_087df0();
void cro_target_FieldRo_resume_087e04();
void cro_target_FieldRo_resume_0889e8();
void cro_target_FieldRo_resume_0896dc();
void cro_target_FieldRo_resume_08b53c();
void cro_target_FieldRo_resume_08b5b4();
void cro_target_FieldRo_resume_08bd38();
void cro_target_FieldRo_resume_08cafc();
void cro_target_FieldRo_resume_08cc48();
void cro_target_FieldRo_resume_08d5f4();
void cro_target_FieldRo_resume_08d66c();
void cro_target_FieldRo_resume_0c95b4();
void cro_target_FieldRo_resume_0c9678();
void cro_target_FieldRo_resume_0c9780();
void cro_target_FieldRo_resume_0c98fc();
void cro_target_FieldRo_resume_0c999c();
void cro_target_FieldRo_resume_0c9d48();
void cro_target_FieldRo_resume_0c9f5c();
}

// File 0x059738, text +0x0595b8. Test at 0x059730.
extern "C" void field_ro_guard_at_059738_exit_059cd8(unsigned word_0)
{
    if ((word_11 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_05973c();
}

// File 0x060da0, text +0x060c20. Test at 0x060d84.
extern "C" void field_ro_guard_at_060da0_exit_060e2c()
{
    if (word_8 == -1u)
        return;
    cro_target_FieldRo_resume_060da4();
}

// File 0x06284c, text +0x0626cc. Test at 0x062844.
extern "C" void field_ro_guard_at_06284c_exit_062888()
{
    if ((word_5 = word_7) != 0u)
        return;
    cro_target_FieldRo_resume_062850();
}

// File 0x063484, text +0x063304. Test at 0x063478.
extern "C" void field_ro_guard_at_063484_exit_0634ac()
{
    if (word_5 == -1u)
        return;
    cro_target_FieldRo_resume_063488();
}

// File 0x0654b0, text +0x065330. Test at 0x0654a8.
extern "C" void field_ro_guard_at_0654b0_exit_0654cc(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0654b4();
}

// File 0x0666d4, text +0x066554. Test at 0x0666cc.
extern "C" void field_ro_loop_at_0666d4_exit_06674c()
{
    for (unsigned index = 0; index < word_5; ++index)
        cro_target_FieldRo_resume_0666d8();
}

// File 0x06808c, text +0x067f0c. Test at 0x068088.
extern "C" void field_ro_guard_at_06808c_exit_0680c0()
{
    if (word_5 == -1u)
        return;
    cro_target_FieldRo_resume_068090();
}

// File 0x068c38, text +0x068ab8. Test at 0x068c1c.
extern "C" void field_ro_guard_at_068c38_exit_068c9c()
{
    if (word_8 == -1u)
        return;
    cro_target_FieldRo_resume_068c3c();
}

// File 0x06b8fc, text +0x06b77c. Test at 0x06b8f4.
extern "C" void field_ro_guard_at_06b8fc_exit_06ba60(unsigned word_0)
{
    if ((word_8 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06b900();
}

// File 0x06dfd0, text +0x06de50. Test at 0x06dfc8.
extern "C" void field_ro_guard_at_06dfd0_exit_06e008()
{
    if (word_5 == 0u)
        return;
    cro_target_FieldRo_resume_06dfd4();
}

// File 0x073f14, text +0x073d94. Test at 0x073f10.
extern "C" void field_ro_guard_at_073f14_exit_073f24(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_073f18();
}

// File 0x0747f0, text +0x074670. Test at 0x0747ec.
extern "C" void field_ro_guard_at_0747f0_exit_074880(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0747f4();
}

// File 0x07ba70, text +0x07b8f0. Test at 0x07ba68.
extern "C" void field_ro_guard_at_07ba70_exit_07ba8c(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_07ba74();
}

// File 0x07c81c, text +0x07c69c. Test at 0x07c814.
extern "C" void field_ro_guard_at_07c81c_exit_07c83c(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_07c820();
}

// File 0x07e9e0, text +0x07e860. Test at 0x07e9d4.
extern "C" void field_ro_guard_at_07e9e0_exit_07e9f8(unsigned, unsigned word_1)
{
    if ((word_5 = word_1) != 0u)
        return;
    cro_target_FieldRo_resume_07e9e4();
}

// File 0x083668, text +0x0834e8. Test at 0x083660.
extern "C" void field_ro_guard_at_083668_exit_0836cc(unsigned word_0)
{
    if ((word_8 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_08366c();
}

// File 0x08369c, text +0x08351c. Test at 0x083694.
extern "C" void field_ro_guard_at_08369c_exit_08366c(unsigned word_0)
{
    if ((word_8 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0836a0();
}

// File 0x0836c8, text +0x083548. Test at 0x0836c0.
extern "C" void field_ro_guard_at_0836c8_exit_08366c(unsigned word_0)
{
    if ((word_8 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0836cc();
}

// File 0x083830, text +0x0836b0. Test at 0x08382c.
extern "C" void field_ro_guard_at_083830_exit_08384c(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_083834();
}

// File 0x083a54, text +0x0838d4. Test at 0x083a50.
extern "C" void field_ro_guard_at_083a54_exit_083a80(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_083a58();
}

// File 0x083a64, text +0x0838e4. Test at 0x083a5c.
extern "C" void field_ro_guard_at_083a64_exit_083a7c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_083a68();
}

// File 0x084010, text +0x083e90. Test at 0x08400c.
extern "C" void field_ro_guard_at_084010_exit_084054(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_084014();
}

// File 0x084050, text +0x083ed0. Test at 0x084038.
extern "C" void field_ro_guard_at_084050_exit_084030(unsigned word_0)
{
    if (word_0 < 256u)
        return;
    cro_target_FieldRo_resume_084054();
}

// File 0x084f84, text +0x084e04. Test at 0x084f80.
extern "C" void field_ro_guard_at_084f84_exit_084f9c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_084f88();
}

// File 0x084fa8, text +0x084e28. Test at 0x084fa4.
extern "C" void field_ro_guard_at_084fa8_exit_085050(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        return;
    cro_target_FieldRo_resume_084fac();
}

// File 0x084fc0, text +0x084e40. Test at 0x084fb0.
extern "C" void field_ro_loop_at_084fc0_exit_084ff0(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_084fc4();
}

// File 0x085288, text +0x085108. Test at 0x085284.
extern "C" void field_ro_guard_at_085288_exit_0852dc(unsigned, unsigned word_1)
{
    if (word_1 >= 32u)
        return;
    cro_target_FieldRo_resume_08528c();
}

// File 0x085298, text +0x085118. Test at 0x085294.
extern "C" void field_ro_guard_at_085298_exit_0852c8(unsigned, unsigned word_1)
{
    if (word_1 >= 32u)
        return;
    cro_target_FieldRo_resume_08529c();
}

// File 0x085748, text +0x0855c8. Test at 0x085744.
extern "C" void field_ro_guard_at_085748_exit_085734(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_08574c();
}

// File 0x085c78, text +0x085af8. Test at 0x085c74.
extern "C" void field_ro_guard_at_085c78_exit_085c64(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_085c7c();
}

// File 0x085fec, text +0x085e6c. Test at 0x085fe8.
extern "C" void field_ro_guard_at_085fec_exit_085fd8(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_085ff0();
}

// File 0x086760, text +0x0865e0. Test at 0x08675c.
extern "C" void field_ro_loop_at_086760_exit_086958(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_086764();
}

// File 0x086830, text +0x0866b0. Test at 0x08682c.
extern "C" void field_ro_loop_at_086830_exit_086958()
{
    for (unsigned index = 0; index < word_7; ++index)
        cro_target_FieldRo_resume_086834();
}

// File 0x086a60, text +0x0868e0. Test at 0x086a54.
extern "C" void field_ro_loop_at_086a60_exit_086b80()
{
    for (unsigned index = 0; index < word_7; ++index)
        cro_target_FieldRo_resume_086a64();
}

// File 0x086f6c, text +0x086dec. Test at 0x086f68.
extern "C" void field_ro_guard_at_086f6c_exit_086f78(unsigned, unsigned, unsigned word_2)
{
    if ((word_2 & 8u) == 0u)
        return;
    cro_target_FieldRo_resume_086f70();
}

// File 0x086f80, text +0x086e00. Test at 0x086f7c.
extern "C" void field_ro_guard_at_086f80_exit_086f70(unsigned, unsigned, unsigned word_2)
{
    if (word_2 == 0u)
        return;
    cro_target_FieldRo_resume_086f84();
}

// File 0x087a08, text +0x087888. Test at 0x087a00.
extern "C" void field_ro_loop_at_087a08_exit_087aa0(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_087a0c();
}

// File 0x087be4, text +0x087a64. Test at 0x087bdc.
extern "C" void field_ro_guard_at_087be4_exit_087c48(unsigned, unsigned word_1)
{
    if (word_1 - 255u == 0u)
        return;
    cro_target_FieldRo_resume_087be8();
}

// File 0x087bf8, text +0x087a78. Test at 0x087bf4.
extern "C" void field_ro_guard_at_087bf8_exit_087c48(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_087bfc();
}

// File 0x087d4c, text +0x087bcc. Test at 0x087d40.
extern "C" void field_ro_loop_at_087d4c_exit_087da0(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_087d50();
}

// File 0x087dec, text +0x087c6c. Test at 0x087de8.
extern "C" void field_ro_guard_at_087dec_exit_087e0c(unsigned word_0, unsigned word_1)
{
    if (word_0 == word_1)
        return;
    cro_target_FieldRo_resume_087df0();
}

// File 0x087e00, text +0x087c80. Test at 0x087df8.
extern "C" void field_ro_guard_at_087e00_exit_087de8(unsigned, unsigned, unsigned word_2)
{
    if (word_2 != 0u)
        return;
    cro_target_FieldRo_resume_087e04();
}

// File 0x0889e4, text +0x088864. Test at 0x0889dc.
extern "C" void field_ro_guard_at_0889e4_exit_088a50(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_0889e8();
}

// File 0x0896d8, text +0x089558. Test at 0x0896d4.
extern "C" void field_ro_guard_at_0896d8_exit_089718(unsigned, unsigned word_1)
{
    if (word_1 == -1u)
        return;
    cro_target_FieldRo_resume_0896dc();
}

// File 0x08b538, text +0x08b3b8. Test at 0x08b52c.
extern "C" void field_ro_guard_at_08b538_exit_08b51c(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_08b53c();
}

// File 0x08b5b0, text +0x08b430. Test at 0x08b5a8.
extern "C" void field_ro_guard_at_08b5b0_exit_08b5c0(unsigned word_0)
{
    if (word_0 >= 31u)
        return;
    cro_target_FieldRo_resume_08b5b4();
}

// File 0x08bd34, text +0x08bbb4. Test at 0x08bd2c.
extern "C" void field_ro_guard_at_08bd34_exit_08bec4(unsigned word_0)
{
    if (word_0 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_08bd38();
}

// File 0x08caf8, text +0x08c978. Test at 0x08caf4.
extern "C" void field_ro_guard_at_08caf8_exit_08cb38(unsigned, unsigned word_1)
{
    if (word_1 == -1u)
        return;
    cro_target_FieldRo_resume_08cafc();
}

// File 0x08cc44, text +0x08cac4. Test at 0x08cc40.
extern "C" void field_ro_guard_at_08cc44_exit_08cc5c(unsigned, unsigned word_1)
{
    if (word_1 - 27262976u != 0u)
        return;
    cro_target_FieldRo_resume_08cc48();
}

// File 0x08d5f0, text +0x08d470. Test at 0x08d5e4.
extern "C" void field_ro_guard_at_08d5f0_exit_08d5d4(unsigned, unsigned word_1)
{
    if (word_1 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_08d5f4();
}

// File 0x08d668, text +0x08d4e8. Test at 0x08d660.
extern "C" void field_ro_guard_at_08d668_exit_08d678(unsigned word_0)
{
    if (word_0 >= 31u)
        return;
    cro_target_FieldRo_resume_08d66c();
}

// File 0x0c95b0, text +0x0c9430. Test at 0x0c95a0.
extern "C" void field_ro_guard_at_0c95b0_exit_0c95d8(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(1056964608u))
        return;
    cro_target_FieldRo_resume_0c95b4();
}

// File 0x0c9674, text +0x0c94f4. Test at 0x0c9670.
extern "C" void field_ro_guard_at_0c9674_exit_0c9694(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(1056964608u))
        return;
    cro_target_FieldRo_resume_0c9678();
}

// File 0x0c977c, text +0x0c95fc. Test at 0x0c9778.
extern "C" void field_ro_guard_at_0c977c_exit_0c97ac(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(1056964608u))
        return;
    cro_target_FieldRo_resume_0c9780();
}

// File 0x0c98f8, text +0x0c9778. Test at 0x0c98f4.
extern "C" void field_ro_guard_at_0c98f8_exit_0c991c(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(1056964608u))
        return;
    cro_target_FieldRo_resume_0c98fc();
}

// File 0x0c9998, text +0x0c9818. Test at 0x0c9994.
extern "C" void field_ro_guard_at_0c9998_exit_0c99b0(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(1056964608u))
        return;
    cro_target_FieldRo_resume_0c999c();
}

// File 0x0c9d44, text +0x0c9bc4. Test at 0x0c9d08.
extern "C" void field_ro_guard_at_0c9d44_exit_0c9dc0(unsigned, unsigned, unsigned word_2)
{
    if (static_cast<int>(word_2) >= static_cast<int>(1056964608u))
        return;
    cro_target_FieldRo_resume_0c9d48();
}

// File 0x0c9f58, text +0x0c9dd8. Test at 0x0c9f40.
extern "C" void field_ro_guard_at_0c9f58_exit_0c9f90(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(1056964608u))
        return;
    cro_target_FieldRo_resume_0c9f5c();
}
#endif
