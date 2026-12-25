#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(2) unsigned word_5;
__global_reg(5) unsigned word_8;

// File 0x087d58, text +0x087bd8. Test at 0x087d54.
extern "C" void field_ro_conditional_update_at_087d58(unsigned word_0)
{
    if (word_8 == word_5)
        word_8 = *reinterpret_cast<unsigned short *>(word_0 + 2u);
}
#endif
