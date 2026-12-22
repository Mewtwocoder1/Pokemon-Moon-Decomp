#ifdef NON_MATCHING
// Conditions and unsigned loop bounds use the enclosing block's live
// inputs. The local exit resumes at the offset in its name. The other
// path continues immediately after the original branch. Frame setup,
// loop bodies and existing assignments keep their own placements.
__global_reg(2) unsigned word_5;
__global_reg(3) unsigned word_6;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;
extern "C" {
void cro_target_FieldRo_resume_026bf4();
void cro_target_FieldRo_resume_027538();
void cro_target_FieldRo_resume_0275a0();
void cro_target_FieldRo_resume_027d10();
void cro_target_FieldRo_resume_027f58();
void cro_target_FieldRo_resume_02a740();
void cro_target_FieldRo_resume_02aa20();
void cro_target_FieldRo_resume_03038c();
void cro_target_FieldRo_resume_0303d0();
void cro_target_FieldRo_resume_030bdc();
void cro_target_FieldRo_resume_03e728();
void cro_target_FieldRo_resume_03fa24();
void cro_target_FieldRo_resume_042708();
void cro_target_FieldRo_resume_044cfc();
void cro_target_FieldRo_resume_045de0();
void cro_target_FieldRo_resume_045ec0();
void cro_target_FieldRo_resume_0463a0();
void cro_target_FieldRo_resume_0463ac();
void cro_target_FieldRo_resume_04641c();
void cro_target_FieldRo_resume_04671c();
void cro_target_FieldRo_resume_0467bc();
void cro_target_FieldRo_resume_0467c8();
void cro_target_FieldRo_resume_046838();
void cro_target_FieldRo_resume_04689c();
void cro_target_FieldRo_resume_0468a8();
void cro_target_FieldRo_resume_046910();
void cro_target_FieldRo_resume_046c8c();
void cro_target_FieldRo_resume_046c98();
void cro_target_FieldRo_resume_046d08();
void cro_target_FieldRo_resume_046d6c();
void cro_target_FieldRo_resume_046d78();
void cro_target_FieldRo_resume_046de0();
void cro_target_FieldRo_resume_0472a8();
void cro_target_FieldRo_resume_047394();
void cro_target_FieldRo_resume_0474dc();
void cro_target_FieldRo_resume_047668();
void cro_target_FieldRo_resume_047674();
void cro_target_FieldRo_resume_0476e4();
void cro_target_FieldRo_resume_0477b8();
void cro_target_FieldRo_resume_0477c4();
void cro_target_FieldRo_resume_047834();
void cro_target_FieldRo_resume_047ad0();
void cro_target_FieldRo_resume_047af8();
void cro_target_FieldRo_resume_047b08();
void cro_target_FieldRo_resume_047b28();
void cro_target_FieldRo_resume_047b50();
void cro_target_FieldRo_resume_047c08();
void cro_target_FieldRo_resume_047d58();
void cro_target_FieldRo_resume_047e6c();
void cro_target_FieldRo_resume_04826c();
void cro_target_FieldRo_resume_048274();
void cro_target_FieldRo_resume_04827c();
void cro_target_FieldRo_resume_0486b4();
void cro_target_FieldRo_resume_0486c0();
void cro_target_FieldRo_resume_0486d4();
void cro_target_FieldRo_resume_048e10();
void cro_target_FieldRo_resume_048ee8();
void cro_target_FieldRo_resume_049190();
void cro_target_FieldRo_resume_0491b8();
void cro_target_FieldRo_resume_0491c8();
void cro_target_FieldRo_resume_0491e8();
void cro_target_FieldRo_resume_049210();
void cro_target_FieldRo_resume_0492c8();
void cro_target_FieldRo_resume_049418();
void cro_target_FieldRo_resume_04952c();
void cro_target_FieldRo_resume_04992c();
void cro_target_FieldRo_resume_049934();
void cro_target_FieldRo_resume_04993c();
void cro_target_FieldRo_resume_049d90();
void cro_target_FieldRo_resume_049db8();
void cro_target_FieldRo_resume_049dc8();
void cro_target_FieldRo_resume_049de8();
void cro_target_FieldRo_resume_049e10();
void cro_target_FieldRo_resume_049ec8();
void cro_target_FieldRo_resume_04a018();
void cro_target_FieldRo_resume_04a12c();
void cro_target_FieldRo_resume_04a52c();
void cro_target_FieldRo_resume_04a534();
void cro_target_FieldRo_resume_04a53c();
void cro_target_FieldRo_resume_04a990();
void cro_target_FieldRo_resume_04a9b8();
void cro_target_FieldRo_resume_04a9c8();
void cro_target_FieldRo_resume_04a9e8();
void cro_target_FieldRo_resume_04aa10();
void cro_target_FieldRo_resume_04aac8();
void cro_target_FieldRo_resume_04ac18();
void cro_target_FieldRo_resume_04ad2c();
void cro_target_FieldRo_resume_04b12c();
void cro_target_FieldRo_resume_04b134();
void cro_target_FieldRo_resume_04b13c();
void cro_target_FieldRo_resume_04b544();
void cro_target_FieldRo_resume_04b558();
void cro_target_FieldRo_resume_04b9cc();
void cro_target_FieldRo_resume_04bd3c();
void cro_target_FieldRo_resume_04be30();
void cro_target_FieldRo_resume_04bfac();
void cro_target_FieldRo_resume_04c064();
void cro_target_FieldRo_resume_04c090();
void cro_target_FieldRo_resume_04c538();
void cro_target_FieldRo_resume_04cadc();
void cro_target_FieldRo_resume_04cae8();
void cro_target_FieldRo_resume_04caf8();
void cro_target_FieldRo_resume_04d430();
void cro_target_FieldRo_resume_04d444();
void cro_target_FieldRo_resume_050530();
void cro_target_FieldRo_resume_050978();
void cro_target_FieldRo_resume_050be4();
void cro_target_FieldRo_resume_050c04();
void cro_target_FieldRo_resume_050c60();
void cro_target_FieldRo_resume_050cac();
void cro_target_FieldRo_resume_051210();
void cro_target_FieldRo_resume_051514();
void cro_target_FieldRo_resume_05155c();
void cro_target_FieldRo_resume_0515a0();
void cro_target_FieldRo_resume_051608();
void cro_target_FieldRo_resume_051da4();
void cro_target_FieldRo_resume_051dbc();
void cro_target_FieldRo_resume_051e34();
void cro_target_FieldRo_resume_051e74();
void cro_target_FieldRo_resume_0523a8();
void cro_target_FieldRo_resume_052408();
void cro_target_FieldRo_resume_052994();
void cro_target_FieldRo_resume_0529c8();
void cro_target_FieldRo_resume_052a88();
void cro_target_FieldRo_resume_052bc8();
void cro_target_FieldRo_resume_052bf4();
void cro_target_FieldRo_resume_052cc8();
void cro_target_FieldRo_resume_052cfc();
void cro_target_FieldRo_resume_052dbc();
void cro_target_FieldRo_resume_052e90();
void cro_target_FieldRo_resume_05311c();
void cro_target_FieldRo_resume_053308();
void cro_target_FieldRo_resume_053394();
void cro_target_FieldRo_resume_053854();
void cro_target_FieldRo_resume_0538e4();
void cro_target_FieldRo_resume_053978();
void cro_target_FieldRo_resume_053c00();
void cro_target_FieldRo_resume_053d40();
void cro_target_FieldRo_resume_054cfc();
void cro_target_FieldRo_resume_05556c();
void cro_target_FieldRo_resume_05560c();
void cro_target_FieldRo_resume_0557a4();
void cro_target_FieldRo_resume_055f00();
void cro_target_FieldRo_resume_055f20();
void cro_target_FieldRo_resume_055f58();
void cro_target_FieldRo_resume_05636c();
void cro_target_FieldRo_resume_056404();
void cro_target_FieldRo_resume_0565dc();
void cro_target_FieldRo_resume_0566b4();
void cro_target_FieldRo_resume_056d58();
void cro_target_FieldRo_resume_057488();
void cro_target_FieldRo_resume_0574cc();
void cro_target_FieldRo_resume_057580();
void cro_target_FieldRo_resume_057688();
void cro_target_FieldRo_resume_05789c();
void cro_target_FieldRo_resume_0578a8();
void cro_target_FieldRo_resume_0578bc();
void cro_target_FieldRo_resume_0579e4();
void cro_target_FieldRo_resume_057c4c();
void cro_target_FieldRo_resume_057c58();
void cro_target_FieldRo_resume_057c6c();
void cro_target_FieldRo_resume_057d94();
void cro_target_FieldRo_resume_05938c();
void cro_target_FieldRo_resume_059e3c();
void cro_target_FieldRo_resume_059e48();
void cro_target_FieldRo_resume_059eb8();
void cro_target_FieldRo_resume_059f64();
void cro_target_FieldRo_resume_05a07c();
void cro_target_FieldRo_resume_05c138();
void cro_target_FieldRo_resume_05c1b8();
void cro_target_FieldRo_resume_05c1dc();
void cro_target_FieldRo_resume_05fbc0();
void cro_target_FieldRo_resume_05fc28();
void cro_target_FieldRo_resume_05fd08();
void cro_target_FieldRo_resume_05fd98();
}

// File 0x026bf0, text +0x026a70. Test at 0x026bec.
extern "C" void field_ro_guard_at_026bf0_exit_026c50(unsigned word_0)
{
    if ((word_8 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_026bf4();
}

// File 0x027534, text +0x0273b4. Test at 0x027530.
extern "C" void field_ro_loop_at_027534_exit_02757c()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_027538();
}

// File 0x02759c, text +0x02741c. Test at 0x027598.
extern "C" void field_ro_loop_at_02759c_exit_0275e4()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_0275a0();
}

// File 0x027d0c, text +0x027b8c. Test at 0x027d08.
extern "C" void field_ro_loop_at_027d0c_exit_027d54()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_027d10();
}

// File 0x027f54, text +0x027dd4. Test at 0x027f4c.
extern "C" void field_ro_loop_at_027f54_exit_027f38()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_027f58();
}

// File 0x02a73c, text +0x02a5bc. Test at 0x02a738.
extern "C" void field_ro_guard_at_02a73c_exit_02ab18(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_02a740();
}

// File 0x02aa1c, text +0x02a89c. Test at 0x02aa14.
extern "C" void field_ro_guard_at_02aa1c_exit_02aa50(unsigned word_0)
{
    if ((word_8 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_02aa20();
}

// File 0x030388, text +0x030208. Test at 0x030384.
extern "C" void field_ro_guard_at_030388_exit_0303b8(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_03038c();
}

// File 0x0303cc, text +0x03024c. Test at 0x0303c4.
extern "C" void field_ro_guard_at_0303cc_exit_030400(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0303d0();
}

// File 0x030bd8, text +0x030a58. Test at 0x030bd4.
extern "C" void field_ro_guard_at_030bd8_exit_030c10(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_030bdc();
}

// File 0x03e724, text +0x03e5a4. Test at 0x03e71c.
extern "C" void field_ro_loop_at_03e724_exit_03e744()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_03e728();
}

// File 0x03fa20, text +0x03f8a0. Test at 0x03fa1c.
extern "C" void field_ro_guard_at_03fa20_exit_03fa80(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_03fa24();
}

// File 0x042704, text +0x042584. Test at 0x042700.
extern "C" void field_ro_guard_at_042704_exit_0427d4(unsigned word_0)
{
    if ((word_8 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_042708();
}

// File 0x044cf8, text +0x044b78. Test at 0x044cf0.
extern "C" void field_ro_loop_at_044cf8_exit_044d18()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_044cfc();
}

// File 0x045ddc, text +0x045c5c. Test at 0x045dcc.
extern "C" void field_ro_guard_at_045ddc_exit_045df4(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_045de0();
}

// File 0x045ebc, text +0x045d3c. Test at 0x045eb4.
extern "C" void field_ro_guard_at_045ebc_exit_045ed0(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_045ec0();
}

// File 0x04639c, text +0x04621c. Test at 0x046398.
extern "C" void field_ro_guard_at_04639c_exit_0463e0(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0463a0();
}

// File 0x0463a8, text +0x046228. Test at 0x0463a4.
extern "C" void field_ro_guard_at_0463a8_exit_0463c0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0463ac();
}

// File 0x046418, text +0x046298. Test at 0x046408.
extern "C" void field_ro_guard_at_046418_exit_046430(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_04641c();
}

// File 0x046718, text +0x046598. Test at 0x046714.
extern "C" void field_ro_guard_at_046718_exit_046744(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04671c();
}

// File 0x0467b8, text +0x046638. Test at 0x0467b4.
extern "C" void field_ro_guard_at_0467b8_exit_0467fc(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0467bc();
}

// File 0x0467c4, text +0x046644. Test at 0x0467c0.
extern "C" void field_ro_guard_at_0467c4_exit_0467dc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0467c8();
}

// File 0x046834, text +0x0466b4. Test at 0x046828.
extern "C" void field_ro_guard_at_046834_exit_04684c(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_046838();
}

// File 0x046898, text +0x046718. Test at 0x046894.
extern "C" void field_ro_guard_at_046898_exit_0468dc(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04689c();
}

// File 0x0468a4, text +0x046724. Test at 0x0468a0.
extern "C" void field_ro_guard_at_0468a4_exit_0468bc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0468a8();
}

// File 0x04690c, text +0x04678c. Test at 0x046900.
extern "C" void field_ro_guard_at_04690c_exit_046924(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_046910();
}

// File 0x046c88, text +0x046b08. Test at 0x046c84.
extern "C" void field_ro_guard_at_046c88_exit_046ccc(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_046c8c();
}

// File 0x046c94, text +0x046b14. Test at 0x046c90.
extern "C" void field_ro_guard_at_046c94_exit_046cac(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_046c98();
}

// File 0x046d04, text +0x046b84. Test at 0x046cf8.
extern "C" void field_ro_guard_at_046d04_exit_046d1c(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_046d08();
}

// File 0x046d68, text +0x046be8. Test at 0x046d64.
extern "C" void field_ro_guard_at_046d68_exit_046dac(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_046d6c();
}

// File 0x046d74, text +0x046bf4. Test at 0x046d70.
extern "C" void field_ro_guard_at_046d74_exit_046d8c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_046d78();
}

// File 0x046ddc, text +0x046c5c. Test at 0x046dd0.
extern "C" void field_ro_guard_at_046ddc_exit_046df4(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_046de0();
}

// File 0x0472a4, text +0x047124. Test at 0x0472a0.
extern "C" void field_ro_guard_at_0472a4_exit_047360(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0472a8();
}

// File 0x047390, text +0x047210. Test at 0x04738c.
extern "C" void field_ro_guard_at_047390_exit_047404(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_047394();
}

// File 0x0474d8, text +0x047358. Test at 0x0474d4.
extern "C" void field_ro_guard_at_0474d8_exit_047544(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0474dc();
}

// File 0x047664, text +0x0474e4. Test at 0x047660.
extern "C" void field_ro_guard_at_047664_exit_0476a8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_047668();
}

// File 0x047670, text +0x0474f0. Test at 0x04766c.
extern "C" void field_ro_guard_at_047670_exit_047688(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_047674();
}

// File 0x0476e0, text +0x047560. Test at 0x0476d0.
extern "C" void field_ro_guard_at_0476e0_exit_0476f8(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_0476e4();
}

// File 0x0477b4, text +0x047634. Test at 0x0477b0.
extern "C" void field_ro_guard_at_0477b4_exit_0477f8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0477b8();
}

// File 0x0477c0, text +0x047640. Test at 0x0477bc.
extern "C" void field_ro_guard_at_0477c0_exit_0477d8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0477c4();
}

// File 0x047830, text +0x0476b0. Test at 0x047820.
extern "C" void field_ro_guard_at_047830_exit_047848(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_047834();
}

// File 0x047acc, text +0x04794c. Test at 0x047ac4.
extern "C" void field_ro_guard_at_047acc_exit_047b08(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_047ad0();
}

// File 0x047af4, text +0x047974. Test at 0x047af0.
extern "C" void field_ro_guard_at_047af4_exit_047b54(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_047af8();
}

// File 0x047b04, text +0x047984. Test at 0x047b00.
extern "C" void field_ro_guard_at_047b04_exit_047ad0(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_047b08();
}

// File 0x047b24, text +0x0479a4. Test at 0x047b20.
extern "C" void field_ro_guard_at_047b24_exit_047c70(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_047b28();
}

// File 0x047b4c, text +0x0479cc. Test at 0x047b48.
extern "C" void field_ro_guard_at_047b4c_exit_047bc8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_047b50();
}

// File 0x047c04, text +0x047a84. Test at 0x047c00.
extern "C" void field_ro_guard_at_047c04_exit_047c64(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_047c08();
}

// File 0x047d54, text +0x047bd4. Test at 0x047d50.
extern "C" void field_ro_guard_at_047d54_exit_047d98(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_047d58();
}

// File 0x047e68, text +0x047ce8. Test at 0x047e64.
extern "C" void field_ro_guard_at_047e68_exit_047eac(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_047e6c();
}

// File 0x048268, text +0x0480e8. Test at 0x048264.
extern "C" void field_ro_guard_at_048268_exit_048280(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04826c();
}

// File 0x048270, text +0x0480f0. Test at 0x04826c.
extern "C" void field_ro_guard_at_048270_exit_0482e4(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_048274();
}

// File 0x048278, text +0x0480f8. Test at 0x048274.
extern "C" void field_ro_guard_at_048278_exit_048378(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_04827c();
}

// File 0x0486b0, text +0x048530. Test at 0x0486ac.
extern "C" void field_ro_guard_at_0486b0_exit_048860(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0486b4();
}

// File 0x0486bc, text +0x04853c. Test at 0x0486b8.
extern "C" void field_ro_guard_at_0486bc_exit_048860(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0486c0();
}

// File 0x0486d0, text +0x048550. Test at 0x0486cc.
extern "C" void field_ro_guard_at_0486d0_exit_048860(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_0486d4();
}

// File 0x048e0c, text +0x048c8c. Test at 0x048e08.
extern "C" void field_ro_guard_at_048e0c_exit_048e1c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_048e10();
}

// File 0x048ee4, text +0x048d64. Test at 0x048ee0.
extern "C" void field_ro_guard_at_048ee4_exit_048f98(unsigned word_0)
{
    if ((word_7 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_048ee8();
}

// File 0x04918c, text +0x04900c. Test at 0x049184.
extern "C" void field_ro_guard_at_04918c_exit_0491c8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_049190();
}

// File 0x0491b4, text +0x049034. Test at 0x0491b0.
extern "C" void field_ro_guard_at_0491b4_exit_049214(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0491b8();
}

// File 0x0491c4, text +0x049044. Test at 0x0491c0.
extern "C" void field_ro_guard_at_0491c4_exit_049190(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_0491c8();
}

// File 0x0491e4, text +0x049064. Test at 0x0491e0.
extern "C" void field_ro_guard_at_0491e4_exit_049330(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0491e8();
}

// File 0x04920c, text +0x04908c. Test at 0x049208.
extern "C" void field_ro_guard_at_04920c_exit_049288(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_049210();
}

// File 0x0492c4, text +0x049144. Test at 0x0492c0.
extern "C" void field_ro_guard_at_0492c4_exit_049324(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0492c8();
}

// File 0x049414, text +0x049294. Test at 0x049410.
extern "C" void field_ro_guard_at_049414_exit_049458(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_049418();
}

// File 0x049528, text +0x0493a8. Test at 0x049524.
extern "C" void field_ro_guard_at_049528_exit_04956c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04952c();
}

// File 0x049928, text +0x0497a8. Test at 0x049924.
extern "C" void field_ro_guard_at_049928_exit_049940(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04992c();
}

// File 0x049930, text +0x0497b0. Test at 0x04992c.
extern "C" void field_ro_guard_at_049930_exit_0499a4(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_049934();
}

// File 0x049938, text +0x0497b8. Test at 0x049934.
extern "C" void field_ro_guard_at_049938_exit_049a38(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_04993c();
}

// File 0x049d8c, text +0x049c0c. Test at 0x049d84.
extern "C" void field_ro_guard_at_049d8c_exit_049dc8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_049d90();
}

// File 0x049db4, text +0x049c34. Test at 0x049db0.
extern "C" void field_ro_guard_at_049db4_exit_049e14(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_049db8();
}

// File 0x049dc4, text +0x049c44. Test at 0x049dc0.
extern "C" void field_ro_guard_at_049dc4_exit_049d90(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_049dc8();
}

// File 0x049de4, text +0x049c64. Test at 0x049de0.
extern "C" void field_ro_guard_at_049de4_exit_049f30(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_049de8();
}

// File 0x049e0c, text +0x049c8c. Test at 0x049e08.
extern "C" void field_ro_guard_at_049e0c_exit_049e88(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_049e10();
}

// File 0x049ec4, text +0x049d44. Test at 0x049ec0.
extern "C" void field_ro_guard_at_049ec4_exit_049f24(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_049ec8();
}

// File 0x04a014, text +0x049e94. Test at 0x04a010.
extern "C" void field_ro_guard_at_04a014_exit_04a058(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04a018();
}

// File 0x04a128, text +0x049fa8. Test at 0x04a124.
extern "C" void field_ro_guard_at_04a128_exit_04a16c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04a12c();
}

// File 0x04a528, text +0x04a3a8. Test at 0x04a524.
extern "C" void field_ro_guard_at_04a528_exit_04a540(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04a52c();
}

// File 0x04a530, text +0x04a3b0. Test at 0x04a52c.
extern "C" void field_ro_guard_at_04a530_exit_04a5a4(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_04a534();
}

// File 0x04a538, text +0x04a3b8. Test at 0x04a534.
extern "C" void field_ro_guard_at_04a538_exit_04a638(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_04a53c();
}

// File 0x04a98c, text +0x04a80c. Test at 0x04a984.
extern "C" void field_ro_guard_at_04a98c_exit_04a9c8(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04a990();
}

// File 0x04a9b4, text +0x04a834. Test at 0x04a9b0.
extern "C" void field_ro_guard_at_04a9b4_exit_04aa14(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04a9b8();
}

// File 0x04a9c4, text +0x04a844. Test at 0x04a9c0.
extern "C" void field_ro_guard_at_04a9c4_exit_04a990(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04a9c8();
}

// File 0x04a9e4, text +0x04a864. Test at 0x04a9e0.
extern "C" void field_ro_guard_at_04a9e4_exit_04ab30(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04a9e8();
}

// File 0x04aa0c, text +0x04a88c. Test at 0x04aa08.
extern "C" void field_ro_guard_at_04aa0c_exit_04aa88(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04aa10();
}

// File 0x04aac4, text +0x04a944. Test at 0x04aac0.
extern "C" void field_ro_guard_at_04aac4_exit_04ab24(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_04aac8();
}

// File 0x04ac14, text +0x04aa94. Test at 0x04ac10.
extern "C" void field_ro_guard_at_04ac14_exit_04ac58(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04ac18();
}

// File 0x04ad28, text +0x04aba8. Test at 0x04ad24.
extern "C" void field_ro_guard_at_04ad28_exit_04ad6c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_04ad2c();
}

// File 0x04b128, text +0x04afa8. Test at 0x04b124.
extern "C" void field_ro_guard_at_04b128_exit_04b140(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04b12c();
}

// File 0x04b130, text +0x04afb0. Test at 0x04b12c.
extern "C" void field_ro_guard_at_04b130_exit_04b1a4(unsigned word_0)
{
    if (word_0 == 1u)
        return;
    cro_target_FieldRo_resume_04b134();
}

// File 0x04b138, text +0x04afb8. Test at 0x04b134.
extern "C" void field_ro_guard_at_04b138_exit_04b238(unsigned word_0)
{
    if (word_0 != 2u)
        return;
    cro_target_FieldRo_resume_04b13c();
}

// File 0x04b540, text +0x04b3c0. Test at 0x04b538.
extern "C" void field_ro_guard_at_04b540_exit_04b558(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04b544();
}

// File 0x04b554, text +0x04b3d4. Test at 0x04b550.
extern "C" void field_ro_guard_at_04b554_exit_04b578(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_04b558();
}

// File 0x04b9c8, text +0x04b848. Test at 0x04b9c4.
extern "C" void field_ro_guard_at_04b9c8_exit_04b9e4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04b9cc();
}

// File 0x04bd38, text +0x04bbb8. Test at 0x04bd34.
extern "C" void field_ro_guard_at_04bd38_exit_04bd6c(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_04bd3c();
}

// File 0x04be2c, text +0x04bcac. Test at 0x04be28.
extern "C" void field_ro_guard_at_04be2c_exit_04be38(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04be30();
}

// File 0x04bfa8, text +0x04be28. Test at 0x04bfa4.
extern "C" void field_ro_guard_at_04bfa8_exit_04bfb4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04bfac();
}

// File 0x04c060, text +0x04bee0. Test at 0x04c054.
extern "C" void field_ro_loop_at_04c060_exit_04c0c0(unsigned, unsigned, unsigned, unsigned word_3)
{
    for (unsigned index = 0; index < word_3; ++index)
        cro_target_FieldRo_resume_04c064();
}

// File 0x04c08c, text +0x04bf0c. Test at 0x04c084.
extern "C" void field_ro_guard_at_04c08c_exit_04c0c4(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_0 + word_2 != 0u)
        return;
    cro_target_FieldRo_resume_04c090();
}

// File 0x04c534, text +0x04c3b4. Test at 0x04c52c.
extern "C" void field_ro_guard_at_04c534_exit_04c478(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_04c538();
}

// File 0x04cad8, text +0x04c958. Test at 0x04cad4.
extern "C" void field_ro_guard_at_04cad8_exit_04caf0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04cadc();
}

// File 0x04cae4, text +0x04c964. Test at 0x04cadc.
extern "C" void field_ro_guard_at_04cae4_exit_04caec(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        return;
    cro_target_FieldRo_resume_04cae8();
}

// File 0x04caf4, text +0x04c974. Test at 0x04caf0.
extern "C" void field_ro_guard_at_04caf4_exit_04caec(unsigned, unsigned word_1)
{
    if (word_1 == 0u)
        return;
    cro_target_FieldRo_resume_04caf8();
}

// File 0x04d42c, text +0x04d2ac. Test at 0x04d424.
extern "C" void field_ro_guard_at_04d42c_exit_04d444(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_04d430();
}

// File 0x04d440, text +0x04d2c0. Test at 0x04d43c.
extern "C" void field_ro_guard_at_04d440_exit_04d480(unsigned word_0)
{
    if (static_cast<int>(word_0) > static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_04d444();
}

// File 0x05052c, text +0x0503ac. Test at 0x0504f4.
extern "C" void field_ro_guard_at_05052c_exit_05053c()
{
    if (word_5 == 0u)
        return;
    cro_target_FieldRo_resume_050530();
}

// File 0x050974, text +0x0507f4. Test at 0x050968.
extern "C" void field_ro_guard_at_050974_exit_0509c0(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_050978();
}

// File 0x050be0, text +0x050a60. Test at 0x050bdc.
extern "C" void field_ro_loop_at_050be0_exit_050c9c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_050be4();
}

// File 0x050c00, text +0x050a80. Test at 0x050bf8.
extern "C" void field_ro_guard_at_050c00_exit_050c84(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_050c04();
}

// File 0x050c5c, text +0x050adc. Test at 0x050c58.
extern "C" void field_ro_guard_at_050c5c_exit_050c6c(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_050c60();
}

// File 0x050ca8, text +0x050b28. Test at 0x050ca0.
extern "C" void field_ro_guard_at_050ca8_exit_050cb0(unsigned word_0)
{
    if (word_0 != -1u)
        return;
    cro_target_FieldRo_resume_050cac();
}

// File 0x05120c, text +0x05108c. Test at 0x051208.
extern "C" void field_ro_loop_at_05120c_exit_051238(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_051210();
}

// File 0x051510, text +0x051390. Test at 0x05150c.
extern "C" void field_ro_guard_at_051510_exit_051520()
{
    if (word_6 == 0u)
        return;
    cro_target_FieldRo_resume_051514();
}

// File 0x051558, text +0x0513d8. Test at 0x051544.
extern "C" void field_ro_guard_at_051558_exit_0515ac(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_05155c();
}

// File 0x05159c, text +0x05141c. Test at 0x051598.
extern "C" void field_ro_guard_at_05159c_exit_0515ac()
{
    if (word_5 == 0u)
        return;
    cro_target_FieldRo_resume_0515a0();
}

// File 0x051604, text +0x051484. Test at 0x051600.
extern "C" void field_ro_guard_at_051604_exit_051614()
{
    if (word_6 == 0u)
        return;
    cro_target_FieldRo_resume_051608();
}

// File 0x051da0, text +0x051c20. Test at 0x051d9c.
extern "C" void field_ro_guard_at_051da0_exit_051dcc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_051da4();
}

// File 0x051db8, text +0x051c38. Test at 0x051db4.
extern "C" void field_ro_guard_at_051db8_exit_051dcc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_051dbc();
}

// File 0x051e30, text +0x051cb0. Test at 0x051e2c.
extern "C" void field_ro_guard_at_051e30_exit_051f48(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_051e34();
}

// File 0x051e70, text +0x051cf0. Test at 0x051e50.
extern "C" void field_ro_loop_at_051e70_exit_0521bc(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_051e74();
}

// File 0x0523a4, text +0x052224. Test at 0x0523a0.
extern "C" void field_ro_guard_at_0523a4_exit_0523ec(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0523a8();
}

// File 0x052404, text +0x052284. Test at 0x0523f4.
extern "C" void field_ro_loop_at_052404_exit_0524a8()
{
    for (unsigned index = 0; index < word_8; ++index)
        cro_target_FieldRo_resume_052408();
}

// File 0x052990, text +0x052810. Test at 0x052988.
extern "C" void field_ro_guard_at_052990_exit_0529bc(unsigned word_0)
{
    if (word_0 <= 16u)
        return;
    cro_target_FieldRo_resume_052994();
}

// File 0x0529c4, text +0x052844. Test at 0x0529bc.
extern "C" void field_ro_loop_at_0529c4_exit_052ac0()
{
    for (unsigned index = 0; index < word_8; ++index)
        cro_target_FieldRo_resume_0529c8();
}

// File 0x052a84, text +0x052904. Test at 0x052a7c.
extern "C" void field_ro_guard_at_052a84_exit_052a98(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_052a88();
}

// File 0x052bc4, text +0x052a44. Test at 0x052bc0.
extern "C" void field_ro_guard_at_052bc4_exit_052c78(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_052bc8();
}

// File 0x052bf0, text +0x052a70. Test at 0x052be4.
extern "C" void field_ro_loop_at_052bf0_exit_052c70(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_052bf4();
}

// File 0x052cc4, text +0x052b44. Test at 0x052cbc.
extern "C" void field_ro_guard_at_052cc4_exit_052cf0(unsigned word_0)
{
    if (word_0 <= 24u)
        return;
    cro_target_FieldRo_resume_052cc8();
}

// File 0x052cf8, text +0x052b78. Test at 0x052cf0.
extern "C" void field_ro_loop_at_052cf8_exit_052df4()
{
    for (unsigned index = 0; index < word_8; ++index)
        cro_target_FieldRo_resume_052cfc();
}

// File 0x052db8, text +0x052c38. Test at 0x052db0.
extern "C" void field_ro_guard_at_052db8_exit_052dcc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_052dbc();
}

// File 0x052e8c, text +0x052d0c. Test at 0x052e84.
extern "C" void field_ro_loop_at_052e8c_exit_052ed8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_052e90();
}

// File 0x053118, text +0x052f98. Test at 0x053110.
extern "C" void field_ro_loop_at_053118_exit_05326c()
{
    for (unsigned index = 0; index < word_8; ++index)
        cro_target_FieldRo_resume_05311c();
}

// File 0x053304, text +0x053184. Test at 0x0532f4.
extern "C" void field_ro_loop_at_053304_exit_05344c()
{
    for (unsigned index = 0; index < word_8; ++index)
        cro_target_FieldRo_resume_053308();
}

// File 0x053390, text +0x053210. Test at 0x053360.
extern "C" void field_ro_guard_at_053390_exit_0533b4()
{
    if (word_7 == 0u)
        return;
    cro_target_FieldRo_resume_053394();
}

// File 0x053850, text +0x0536d0. Test at 0x05384c.
extern "C" void field_ro_guard_at_053850_exit_0538bc(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_053854();
}

// File 0x0538e0, text +0x053760. Test at 0x0538dc.
extern "C" void field_ro_guard_at_0538e0_exit_053940(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0538e4();
}

// File 0x053974, text +0x0537f4. Test at 0x053960.
extern "C" void field_ro_loop_at_053974_exit_0539a4(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_053978();
}

// File 0x053bfc, text +0x053a7c. Test at 0x053be0.
extern "C" void field_ro_loop_at_053bfc_exit_053c2c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_053c00();
}

// File 0x053d3c, text +0x053bbc. Test at 0x053d30.
extern "C" void field_ro_loop_at_053d3c_exit_053df8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_053d40();
}

// File 0x054cf8, text +0x054b78. Test at 0x054cf4.
extern "C" void field_ro_loop_at_054cf8_exit_055140(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_054cfc();
}

// File 0x055568, text +0x0553e8. Test at 0x055564.
extern "C" void field_ro_loop_at_055568_exit_0555ac(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_05556c();
}

// File 0x055608, text +0x055488. Test at 0x055604.
extern "C" void field_ro_loop_at_055608_exit_05564c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_05560c();
}

// File 0x0557a0, text +0x055620. Test at 0x055794.
extern "C" void field_ro_loop_at_0557a0_exit_0557f4(unsigned, unsigned, unsigned word_2)
{
    for (unsigned index = 0; index < word_2; ++index)
        cro_target_FieldRo_resume_0557a4();
}

// File 0x055efc, text +0x055d7c. Test at 0x055ef8.
extern "C" void field_ro_guard_at_055efc_exit_055f38(unsigned word_0)
{
    if (word_0 != 1u)
        return;
    cro_target_FieldRo_resume_055f00();
}

// File 0x055f1c, text +0x055d9c. Test at 0x055f18.
extern "C" void field_ro_guard_at_055f1c_exit_055f30(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_055f20();
}

// File 0x055f54, text +0x055dd4. Test at 0x055f50.
extern "C" void field_ro_guard_at_055f54_exit_055f98(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_055f58();
}

// File 0x056368, text +0x0561e8. Test at 0x056360.
extern "C" void field_ro_loop_at_056368_exit_0563a8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_05636c();
}

// File 0x056400, text +0x056280. Test at 0x0563f8.
extern "C" void field_ro_loop_at_056400_exit_056430(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_056404();
}

// File 0x0565d8, text +0x056458. Test at 0x0565d0.
extern "C" void field_ro_guard_at_0565d8_exit_056618(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0565dc();
}

// File 0x0566b0, text +0x056530. Test at 0x0566a8.
extern "C" void field_ro_loop_at_0566b0_exit_0566f0(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0566b4();
}

// File 0x056d54, text +0x056bd4. Test at 0x056d44.
extern "C" void field_ro_guard_at_056d54_exit_056d78(unsigned, unsigned word_1)
{
    if ((word_5 = word_1) == 0u)
        return;
    cro_target_FieldRo_resume_056d58();
}

// File 0x057484, text +0x057304. Test at 0x057480.
extern "C" void field_ro_guard_at_057484_exit_0574ac(unsigned word_0)
{
    if (word_0 == -1u)
        return;
    cro_target_FieldRo_resume_057488();
}

// File 0x0574c8, text +0x057348. Test at 0x0574c0.
extern "C" void field_ro_loop_at_0574c8_exit_0574e8(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_0574cc();
}

// File 0x05757c, text +0x0573fc. Test at 0x057578.
extern "C" void field_ro_guard_at_05757c_exit_0575c0(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_057580();
}

// File 0x057684, text +0x057504. Test at 0x057680.
extern "C" void field_ro_guard_at_057684_exit_0576c8(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_057688();
}

// File 0x057898, text +0x057718. Test at 0x057894.
extern "C" void field_ro_guard_at_057898_exit_057bf4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_05789c();
}

// File 0x0578a4, text +0x057724. Test at 0x0578a0.
extern "C" void field_ro_guard_at_0578a4_exit_057bf4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_0578a8();
}

// File 0x0578b8, text +0x057738. Test at 0x0578b4.
extern "C" void field_ro_guard_at_0578b8_exit_057bf4(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_0578bc();
}

// File 0x0579e0, text +0x057860. Test at 0x0579dc.
extern "C" void field_ro_guard_at_0579e0_exit_057a0c(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        return;
    cro_target_FieldRo_resume_0579e4();
}

// File 0x057c48, text +0x057ac8. Test at 0x057c44.
extern "C" void field_ro_guard_at_057c48_exit_057fa4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_057c4c();
}

// File 0x057c54, text +0x057ad4. Test at 0x057c50.
extern "C" void field_ro_guard_at_057c54_exit_057fa4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_057c58();
}

// File 0x057c68, text +0x057ae8. Test at 0x057c64.
extern "C" void field_ro_guard_at_057c68_exit_057fa4(unsigned word_0)
{
    if (static_cast<int>(word_0) <= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_057c6c();
}

// File 0x057d90, text +0x057c10. Test at 0x057d8c.
extern "C" void field_ro_guard_at_057d90_exit_057dbc(unsigned word_0, unsigned word_1)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        return;
    cro_target_FieldRo_resume_057d94();
}

// File 0x059388, text +0x059208. Test at 0x059380.
extern "C" void field_ro_guard_at_059388_exit_059398(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_05938c();
}

// File 0x059e38, text +0x059cb8. Test at 0x059e34.
extern "C" void field_ro_guard_at_059e38_exit_059e7c(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_059e3c();
}

// File 0x059e44, text +0x059cc4. Test at 0x059e40.
extern "C" void field_ro_guard_at_059e44_exit_059e5c(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_059e48();
}

// File 0x059eb4, text +0x059d34. Test at 0x059ea4.
extern "C" void field_ro_guard_at_059eb4_exit_059ecc(unsigned word_0)
{
    if (static_cast<int>(word_0) >= static_cast<int>(0u))
        return;
    cro_target_FieldRo_resume_059eb8();
}

// File 0x059f60, text +0x059de0. Test at 0x059f5c.
extern "C" void field_ro_guard_at_059f60_exit_059fa4(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_059f64();
}

// File 0x05a078, text +0x059ef8. Test at 0x05a074.
extern "C" void field_ro_guard_at_05a078_exit_05a104(unsigned word_0)
{
    if ((word_5 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_05a07c();
}

// File 0x05c134, text +0x05bfb4. Test at 0x05c130.
extern "C" void field_ro_guard_at_05c134_exit_05c178(unsigned word_0)
{
    if (word_0 != 0u)
        return;
    cro_target_FieldRo_resume_05c138();
}

// File 0x05c1b4, text +0x05c034. Test at 0x05c1b0.
extern "C" void field_ro_guard_at_05c1b4_exit_05c1e4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_05c1b8();
}

// File 0x05c1d8, text +0x05c058. Test at 0x05c1d4.
extern "C" void field_ro_guard_at_05c1d8_exit_05c1e4(unsigned word_0)
{
    if (word_0 == 0u)
        return;
    cro_target_FieldRo_resume_05c1dc();
}

// File 0x05fbbc, text +0x05fa3c. Test at 0x05fbb8.
extern "C" void field_ro_loop_at_05fbbc_exit_05fbec(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_05fbc0();
}

// File 0x05fc24, text +0x05faa4. Test at 0x05fc20.
extern "C" void field_ro_loop_at_05fc24_exit_05fc4c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_05fc28();
}

// File 0x05fd04, text +0x05fb84. Test at 0x05fd00.
extern "C" void field_ro_loop_at_05fd04_exit_05fd2c(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_05fd08();
}

// File 0x05fd94, text +0x05fc14. Test at 0x05fd90.
extern "C" void field_ro_loop_at_05fd94_exit_05fdc4(unsigned word_0)
{
    for (unsigned index = 0; index < word_0; ++index)
        cro_target_FieldRo_resume_05fd98();
}
#endif
