#ifdef NON_MATCHING
// Copy record words while the surrounding block keeps its argument
// registers live. The local record represents outgoing stack storage.
// Calculations interleaved with the transfers keep their own providers.
namespace {
struct LiveWords { unsigned first, second, third, fourth; };
}
__global_reg(1) unsigned saved_4;
__global_reg(3) unsigned saved_6;

// File 0x0024cc, text +0x00234c.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_0024cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    volatile unsigned record[2];
    record[0] = reinterpret_cast<const unsigned *>(word_1)[0];
    record[1] = reinterpret_cast<const unsigned *>(word_1)[1];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x02f124, text +0x02efa4.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_02f124(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_2)[0] = reinterpret_cast<const unsigned *>(word_3)[0];
    reinterpret_cast<unsigned *>(word_2)[1] = reinterpret_cast<const unsigned *>(word_3)[1];
    reinterpret_cast<unsigned *>(word_2)[2] = reinterpret_cast<const unsigned *>(word_3)[2];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x02f950, text +0x02f7d0.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_02f950(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_0)[11] = reinterpret_cast<const unsigned *>(word_1)[4];
    reinterpret_cast<unsigned *>(word_0)[12] = reinterpret_cast<const unsigned *>(word_1)[5];
    reinterpret_cast<unsigned *>(word_0)[13] = reinterpret_cast<const unsigned *>(word_1)[6];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x034150, text +0x033fd0.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_034150(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_0)[5] = reinterpret_cast<const unsigned *>(word_3)[0];
    reinterpret_cast<unsigned *>(word_0)[6] = reinterpret_cast<const unsigned *>(word_3)[1];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x038818, text +0x038698.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_038818(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(saved_4)[13] = reinterpret_cast<const unsigned *>(saved_4)[16];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x03a1e8, text +0x03a068.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_03a1e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(saved_4)[18] = reinterpret_cast<const unsigned *>(word_1)[0];
    reinterpret_cast<unsigned *>(saved_4)[19] = reinterpret_cast<const unsigned *>(word_1)[1];
    reinterpret_cast<unsigned *>(saved_4)[20] = reinterpret_cast<const unsigned *>(word_1)[2];
    reinterpret_cast<unsigned *>(saved_4)[21] = reinterpret_cast<const unsigned *>(word_1)[3];
    reinterpret_cast<unsigned *>(saved_4)[26] = reinterpret_cast<const unsigned *>(word_2)[0];
    reinterpret_cast<unsigned *>(saved_4)[27] = reinterpret_cast<const unsigned *>(word_2)[1];
    reinterpret_cast<unsigned *>(saved_4)[28] = reinterpret_cast<const unsigned *>(word_2)[2];
    reinterpret_cast<unsigned *>(saved_4)[29] = reinterpret_cast<const unsigned *>(word_2)[3];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x05d948, text +0x05d7c8.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_05d948(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_2)[0] = reinterpret_cast<const unsigned *>(word_3)[0];
    reinterpret_cast<unsigned *>(word_2)[1] = reinterpret_cast<const unsigned *>(word_3)[1];
    reinterpret_cast<unsigned *>(word_2)[2] = reinterpret_cast<const unsigned *>(word_3)[2];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x06336c, text +0x0631ec.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_06336c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_0)[1] = reinterpret_cast<const unsigned *>(saved_4)[1];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x063898, text +0x063718.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_063898(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_0)[1] = reinterpret_cast<const unsigned *>(saved_4)[1];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x06ee3c, text +0x06ecbc.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_06ee3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_1)[0] = reinterpret_cast<const unsigned *>(word_2)[0];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x071b48, text +0x0719c8.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_071b48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(saved_4)[29] = reinterpret_cast<const unsigned *>(saved_6)[9];
    reinterpret_cast<unsigned *>(saved_4)[30] = reinterpret_cast<const unsigned *>(saved_6)[10];
    reinterpret_cast<unsigned *>(saved_4)[31] = reinterpret_cast<const unsigned *>(saved_6)[11];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x07e404, text +0x07e284.
extern "C" __value_in_regs LiveWords field_ro_copy_live_words_at_07e404(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    reinterpret_cast<unsigned *>(word_0)[11] = reinterpret_cast<const unsigned *>(word_1)[2];
    reinterpret_cast<unsigned *>(word_0)[12] = reinterpret_cast<const unsigned *>(word_1)[3];
    reinterpret_cast<unsigned *>(word_0)[13] = reinterpret_cast<const unsigned *>(word_1)[4];
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}
#endif
