#ifdef NON_MATCHING
// The final three stack arguments are already live. Only the grouped
// store is placed before the call at file offset 0x0029a0.
__global_reg(1) unsigned saved_4;
__global_reg(4) unsigned saved_7;
__global_reg(6) unsigned saved_9;
extern "C" void pass_arguments(unsigned, unsigned, unsigned, unsigned,
                               unsigned, unsigned, unsigned, unsigned);

// File 0x00298c, text +0x00280c.
extern "C" void field_ro_pass_segment_arguments(
    unsigned a, unsigned b, unsigned c, unsigned d, unsigned extra)
{
    pass_arguments(a, b, c, d, extra, saved_4, saved_7, saved_9);
}
#endif
