#ifdef NON_MATCHING
// Test whether the low word, extended to 64 bits, represents the
// full product. Only the low-word comparison enters the image.
struct ProductWords { unsigned first, second, low; };

// File 0x005e74, text +0x005cf4.
extern "C" __value_in_regs ProductWords field_ro_pair_checked_return_0_keep_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(word_0) * word_1;
    word_2 = static_cast<unsigned>(product);
    word_0 = word_2 == product;
    ProductWords live = { word_0, word_1, word_2 };
    return live;
}

// File 0x0060c0, text +0x005f40.
extern "C" __value_in_regs ProductWords field_ro_pair_checked_return_0_keep_2(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(word_0) * word_1;
    word_2 = static_cast<unsigned>(product);
    word_0 = word_2 == product;
    ProductWords live = { word_0, 0, word_2 };
    return live;
}
#endif
