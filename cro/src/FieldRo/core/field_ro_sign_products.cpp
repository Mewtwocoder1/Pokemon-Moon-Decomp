#ifdef NON_MATCHING
// The signed input contributes a sign word to the upper half.
// Keep the low half and pass the corrected upper half to the caller.
// Only the long multiply is placed.
struct LiveWords { unsigned first, second, third, fourth; };
// Reserve the caller's live registers across the selected access.
__global_reg(1) volatile unsigned *snapshot;
__global_reg(3) unsigned scale;
__global_reg(2) unsigned saved_5;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x07c2b0, text +0x07c130.
extern "C" __value_in_regs LiveWords field_ro_extend_product_sign_before_saved_check(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned factor = 0u - (word_1 >> 31);
    snapshot[3] = factor;
    const unsigned long long product = static_cast<unsigned long long>(word_1) * scale;
    word_2 = static_cast<unsigned>(product);
    const unsigned carry = static_cast<unsigned>(product >> 32);
    snapshot[0] = factor;
    snapshot[1] = factor * scale + carry;
    if (factor)
        snapshot[5] = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
