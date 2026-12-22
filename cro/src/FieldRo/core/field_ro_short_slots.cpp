#ifdef NON_MATCHING
// The four-slot unrolls still differ in the placement of the index loads.
#include <stdint.h>

struct SlotTable {
    uint32_t word_00;
    uint32_t slots[44];
};

// File 0x0592c4, text +0x059144.
extern "C" int field_ro_find_slot_ascending(const SlotTable *table)
{
    int result = -1;
    for (int i = 36; i <= 39; ++i) {
        if (!table->slots[i]) {
            result = i;
            break;
        }
    }
    return result;
}

// File 0x059318, text +0x059198.
extern "C" int field_ro_find_slot_descending(const SlotTable *table)
{
    int result = -1;
    for (int i = 43; i >= 40; --i) {
        if (!table->slots[i]) {
            result = i;
            break;
        }
    }
    return result;
}
#endif
