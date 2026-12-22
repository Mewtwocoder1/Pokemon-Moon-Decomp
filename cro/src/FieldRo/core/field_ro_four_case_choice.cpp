#ifdef NON_MATCHING
extern "C" void cro_target_FieldRo_resume_05ec7c(unsigned, unsigned);

// File 0x05ec54, text +0x05ead4.
extern "C" void field_ro_four_case_choice(unsigned flag, unsigned state)
{
    unsigned selected;
    switch (state) {
    case 1:
    case 3:
        selected = 0;
        break;
    case 0:
    case 2:
    default:
        selected = 1;
        break;
    }
    cro_target_FieldRo_resume_05ec7c(flag, selected);
}
#endif
