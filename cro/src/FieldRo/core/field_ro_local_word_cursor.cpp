#ifdef NON_MATCHING
// Traverse the words in a local record. The enclosing body owns
// the storage and the incoming words. Only the base is placed.
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x05578c, text +0x05560c.
extern "C" __value_in_regs LiveWords field_ro_first_local_words_4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned frame[4] = { word_0, word_1, word_2, word_3 };
    const unsigned *p = frame;
    while (*p != word_3)
        ++p;
    word_1 = p - frame;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
