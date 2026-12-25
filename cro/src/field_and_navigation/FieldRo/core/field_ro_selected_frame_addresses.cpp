#ifdef NON_MATCHING
// Only the conditional address calculation is placed. The caller
// owns the frame, supplies the flags and preserves the saved register.
extern "C" void use_frame_words(unsigned *);
__global_reg(2) unsigned saved_5;
__global_reg(5) unsigned saved_8;

// File 0x059598, text +0x059418.
extern "C" void field_ro_keep_address_at_059598_in_17(unsigned count, unsigned limit)
{
    unsigned frame[17];
    const unsigned previous = saved_5;
    if (count == limit)
        saved_5 = reinterpret_cast<unsigned>(&frame[16]);
    use_frame_words(frame);
    saved_5 = previous;
}

// File 0x0869c0, text +0x086840.
extern "C" void field_ro_keep_address_at_0869c0_in_5(unsigned count, unsigned limit)
{
    unsigned frame[5];
    const unsigned previous = saved_8;
    if (count != limit)
        saved_8 = reinterpret_cast<unsigned>(&frame[4]);
    use_frame_words(frame);
    saved_8 = previous;
}
#endif
