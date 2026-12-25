#ifdef NON_MATCHING
// The caller retains the argument words and the saved record
// addresses through each copy. Only the member loads and stores are
// placed. The snapshots account for the other live pointer.
struct LiveWords { unsigned first, second, third, fourth; };
// Reserve the caller's live registers across the selected access.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0085b4, text +0x008434.
extern "C" __value_in_regs LiveWords field_ro_copy_word_from_0_at_12_to_snapshot(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *snapshot)
{
    snapshot[0] = word_0;
    const unsigned value = reinterpret_cast<const unsigned *>(word_0)[3];
    snapshot[2] = value;
    snapshot[1] = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018394, text +0x018214.
extern "C" __value_in_regs LiveWords field_ro_copy_word_from_1_at_44_to_snapshot(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *snapshot)
{
    snapshot[0] = word_0;
    const unsigned value = reinterpret_cast<const unsigned *>(word_1)[11];
    snapshot[2] = value;
    snapshot[1] = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ed68, text +0x06ebe8.
extern "C" __value_in_regs LiveWords field_ro_copy_word_from_2_at_0_to_first(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *snapshot)
{
    snapshot[0] = word_0;
    const unsigned value = reinterpret_cast<const unsigned *>(word_2)[0];
    *reinterpret_cast<unsigned *>(word_1) = value;
    snapshot[1] = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08af38, text +0x08adb8.
extern "C" __value_in_regs LiveWords field_ro_copy_vector_members(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *snapshot)
{
    snapshot[0] = word_0;
    const unsigned *source = reinterpret_cast<const unsigned *>(saved_5);
    unsigned *destination = reinterpret_cast<unsigned *>(word_1);
    destination[7] = source[11];
    destination[8] = source[12];
    destination[9] = source[13];
    snapshot[1] = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
