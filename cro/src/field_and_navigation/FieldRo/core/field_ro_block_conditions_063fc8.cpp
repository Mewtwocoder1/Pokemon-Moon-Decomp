#ifdef NON_MATCHING
// Conditions and unsigned loop bounds use the enclosing block's live
// inputs. The local exit resumes at the offset in its name. The other
// path continues immediately after the original branch. Frame setup,
// loop bodies and existing assignments keep their own placements.
__global_reg(1) unsigned word_4;
__global_reg(3) unsigned word_6;
extern "C" {
void cro_target_FieldRo_resume_063fcc();
void cro_target_FieldRo_resume_0647b4();
void cro_target_FieldRo_resume_064c14();
void cro_target_FieldRo_resume_06ed58();
void cro_target_FieldRo_resume_06ee2c();
void cro_target_FieldRo_resume_06fc44();
void cro_target_FieldRo_resume_071204();
void cro_target_FieldRo_resume_0732d8();
void cro_target_FieldRo_resume_0742d4();
void cro_target_FieldRo_resume_074708();
void cro_target_FieldRo_resume_07c6ac();
void cro_target_FieldRo_resume_0815ec();
void cro_target_FieldRo_resume_08b884();
void cro_target_FieldRo_resume_08d9cc();
}

// File 0x063fc8, text +0x063e48. Test at 0x063fc0.
extern "C" void field_ro_guard_at_063fc8_exit_0640b4(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_063fcc();
}

// File 0x0647b0, text +0x064630. Test at 0x0647ac.
extern "C" void field_ro_guard_at_0647b0_exit_0646a8()
{
    if ((word_4 = word_6) != 0u)
        return;
    cro_target_FieldRo_resume_0647b4();
}

// File 0x064c10, text +0x064a90. Test at 0x064c08.
extern "C" void field_ro_loop_at_064c10_exit_064c60()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_064c14();
}

// File 0x06ed54, text +0x06ebd4. Test at 0x06ed4c.
extern "C" void field_ro_loop_at_06ed54_exit_06ed90()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_06ed58();
}

// File 0x06ee28, text +0x06eca8. Test at 0x06ee20.
extern "C" void field_ro_loop_at_06ee28_exit_06ee64()
{
    for (unsigned index = 0; index < word_6; ++index)
        cro_target_FieldRo_resume_06ee2c();
}

// File 0x06fc40, text +0x06fac0. Test at 0x06fc38.
extern "C" void field_ro_guard_at_06fc40_exit_06fc84(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_06fc44();
}

// File 0x071200, text +0x071080. Test at 0x0711fc.
extern "C" void field_ro_guard_at_071200_exit_0712a0(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_071204();
}

// File 0x0732d4, text +0x073154. Test at 0x0732d0.
extern "C" void field_ro_guard_at_0732d4_exit_073310(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0732d8();
}

// File 0x0742d0, text +0x074150. Test at 0x0742cc.
extern "C" void field_ro_guard_at_0742d0_exit_0743e8(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0742d4();
}

// File 0x074704, text +0x074584. Test at 0x074700.
extern "C" void field_ro_guard_at_074704_exit_074718(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_074708();
}

// File 0x07c6a8, text +0x07c528. Test at 0x07c6a0.
extern "C" void field_ro_guard_at_07c6a8_exit_07c6cc(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_07c6ac();
}

// File 0x0815e8, text +0x081468. Test at 0x0815e4.
extern "C" void field_ro_guard_at_0815e8_exit_0815f8(unsigned word_0)
{
    if ((word_6 = word_0) == 0u)
        return;
    cro_target_FieldRo_resume_0815ec();
}

// File 0x08b880, text +0x08b700. Test at 0x08b87c.
extern "C" void field_ro_guard_at_08b880_exit_08b898(unsigned word_0)
{
    if ((word_6 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_08b884();
}

// File 0x08d9c8, text +0x08d848. Test at 0x08d9c4.
extern "C" void field_ro_guard_at_08d9c8_exit_08d9e0(unsigned word_0)
{
    if ((word_6 = word_0) != 0u)
        return;
    cro_target_FieldRo_resume_08d9cc();
}
#endif
