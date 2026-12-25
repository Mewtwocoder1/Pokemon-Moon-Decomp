#ifdef NON_MATCHING
// Conditions and unsigned loop bounds use the enclosing block's live
// inputs. The local exit resumes at the offset in its name. The other
// path continues immediately after the original branch. Frame setup,
// loop bodies and existing assignments keep their own placements.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(4) unsigned word_7;
__global_reg(6) unsigned word_9;
extern "C" {
void cro_target_FieldRo_resume_017494();
void cro_target_FieldRo_resume_01f084();
void cro_target_FieldRo_resume_021478();
void cro_target_FieldRo_resume_021c90();
void cro_target_FieldRo_resume_02346c();
void cro_target_FieldRo_resume_023a58();
void cro_target_FieldRo_resume_023a84();
void cro_target_FieldRo_resume_023ad0();
void cro_target_FieldRo_resume_023b38();
void cro_target_FieldRo_resume_023b84();
void cro_target_FieldRo_resume_0255d4();
void cro_target_FieldRo_resume_025a64();
void cro_target_FieldRo_resume_0260c0();
void cro_target_FieldRo_resume_0261f0();
void cro_target_FieldRo_resume_026240();
void cro_target_FieldRo_resume_02627c();
void cro_target_FieldRo_resume_0262c0();
void cro_target_FieldRo_resume_026304();
void cro_target_FieldRo_resume_026390();
void cro_target_FieldRo_resume_02658c();
void cro_target_FieldRo_resume_026bd0();
void cro_target_FieldRo_resume_026ce8();
void cro_target_FieldRo_resume_026d58();
void cro_target_FieldRo_resume_026dc0();
void cro_target_FieldRo_resume_0270cc();
void cro_target_FieldRo_resume_027110();
void cro_target_FieldRo_resume_027178();
void cro_target_FieldRo_resume_027230();
void cro_target_FieldRo_resume_027274();
void cro_target_FieldRo_resume_0272e0();
void cro_target_FieldRo_resume_0273f4();
void cro_target_FieldRo_resume_02745c();
void cro_target_FieldRo_resume_027548();
void cro_target_FieldRo_resume_027560();
void cro_target_FieldRo_resume_0275b0();
void cro_target_FieldRo_resume_0275c8();
void cro_target_FieldRo_resume_0277e8();
void cro_target_FieldRo_resume_027818();
void cro_target_FieldRo_resume_02786c();
void cro_target_FieldRo_resume_027b60();
void cro_target_FieldRo_resume_027ba4();
void cro_target_FieldRo_resume_027c10();
void cro_target_FieldRo_resume_027e08();
void cro_target_FieldRo_resume_027e14();
void cro_target_FieldRo_resume_027f00();
void cro_target_FieldRo_resume_028020();
void cro_target_FieldRo_resume_028174();
void cro_target_FieldRo_resume_0283ec();
void cro_target_FieldRo_resume_028430();
void cro_target_FieldRo_resume_02873c();
void cro_target_FieldRo_resume_02876c();
void cro_target_FieldRo_resume_028824();
void cro_target_FieldRo_resume_0288ac();
void cro_target_FieldRo_resume_028acc();
void cro_target_FieldRo_resume_028ad8();
void cro_target_FieldRo_resume_028dec();
void cro_target_FieldRo_resume_028e18();
void cro_target_FieldRo_resume_0293b4();
void cro_target_FieldRo_resume_029f80();
void cro_target_FieldRo_resume_02b6e8();
void cro_target_FieldRo_resume_02b714();
void cro_target_FieldRo_resume_02b760();
void cro_target_FieldRo_resume_02b7c8();
void cro_target_FieldRo_resume_02b814();
void cro_target_FieldRo_resume_02c09c();
void cro_target_FieldRo_resume_02cbcc();
void cro_target_FieldRo_resume_02cc28();
void cro_target_FieldRo_resume_02cc34();
void cro_target_FieldRo_resume_02cc90();
void cro_target_FieldRo_resume_02ccb4();
void cro_target_FieldRo_resume_02d460();
void cro_target_FieldRo_resume_02d584();
void cro_target_FieldRo_resume_02fa40();
void cro_target_FieldRo_resume_02fa8c();
void cro_target_FieldRo_resume_02fc58();
void cro_target_FieldRo_resume_02fcec();
void cro_target_FieldRo_resume_031b08();
void cro_target_FieldRo_resume_035fa0();
void cro_target_FieldRo_resume_036420();
void cro_target_FieldRo_resume_036444();
void cro_target_FieldRo_resume_036688();
void cro_target_FieldRo_resume_03689c();
void cro_target_FieldRo_resume_0369e4();
void cro_target_FieldRo_resume_0369f4();
void cro_target_FieldRo_resume_036a24();
void cro_target_FieldRo_resume_036a64();
void cro_target_FieldRo_resume_036a74();
void cro_target_FieldRo_resume_036aa4();
void cro_target_FieldRo_resume_037ccc();
void cro_target_FieldRo_resume_037d38();
void cro_target_FieldRo_resume_03802c();
void cro_target_FieldRo_resume_0391f8();
void cro_target_FieldRo_resume_03920c();
void cro_target_FieldRo_resume_039510();
void cro_target_FieldRo_resume_03a070();
void cro_target_FieldRo_resume_03a120();
void cro_target_FieldRo_resume_03a66c();
void cro_target_FieldRo_resume_03a678();
void cro_target_FieldRo_resume_03a68c();
void cro_target_FieldRo_resume_03ae10();
void cro_target_FieldRo_resume_03b244();
void cro_target_FieldRo_resume_03b364();
void cro_target_FieldRo_resume_03b48c();
void cro_target_FieldRo_resume_03b498();
void cro_target_FieldRo_resume_03b4ac();
void cro_target_FieldRo_resume_03bcb4();
void cro_target_FieldRo_resume_03bcc4();
void cro_target_FieldRo_resume_03bf04();
void cro_target_FieldRo_resume_03bf50();
void cro_target_FieldRo_resume_03c9ec();
void cro_target_FieldRo_resume_03ca0c();
void cro_target_FieldRo_resume_03d674();
void cro_target_FieldRo_resume_03df40();
void cro_target_FieldRo_resume_03df60();
void cro_target_FieldRo_resume_03df7c();
void cro_target_FieldRo_resume_03dfd4();
void cro_target_FieldRo_resume_03dfe4();
void cro_target_FieldRo_resume_03dff8();
void cro_target_FieldRo_resume_03e00c();
void cro_target_FieldRo_resume_03e360();
void cro_target_FieldRo_resume_03e460();
void cro_target_FieldRo_resume_03e68c();
void cro_target_FieldRo_resume_03ee48();
void cro_target_FieldRo_resume_03f658();
void cro_target_FieldRo_resume_03f8ec();
void cro_target_FieldRo_resume_03f914();
void cro_target_FieldRo_resume_03f924();
void cro_target_FieldRo_resume_03f944();
void cro_target_FieldRo_resume_03f96c();
void cro_target_FieldRo_resume_03fb74();
void cro_target_FieldRo_resume_03fc88();
void cro_target_FieldRo_resume_040554();
void cro_target_FieldRo_resume_040560();
void cro_target_FieldRo_resume_040574();
void cro_target_FieldRo_resume_0408ac();
void cro_target_FieldRo_resume_040ab4();
void cro_target_FieldRo_resume_040ac8();
void cro_target_FieldRo_resume_040df4();
void cro_target_FieldRo_resume_040f08();
void cro_target_FieldRo_resume_0410d4();
void cro_target_FieldRo_resume_0410ec();
void cro_target_FieldRo_resume_0414b4();
void cro_target_FieldRo_resume_0414c0();
void cro_target_FieldRo_resume_041530();
void cro_target_FieldRo_resume_0415c8();
void cro_target_FieldRo_resume_041ad4();
void cro_target_FieldRo_resume_041d54();
void cro_target_FieldRo_resume_041d60();
void cro_target_FieldRo_resume_041d74();
void cro_target_FieldRo_resume_042124();
void cro_target_FieldRo_resume_042238();
void cro_target_FieldRo_resume_042600();
void cro_target_FieldRo_resume_0426f8();
void cro_target_FieldRo_resume_042a3c();
void cro_target_FieldRo_resume_042a64();
void cro_target_FieldRo_resume_042ab8();
void cro_target_FieldRo_resume_042b5c();
void cro_target_FieldRo_resume_042d74();
void cro_target_FieldRo_resume_042d94();
void cro_target_FieldRo_resume_042dac();
void cro_target_FieldRo_resume_042e18();
void cro_target_FieldRo_resume_042f58();
void cro_target_FieldRo_resume_043088();
void cro_target_FieldRo_resume_0431c0();
void cro_target_FieldRo_resume_0431e8();
void cro_target_FieldRo_resume_04323c();
void cro_target_FieldRo_resume_043aac();
void cro_target_FieldRo_resume_044a7c();
void cro_target_FieldRo_resume_044b90();
void cro_target_FieldRo_resume_044d68();
void cro_target_FieldRo_resume_045790();
void cro_target_FieldRo_resume_045afc();
void cro_target_FieldRo_resume_045c2c();
void cro_target_FieldRo_resume_045d64();
void cro_target_FieldRo_resume_045d8c();
}

// File 0x017490, text +0x017310. Test at 0x017488.
extern "C" void field_ro_guard_at_017490_exit_0174b8(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_017494();
}

// File 0x01f080, text +0x01ef00. Test at 0x01f074.
extern "C" void field_ro_loop_at_01f080_exit_01f114()
{
    for (unsigned index = 0; index < word_7; ++index)
        cro_target_FieldRo_resume_01f084();
}

// File 0x021474, text +0x0212f4. Test at 0x021470.
extern "C" void field_ro_guard_at_021474_exit_0214ac(unsigned word_0)
{
    if ((word_9 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_021478();
}

// File 0x021c8c, text +0x021b0c. Test at 0x021c84.
extern "C" void field_ro_guard_at_021c8c_exit_021cbc(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_021c90();
}

// File 0x023468, text +0x0232e8. Test at 0x023460.
extern "C" void field_ro_loop_at_023468_exit_02356c()
{
    for (unsigned index = 0; index < word_4; ++index)
        cro_target_FieldRo_resume_02346c();
}

// File 0x023a54, text +0x0238d4. Test at 0x023a50.
extern "C" void field_ro_guard_at_023a54_exit_023bb0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_023a58();
}

// File 0x023a80, text +0x023900. Test at 0x023a7c.
extern "C" void field_ro_guard_at_023a80_exit_023a98(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_023a84();
}

// File 0x023acc, text +0x02394c. Test at 0x023ac8.
extern "C" void field_ro_guard_at_023acc_exit_023ae4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_023ad0();
}

// File 0x023b34, text +0x0239b4. Test at 0x023b30.
extern "C" void field_ro_guard_at_023b34_exit_023b4c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_023b38();
}

// File 0x023b80, text +0x023a00. Test at 0x023b7c.
extern "C" void field_ro_guard_at_023b80_exit_023b98(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_023b84();
}

// File 0x0255d0, text +0x025450. Test at 0x0255cc.
extern "C" void field_ro_guard_at_0255d0_exit_0255e4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0255d4();
}

// File 0x025a60, text +0x0258e0. Test at 0x025a58.
extern "C" void field_ro_guard_at_025a60_exit_025a7c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_025a64();
}

// File 0x0260bc, text +0x025f3c. Test at 0x0260b8.
extern "C" void field_ro_loop_at_0260bc_exit_026108(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0260c0();
}

// File 0x0261ec, text +0x02606c. Test at 0x0261e4.
extern "C" void field_ro_guard_at_0261ec_exit_026240(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0261f0();
}

// File 0x02623c, text +0x0260bc. Test at 0x026234.
extern "C" void field_ro_guard_at_02623c_exit_0261f0(unsigned word_0)
{
    if ((word_5 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_026240();
}

// File 0x026278, text +0x0260f8. Test at 0x026270.
extern "C" void field_ro_guard_at_026278_exit_026294(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_02627c();
}

// File 0x0262bc, text +0x02613c. Test at 0x0262b4.
extern "C" void field_ro_guard_at_0262bc_exit_026304(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0262c0();
}

// File 0x026300, text +0x026180. Test at 0x0262f8.
extern "C" void field_ro_guard_at_026300_exit_0262c0(unsigned word_0)
{
    if ((word_4 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_026304();
}

// File 0x02638c, text +0x02620c. Test at 0x026388.
extern "C" void field_ro_loop_at_02638c_exit_0263c4(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_026390();
}

// File 0x026588, text +0x026408. Test at 0x026584.
extern "C" void field_ro_guard_at_026588_exit_026560()
{
    if (word_5 < 16u)
        return;
    cro_target_FieldRo_resume_02658c();
}

// File 0x026bcc, text +0x026a4c. Test at 0x026bc8.
extern "C" void field_ro_guard_at_026bcc_exit_026b8c()
{
    if (word_4 < word_7)
        return;
    cro_target_FieldRo_resume_026bd0();
}

// File 0x026ce4, text +0x026b64. Test at 0x026ce0.
extern "C" void field_ro_guard_at_026ce4_exit_026d0c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_026ce8();
}

// File 0x026d54, text +0x026bd4. Test at 0x026d50.
extern "C" void field_ro_guard_at_026d54_exit_026da0(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_026d58();
}

// File 0x026dbc, text +0x026c3c. Test at 0x026db4.
extern "C" void field_ro_loop_at_026dbc_exit_026e60(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_026dc0();
}

// File 0x0270c8, text +0x026f48. Test at 0x0270c0.
extern "C" void field_ro_loop_at_0270c8_exit_027160(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0270cc();
}

// File 0x02710c, text +0x026f8c. Test at 0x027104.
extern "C" void field_ro_guard_at_02710c_exit_0271cc(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_027110();
}

// File 0x027174, text +0x026ff4. Test at 0x02716c.
extern "C" void field_ro_loop_at_027174_exit_0271c4(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_027178();
}

// File 0x02722c, text +0x0270ac. Test at 0x027220.
extern "C" void field_ro_loop_at_02722c_exit_0272c4(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_027230();
}

// File 0x027270, text +0x0270f0. Test at 0x027268.
extern "C" void field_ro_guard_at_027270_exit_0273b0(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_027274();
}

// File 0x0272dc, text +0x02715c. Test at 0x0272d4.
extern "C" void field_ro_loop_at_0272dc_exit_0273a8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0272e0();
}

// File 0x0273f0, text +0x027270. Test at 0x0273ec.
extern "C" void field_ro_guard_at_0273f0_exit_02743c(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0273f4();
}

// File 0x027458, text +0x0272d8. Test at 0x027450.
extern "C" void field_ro_loop_at_027458_exit_02750c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_02745c();
}

// File 0x027544, text +0x0273c4. Test at 0x027540.
extern "C" void field_ro_guard_at_027544_exit_027570(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_027548();
}

// File 0x02755c, text +0x0273dc. Test at 0x027558.
extern "C" void field_ro_guard_at_02755c_exit_027570(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_027560();
}

// File 0x0275ac, text +0x02742c. Test at 0x0275a8.
extern "C" void field_ro_guard_at_0275ac_exit_0275d8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0275b0();
}

// File 0x0275c4, text +0x027444. Test at 0x0275c0.
extern "C" void field_ro_guard_at_0275c4_exit_0275d8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0275c8();
}

// File 0x0277e4, text +0x027664. Test at 0x0277e0.
extern "C" void field_ro_guard_at_0277e4_exit_027858(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0277e8();
}

// File 0x027814, text +0x027694. Test at 0x027808.
extern "C" void field_ro_loop_at_027814_exit_02796c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_027818();
}

// File 0x027868, text +0x0276e8. Test at 0x027860.
extern "C" void field_ro_loop_at_027868_exit_02795c()
{
    for (unsigned index = 0; index < word_9; ++index)
        cro_target_FieldRo_resume_02786c();
}

// File 0x027b5c, text +0x0279dc. Test at 0x027b50.
extern "C" void field_ro_loop_at_027b5c_exit_027bf4(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_027b60();
}

// File 0x027ba0, text +0x027a20. Test at 0x027b98.
extern "C" void field_ro_guard_at_027ba0_exit_027cd0(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_027ba4();
}

// File 0x027c0c, text +0x027a8c. Test at 0x027c04.
extern "C" void field_ro_loop_at_027c0c_exit_027cc8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_027c10();
}

// File 0x027e04, text +0x027c84. Test at 0x027e00.
extern "C" void field_ro_guard_at_027e04_exit_027e38(unsigned word_0)
{
    if (word_0 != word_7)
        return;
    cro_target_FieldRo_resume_027e08();
}

// File 0x027e10, text +0x027c90. Test at 0x027e0c.
extern "C" void field_ro_guard_at_027e10_exit_027e28(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_027e14();
}

// File 0x027efc, text +0x027d7c. Test at 0x027ef8.
extern "C" void field_ro_guard_at_027efc_exit_027f38(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_027f00();
}

// File 0x02801c, text +0x027e9c. Test at 0x028018.
extern "C" void field_ro_guard_at_02801c_exit_028064(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_028020();
}

// File 0x028170, text +0x027ff0. Test at 0x02816c.
extern "C" void field_ro_guard_at_028170_exit_0281c8(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_028174();
}

// File 0x0283e8, text +0x028268. Test at 0x0283dc.
extern "C" void field_ro_guard_at_0283e8_exit_028430(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0283ec();
}

// File 0x02842c, text +0x0282ac. Test at 0x028428.
extern "C" void field_ro_guard_at_02842c_exit_0283ec()
{
    if (word_4 < 16u)
        return;
    cro_target_FieldRo_resume_028430();
}

// File 0x028738, text +0x0285b8. Test at 0x028730.
extern "C" void field_ro_loop_at_028738_exit_028800(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_02873c();
}

// File 0x028768, text +0x0285e8. Test at 0x028760.
extern "C" void field_ro_guard_at_028768_exit_028800(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_02876c();
}

// File 0x028820, text +0x0286a0. Test at 0x02881c.
extern "C" void field_ro_guard_at_028820_exit_028874(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_028824();
}

// File 0x0288a8, text +0x028728. Test at 0x028880.
extern "C" void field_ro_loop_at_0288a8_exit_028954()
{
    for (unsigned index = 0; index < word_7; ++index)
        cro_target_FieldRo_resume_0288ac();
}

// File 0x028ac8, text +0x028948. Test at 0x028ac4.
extern "C" void field_ro_guard_at_028ac8_exit_028afc(unsigned word_0)
{
    if (word_0 != word_7)
        return;
    cro_target_FieldRo_resume_028acc();
}

// File 0x028ad4, text +0x028954. Test at 0x028ad0.
extern "C" void field_ro_guard_at_028ad4_exit_028aec(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_028ad8();
}

// File 0x028de8, text +0x028c68. Test at 0x028de4.
extern "C" void field_ro_loop_at_028de8_exit_028eac(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_028dec();
}

// File 0x028e14, text +0x028c94. Test at 0x028e0c.
extern "C" void field_ro_guard_at_028e14_exit_028eac(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_028e18();
}

// File 0x0293b0, text +0x029230. Test at 0x0293ac.
extern "C" void field_ro_guard_at_0293b0_exit_029360()
{
    if (word_4 < 16u)
        return;
    cro_target_FieldRo_resume_0293b4();
}

// File 0x029f7c, text +0x029dfc. Test at 0x029f78.
extern "C" void field_ro_loop_at_029f7c_exit_029fcc(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_029f80();
}

// File 0x02b6e4, text +0x02b564. Test at 0x02b6e0.
extern "C" void field_ro_guard_at_02b6e4_exit_02b840(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_02b6e8();
}

// File 0x02b710, text +0x02b590. Test at 0x02b70c.
extern "C" void field_ro_guard_at_02b710_exit_02b728(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_02b714();
}

// File 0x02b75c, text +0x02b5dc. Test at 0x02b758.
extern "C" void field_ro_guard_at_02b75c_exit_02b774(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_02b760();
}

// File 0x02b7c4, text +0x02b644. Test at 0x02b7c0.
extern "C" void field_ro_guard_at_02b7c4_exit_02b7dc(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_02b7c8();
}

// File 0x02b810, text +0x02b690. Test at 0x02b80c.
extern "C" void field_ro_guard_at_02b810_exit_02b828(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_02b814();
}

// File 0x02c098, text +0x02bf18. Test at 0x02c094.
extern "C" void field_ro_guard_at_02c098_exit_02c0cc(unsigned, unsigned word_1)
{
    if (word_1 - 26214400u != 0u)
        return;
    cro_target_FieldRo_resume_02c09c();
}

// File 0x02cbc8, text +0x02ca48. Test at 0x02cbc0.
extern "C" void field_ro_guard_at_02cbc8_exit_02cbe0(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_02cbcc();
}

// File 0x02cc24, text +0x02caa4. Test at 0x02cc20.
extern "C" void field_ro_guard_at_02cc24_exit_02cc80(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_02cc28();
}

// File 0x02cc30, text +0x02cab0. Test at 0x02cc28.
extern "C" void field_ro_guard_at_02cc30_exit_02cc7c(unsigned word_0)
{
    if (word_0 != 1u)
        return;
    cro_target_FieldRo_resume_02cc34();
}

// File 0x02cc8c, text +0x02cb0c. Test at 0x02cc88.
extern "C" void field_ro_guard_at_02cc8c_exit_02cca8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_02cc90();
}

// File 0x02ccb0, text +0x02cb30. Test at 0x02ccac.
extern "C" void field_ro_guard_at_02ccb0_exit_02cccc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_02ccb4();
}

// File 0x02d45c, text +0x02d2dc. Test at 0x02d458.
extern "C" void field_ro_guard_at_02d45c_exit_02d478(unsigned word_0)
{
    if ((word_4 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_02d460();
}

// File 0x02d580, text +0x02d400. Test at 0x02d578.
extern "C" void field_ro_loop_at_02d580_exit_02d614(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_02d584();
}

// File 0x02fa3c, text +0x02f8bc. Test at 0x02fa38.
extern "C" void field_ro_guard_at_02fa3c_exit_02fa50(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_02fa40();
}

// File 0x02fa88, text +0x02f908. Test at 0x02fa84.
extern "C" void field_ro_guard_at_02fa88_exit_02fad0(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_02fa8c();
}

// File 0x02fc54, text +0x02fad4. Test at 0x02fc4c.
extern "C" void field_ro_loop_at_02fc54_exit_02ff70(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_02fc58();
}

// File 0x02fce8, text +0x02fb68. Test at 0x02fce4.
extern "C" void field_ro_guard_at_02fce8_exit_02ff70()
{
    if (word_9 == -1u)
        return;
    cro_target_FieldRo_resume_02fcec();
}

// File 0x031b04, text +0x031984. Test at 0x031b00.
extern "C" void field_ro_guard_at_031b04_exit_031b38(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_031b08();
}

// File 0x035f9c, text +0x035e1c. Test at 0x035f90.
extern "C" void field_ro_loop_at_035f9c_exit_035fcc(unsigned, unsigned word_1)
{
    for (unsigned index = 0; index < word_1; ++index)
        cro_target_FieldRo_resume_035fa0();
}

// File 0x03641c, text +0x03629c. Test at 0x036418.
extern "C" void field_ro_guard_at_03641c_exit_036464()
{
    if (word_4 == 0u)
        return;
    cro_target_FieldRo_resume_036420();
}

// File 0x036440, text +0x0362c0. Test at 0x03643c.
extern "C" void field_ro_guard_at_036440_exit_03644c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_036444();
}

// File 0x036684, text +0x036504. Test at 0x036680.
extern "C" void field_ro_loop_at_036684_exit_036790(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_036688();
}

// File 0x036898, text +0x036718. Test at 0x036894.
extern "C" void field_ro_loop_at_036898_exit_036988(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_03689c();
}

// File 0x0369e0, text +0x036860. Test at 0x0369dc.
extern "C" void field_ro_loop_at_0369e0_exit_036a18(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0369e4();
}

// File 0x0369f0, text +0x036870. Test at 0x0369ec.
extern "C" void field_ro_guard_at_0369f0_exit_036a08(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0369f4();
}

// File 0x036a20, text +0x0368a0. Test at 0x036a1c.
extern "C" void field_ro_guard_at_036a20_exit_036a2c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_036a24();
}

// File 0x036a60, text +0x0368e0. Test at 0x036a5c.
extern "C" void field_ro_loop_at_036a60_exit_036a98(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_036a64();
}

// File 0x036a70, text +0x0368f0. Test at 0x036a6c.
extern "C" void field_ro_guard_at_036a70_exit_036a88(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_036a74();
}

// File 0x036aa0, text +0x036920. Test at 0x036a9c.
extern "C" void field_ro_guard_at_036aa0_exit_036aac(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_036aa4();
}

// File 0x037cc8, text +0x037b48. Test at 0x037cc0.
extern "C" void field_ro_guard_at_037cc8_exit_037cd8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_037ccc();
}

// File 0x037d34, text +0x037bb4. Test at 0x037d2c.
extern "C" void field_ro_guard_at_037d34_exit_037d44(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_037d38();
}

// File 0x038028, text +0x037ea8. Test at 0x038020.
extern "C" void field_ro_guard_at_038028_exit_03804c(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_03802c();
}

// File 0x0391f4, text +0x039074. Test at 0x0391f0.
extern "C" void field_ro_guard_at_0391f4_exit_03924c(unsigned word_0)
{
    if (word_0 != 3u)
        return;
    cro_target_FieldRo_resume_0391f8();
}

// File 0x039208, text +0x039088. Test at 0x039204.
extern "C" void field_ro_guard_at_039208_exit_039250(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03920c();
}

// File 0x03950c, text +0x03938c. Test at 0x039508.
extern "C" void field_ro_guard_at_03950c_exit_039554(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_039510();
}

// File 0x03a06c, text +0x039eec. Test at 0x03a068.
extern "C" void field_ro_guard_at_03a06c_exit_03a080(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_03a070();
}

// File 0x03a11c, text +0x039f9c. Test at 0x03a118.
extern "C" void field_ro_guard_at_03a11c_exit_03a12c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03a120();
}

// File 0x03a668, text +0x03a4e8. Test at 0x03a648.
extern "C" void field_ro_guard_at_03a668_exit_03a7b0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03a66c();
}

// File 0x03a674, text +0x03a4f4. Test at 0x03a670.
extern "C" void field_ro_guard_at_03a674_exit_03a7b0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03a678();
}

// File 0x03a688, text +0x03a508. Test at 0x03a684.
extern "C" void field_ro_guard_at_03a688_exit_03a7b0(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_03a68c();
}

// File 0x03ae0c, text +0x03ac8c. Test at 0x03ae08.
extern "C" void field_ro_guard_at_03ae0c_exit_03ae28(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03ae10();
}

// File 0x03b240, text +0x03b0c0. Test at 0x03b23c.
extern "C" void field_ro_guard_at_03b240_exit_03b284(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03b244();
}

// File 0x03b360, text +0x03b1e0. Test at 0x03b35c.
extern "C" void field_ro_guard_at_03b360_exit_03b3a4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03b364();
}

// File 0x03b488, text +0x03b308. Test at 0x03b468.
extern "C" void field_ro_guard_at_03b488_exit_03b5d0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03b48c();
}

// File 0x03b494, text +0x03b314. Test at 0x03b490.
extern "C" void field_ro_guard_at_03b494_exit_03b5d0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03b498();
}

// File 0x03b4a8, text +0x03b328. Test at 0x03b4a4.
extern "C" void field_ro_guard_at_03b4a8_exit_03b5d0(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_03b4ac();
}

// File 0x03bcb0, text +0x03bb30. Test at 0x03bcac.
extern "C" void field_ro_guard_at_03bcb0_exit_03bce4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03bcb4();
}

// File 0x03bcc0, text +0x03bb40. Test at 0x03bcbc.
extern "C" void field_ro_guard_at_03bcc0_exit_03bce4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03bcc4();
}

// File 0x03bf00, text +0x03bd80. Test at 0x03bef8.
extern "C" void field_ro_guard_at_03bf00_exit_03bf28(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_03bf04();
}

// File 0x03bf4c, text +0x03bdcc. Test at 0x03bf44.
extern "C" void field_ro_loop_at_03bf4c_exit_03bf6c()
{
    for (unsigned index = 0; index < word_7; ++index)
        cro_target_FieldRo_resume_03bf50();
}

// File 0x03c9e8, text +0x03c868. Test at 0x03c9e0.
extern "C" void field_ro_guard_at_03c9e8_exit_03ca00(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03c9ec();
}

// File 0x03ca08, text +0x03c888. Test at 0x03ca04.
extern "C" void field_ro_guard_at_03ca08_exit_03ca14(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03ca0c();
}

// File 0x03d670, text +0x03d4f0. Test at 0x03d66c.
extern "C" void field_ro_guard_at_03d670_exit_03d684(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03d674();
}

// File 0x03df3c, text +0x03ddbc. Test at 0x03df38.
extern "C" void field_ro_guard_at_03df3c_exit_03df48(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03df40();
}

// File 0x03df5c, text +0x03dddc. Test at 0x03df54.
extern "C" void field_ro_guard_at_03df5c_exit_03df44(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03df60();
}

// File 0x03df78, text +0x03ddf8. Test at 0x03df6c.
extern "C" void field_ro_guard_at_03df78_exit_03df44(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03df7c();
}

// File 0x03dfd0, text +0x03de50. Test at 0x03dfc4.
extern "C" void field_ro_guard_at_03dfd0_exit_03e028(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03dfd4();
}

// File 0x03dfe0, text +0x03de60. Test at 0x03dfdc.
extern "C" void field_ro_guard_at_03dfe0_exit_03e01c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03dfe4();
}

// File 0x03dff4, text +0x03de74. Test at 0x03dfe8.
extern "C" void field_ro_guard_at_03dff4_exit_03e02c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03dff8();
}

// File 0x03e008, text +0x03de88. Test at 0x03e004.
extern "C" void field_ro_guard_at_03e008_exit_03e01c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03e00c();
}

// File 0x03e35c, text +0x03e1dc. Test at 0x03e34c.
extern "C" void field_ro_guard_at_03e35c_exit_03e348(unsigned, unsigned, unsigned word_2)
{
    if (word_2 - 1u != 0u)
        return;
    cro_target_FieldRo_resume_03e360();
}

// File 0x03e45c, text +0x03e2dc. Test at 0x03e454.
extern "C" void field_ro_guard_at_03e45c_exit_03e474(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03e460();
}

// File 0x03e688, text +0x03e508. Test at 0x03e684.
extern "C" void field_ro_guard_at_03e688_exit_03e700()
{
    if (word_7 == -1u)
        return;
    cro_target_FieldRo_resume_03e68c();
}

// File 0x03ee44, text +0x03ecc4. Test at 0x03ee40.
extern "C" void field_ro_guard_at_03ee44_exit_03ee88(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03ee48();
}

// File 0x03f654, text +0x03f4d4. Test at 0x03f650.
extern "C" void field_ro_guard_at_03f654_exit_03f664(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03f658();
}

// File 0x03f8e8, text +0x03f768. Test at 0x03f8e0.
extern "C" void field_ro_guard_at_03f8e8_exit_03f924(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03f8ec();
}

// File 0x03f910, text +0x03f790. Test at 0x03f90c.
extern "C" void field_ro_guard_at_03f910_exit_03f970(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03f914();
}

// File 0x03f920, text +0x03f7a0. Test at 0x03f91c.
extern "C" void field_ro_guard_at_03f920_exit_03f8ec(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03f924();
}

// File 0x03f940, text +0x03f7c0. Test at 0x03f93c.
extern "C" void field_ro_guard_at_03f940_exit_03fa8c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_03f944();
}

// File 0x03f968, text +0x03f7e8. Test at 0x03f964.
extern "C" void field_ro_guard_at_03f968_exit_03f9e4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03f96c();
}

// File 0x03fb70, text +0x03f9f0. Test at 0x03fb6c.
extern "C" void field_ro_guard_at_03fb70_exit_03fbb4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03fb74();
}

// File 0x03fc84, text +0x03fb04. Test at 0x03fc80.
extern "C" void field_ro_guard_at_03fc84_exit_03fcc8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_03fc88();
}

// File 0x040550, text +0x0403d0. Test at 0x04054c.
extern "C" void field_ro_guard_at_040550_exit_040700(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_040554();
}

// File 0x04055c, text +0x0403dc. Test at 0x040558.
extern "C" void field_ro_guard_at_04055c_exit_040700(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_040560();
}

// File 0x040570, text +0x0403f0. Test at 0x04056c.
extern "C" void field_ro_guard_at_040570_exit_040700(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_040574();
}

// File 0x0408a8, text +0x040728. Test at 0x0408a0.
extern "C" void field_ro_guard_at_0408a8_exit_0408c0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0408ac();
}

// File 0x040ab0, text +0x040930. Test at 0x040aa8.
extern "C" void field_ro_guard_at_040ab0_exit_040ac8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_040ab4();
}

// File 0x040ac4, text +0x040944. Test at 0x040ac0.
extern "C" void field_ro_guard_at_040ac4_exit_040b04(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_040ac8();
}

// File 0x040df0, text +0x040c70. Test at 0x040dec.
extern "C" void field_ro_guard_at_040df0_exit_040e34(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_040df4();
}

// File 0x040f04, text +0x040d84. Test at 0x040f00.
extern "C" void field_ro_guard_at_040f04_exit_040f48(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_040f08();
}

// File 0x0410d0, text +0x040f50. Test at 0x0410c8.
extern "C" void field_ro_guard_at_0410d0_exit_0410f0(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0410d4();
}

// File 0x0410e8, text +0x040f68. Test at 0x0410e4.
extern "C" void field_ro_guard_at_0410e8_exit_0410f0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0410ec();
}

// File 0x0414b0, text +0x041330. Test at 0x0414ac.
extern "C" void field_ro_guard_at_0414b0_exit_0414f4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0414b4();
}

// File 0x0414bc, text +0x04133c. Test at 0x0414b8.
extern "C" void field_ro_guard_at_0414bc_exit_0414d4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0414c0();
}

// File 0x04152c, text +0x0413ac. Test at 0x04151c.
extern "C" void field_ro_guard_at_04152c_exit_041544(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_041530();
}

// File 0x0415c4, text +0x041444. Test at 0x0415c0.
extern "C" void field_ro_guard_at_0415c4_exit_041608(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0415c8();
}

// File 0x041ad0, text +0x041950. Test at 0x041acc.
extern "C" void field_ro_guard_at_041ad0_exit_041ae8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_041ad4();
}

// File 0x041d50, text +0x041bd0. Test at 0x041d4c.
extern "C" void field_ro_guard_at_041d50_exit_041f00(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_041d54();
}

// File 0x041d5c, text +0x041bdc. Test at 0x041d58.
extern "C" void field_ro_guard_at_041d5c_exit_041f00(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_041d60();
}

// File 0x041d70, text +0x041bf0. Test at 0x041d6c.
extern "C" void field_ro_guard_at_041d70_exit_041f00(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_041d74();
}

// File 0x042120, text +0x041fa0. Test at 0x04211c.
extern "C" void field_ro_guard_at_042120_exit_042164(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_042124();
}

// File 0x042234, text +0x0420b4. Test at 0x042230.
extern "C" void field_ro_guard_at_042234_exit_042278(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_042238();
}

// File 0x0425fc, text +0x04247c. Test at 0x0425f8.
extern "C" void field_ro_guard_at_0425fc_exit_042690(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_042600();
}

// File 0x0426f4, text +0x042574. Test at 0x0426f0.
extern "C" void field_ro_guard_at_0426f4_exit_0427d4(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0426f8();
}

// File 0x042a38, text +0x0428b8. Test at 0x042a34.
extern "C" void field_ro_guard_at_042a38_exit_042a7c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_042a3c();
}

// File 0x042a60, text +0x0428e0. Test at 0x042a5c.
extern "C" void field_ro_guard_at_042a60_exit_042a78()
{
    if (word_5 != 0u)
        return;
    cro_target_FieldRo_resume_042a64();
}

// File 0x042ab4, text +0x042934. Test at 0x042aa4.
extern "C" void field_ro_guard_at_042ab4_exit_042acc(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_042ab8();
}

// File 0x042b58, text +0x0429d8. Test at 0x042b54.
extern "C" void field_ro_guard_at_042b58_exit_042b9c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_042b5c();
}

// File 0x042d70, text +0x042bf0. Test at 0x042d6c.
extern "C" void field_ro_guard_at_042d70_exit_042d88(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_042d74();
}

// File 0x042d90, text +0x042c10. Test at 0x042d8c.
extern "C" void field_ro_guard_at_042d90_exit_042dbc(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_042d94();
}

// File 0x042da8, text +0x042c28. Test at 0x042da4.
extern "C" void field_ro_guard_at_042da8_exit_042dbc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_042dac();
}

// File 0x042e14, text +0x042c94. Test at 0x042e10.
extern "C" void field_ro_guard_at_042e14_exit_042e20(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_042e18();
}

// File 0x042f54, text +0x042dd4. Test at 0x042f4c.
extern "C" void field_ro_guard_at_042f54_exit_042f70(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_042f58();
}

// File 0x043084, text +0x042f04. Test at 0x043080.
extern "C" void field_ro_guard_at_043084_exit_0430c8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_043088();
}

// File 0x0431bc, text +0x04303c. Test at 0x0431b8.
extern "C" void field_ro_guard_at_0431bc_exit_043200(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0431c0();
}

// File 0x0431e4, text +0x043064. Test at 0x0431e0.
extern "C" void field_ro_guard_at_0431e4_exit_0431fc()
{
    if (word_5 != 0u)
        return;
    cro_target_FieldRo_resume_0431e8();
}

// File 0x043238, text +0x0430b8. Test at 0x043228.
extern "C" void field_ro_guard_at_043238_exit_043250(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_04323c();
}

// File 0x043aa8, text +0x043928. Test at 0x043aa0.
extern "C" void field_ro_guard_at_043aa8_exit_043ac0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_043aac();
}

// File 0x044a78, text +0x0448f8. Test at 0x044a74.
extern "C" void field_ro_guard_at_044a78_exit_044abc(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_044a7c();
}

// File 0x044b8c, text +0x044a0c. Test at 0x044b88.
extern "C" void field_ro_guard_at_044b8c_exit_044bd0(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_044b90();
}

// File 0x044d64, text +0x044be4. Test at 0x044d5c.
extern "C" void field_ro_guard_at_044d64_exit_044cd0(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_044d68();
}

// File 0x04578c, text +0x04560c. Test at 0x045780.
extern "C" void field_ro_guard_at_04578c_exit_0457a4(unsigned, unsigned word_1)
{
    if (static_cast<int>(word_1) < static_cast<int>(6u))
        return;
    cro_target_FieldRo_resume_045790();
}

// File 0x045af8, text +0x045978. Test at 0x045af0.
extern "C" void field_ro_guard_at_045af8_exit_045b14(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_045afc();
}

// File 0x045c28, text +0x045aa8. Test at 0x045c24.
extern "C" void field_ro_guard_at_045c28_exit_045c6c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_045c2c();
}

// File 0x045d60, text +0x045be0. Test at 0x045d5c.
extern "C" void field_ro_guard_at_045d60_exit_045da4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_045d64();
}

// File 0x045d88, text +0x045c08. Test at 0x045d84.
extern "C" void field_ro_guard_at_045d88_exit_045da0()
{
    if (word_5 != 0u)
        return;
    cro_target_FieldRo_resume_045d8c();
}
#endif
