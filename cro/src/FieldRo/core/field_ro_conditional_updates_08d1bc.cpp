#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(3) unsigned word_6;
__global_reg(8) unsigned word_11;

// File 0x08d1bc, text +0x08d03c. Test at 0x08d1b8.
extern "C" void field_ro_conditional_update_at_08d1bc()
{
    if (word_6 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 68u) = word_11;
}
#endif
