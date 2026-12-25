#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(4) unsigned word_7;
__global_reg(5) unsigned word_8;
__global_reg(7) unsigned word_10;

// File 0x0775bc, text +0x07743c. Test at 0x0775b4.
extern "C" void field_ro_conditional_update_at_0775bc()
{
    if (static_cast<int>(word_7) >= static_cast<int>(8u))
        *reinterpret_cast<unsigned char *>(word_4 + 12u) = word_8;
}

// File 0x07e87c, text +0x07e6fc. Test at 0x07e874.
extern "C" void field_ro_conditional_update_at_07e87c(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_7) = word_8;
}
#endif
