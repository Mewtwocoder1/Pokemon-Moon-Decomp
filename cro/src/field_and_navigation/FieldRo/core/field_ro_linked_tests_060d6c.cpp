#ifdef NON_MATCHING
// The second comparison runs only when the first condition holds.
// Preserve the original load width and map the local return to the
// exit in the function name. Other instructions retain their placements.
__global_reg(4) unsigned word_7;
__global_reg(7) unsigned word_10;
extern "C" {
void cro_target_FieldRo_resume_060d7c();
void cro_target_FieldRo_resume_06a934();
}

// File 0x060d6c, text +0x060bec.
extern "C" void field_ro_linked_tests_at_060d6c_exit_060ec4(unsigned word_0)
{
    if (word_0 != 0u && *reinterpret_cast<const unsigned *>(word_10 + 404u) != 0u)
        return;
    cro_target_FieldRo_resume_060d7c();
}

// File 0x06a924, text +0x06a7a4.
extern "C" void field_ro_linked_tests_at_06a924_exit_06a98c(unsigned word_0)
{
    if (!((word_7 = word_0) != 0u && *reinterpret_cast<const unsigned *>(word_7 + 248u) != 0u))
        return;
    cro_target_FieldRo_resume_06a934();
}
#endif
