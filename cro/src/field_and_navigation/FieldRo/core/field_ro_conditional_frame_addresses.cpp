#ifdef NON_MATCHING
// Only the conditional address calculation is placed. The caller
// owns the frame, supplies the flags and preserves the saved register.
extern "C" void use_frame_words(unsigned *);
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x003218, text +0x003098.
extern "C" void field_ro_keep_address_at_003218_in_8(unsigned count, unsigned limit)
{
    unsigned frame[8];
    const unsigned previous = saved_11;
    if (count > limit)
        saved_11 = reinterpret_cast<unsigned>(&frame[7]);
    use_frame_words(frame);
    saved_11 = previous;
}

// File 0x02888c, text +0x02870c.
extern "C" void field_ro_keep_address_at_02888c_in_5(unsigned count, unsigned limit)
{
    unsigned frame[5];
    const unsigned previous = saved_10;
    if (count > limit)
        saved_10 = reinterpret_cast<unsigned>(&frame[4]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x028890, text +0x028710.
extern "C" void field_ro_keep_address_at_028890_in_13(unsigned count, unsigned limit)
{
    unsigned frame[13];
    const unsigned previous = saved_11;
    if (count > limit)
        saved_11 = reinterpret_cast<unsigned>(&frame[12]);
    use_frame_words(frame);
    saved_11 = previous;
}

// File 0x0523fc, text +0x05227c.
extern "C" void field_ro_keep_address_at_0523fc_in_3(unsigned count, unsigned limit)
{
    unsigned frame[3];
    const unsigned previous = saved_9;
    if (count > limit)
        saved_9 = reinterpret_cast<unsigned>(&frame[2]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x052bec, text +0x052a6c.
extern "C" void field_ro_keep_address_at_052bec_in_6(unsigned count, unsigned limit)
{
    unsigned frame[6];
    const unsigned previous = saved_8;
    if (count > limit)
        saved_8 = reinterpret_cast<unsigned>(&frame[5]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x053300, text +0x053180.
extern "C" void field_ro_keep_address_at_053300_in_10(unsigned count, unsigned limit)
{
    unsigned frame[10];
    const unsigned previous = saved_9;
    if (count > limit)
        saved_9 = reinterpret_cast<unsigned>(&frame[9]);
    use_frame_words(frame);
    saved_9 = previous;
}
#endif
