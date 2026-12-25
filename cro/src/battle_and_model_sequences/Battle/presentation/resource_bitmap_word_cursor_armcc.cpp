#include "../../../Battle/notifications/state_dispatch_armcc.cpp"
struct ResourceBitmapCursor { unsigned word, used, bit_mask, count; };

// CRO file offsets 0x775a4, 0x786c8, 0x787e0.
extern "C" __value_in_regs ResourceBitmapCursor battle_find_resource_bitmap_word_cursor(BattleResourceBitmap *bitmap, unsigned bit_mask, unsigned count, unsigned word)
{
    volatile unsigned *words;
    unsigned used = ~0u;
    if (count > word)
        words = bitmap->words;
    while (word < count) {
        used = words[word];
        if (used != ~0u) break;
        ++word;
    }
    ResourceBitmapCursor result = {word, used, bit_mask, count};
    return result;
}
