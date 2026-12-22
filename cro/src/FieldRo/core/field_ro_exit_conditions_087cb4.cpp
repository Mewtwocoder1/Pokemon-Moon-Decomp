#ifdef NON_MATCHING
// The comparison describes the condition live at a block exit. The
// operation that sets the flags is separate. The result is zero when
// the previous operation set Z. A taken branch resumes at the offset
// after return_to. Otherwise execution continues at the next instruction.
// Only the conditional branch is placed. Both paths are checked.
extern "C" {
void cro_target_FieldRo_resume_087cb8();
void cro_target_FieldRo_resume_087d28();
void cro_target_FieldRo_resume_087d6c();
void cro_target_FieldRo_resume_088bc4();
void cro_target_FieldRo_resume_0891a8();
void cro_target_FieldRo_resume_089214();
void cro_target_FieldRo_resume_089238();
void cro_target_FieldRo_resume_08e848();
}

// File 0x087cb4, text +0x087b34. Flags at 0x087cb0.
extern "C" void field_ro_exit_at_087cb4_return_to_087cc0(unsigned result)
{
    if (result != 0u)
        return;
    cro_target_FieldRo_resume_087cb8();
}

// File 0x087d24, text +0x087ba4. Flags at 0x087d1c.
extern "C" void field_ro_exit_at_087d24_return_to_087d88(unsigned left, unsigned right)
{
    if (left <= right)
        return;
    cro_target_FieldRo_resume_087d28();
}

// File 0x087d68, text +0x087be8. Flags at 0x087d64.
extern "C" void field_ro_exit_at_087d68_return_to_087d90(unsigned result)
{
    if (result != 0u)
        return;
    cro_target_FieldRo_resume_087d6c();
}

// File 0x088bc0, text +0x088a40. Flags at 0x088bbc.
extern "C" void field_ro_exit_at_088bc0_return_to_088cc8(unsigned result)
{
    if (result == 0u)
        return;
    cro_target_FieldRo_resume_088bc4();
}

// File 0x0891a4, text +0x089024. Flags at 0x0891a0.
extern "C" void field_ro_exit_at_0891a4_return_to_0891d0(float left, float right)
{
    if (left >= right)
        return;
    cro_target_FieldRo_resume_0891a8();
}

// File 0x089210, text +0x089090. Flags at 0x08920c.
extern "C" void field_ro_exit_at_089210_return_to_089260(float left, float right)
{
    if (left >= right)
        return;
    cro_target_FieldRo_resume_089214();
}

// File 0x089234, text +0x0890b4. Flags at 0x089230.
extern "C" void field_ro_exit_at_089234_return_to_089260(float left, float right)
{
    if (left >= right)
        return;
    cro_target_FieldRo_resume_089238();
}

// File 0x08e844, text +0x08e6c4. Flags at 0x08e840.
extern "C" void field_ro_exit_at_08e844_return_to_08e85c(unsigned result)
{
    if (result != 0u)
        return;
    cro_target_FieldRo_resume_08e848();
}
#endif
