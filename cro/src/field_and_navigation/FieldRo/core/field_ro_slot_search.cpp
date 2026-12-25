#include <stdint.h>

struct SlotTable {
    uint32_t word_00;
    uint32_t slots[44];
};

extern "C" int cro_target_FieldRo_ascending_0592c4(const SlotTable *);
extern "C" int cro_target_FieldRo_descending_059318(const SlotTable *);

template<int First, int Last>
static __forceinline int find_empty(const SlotTable *table)
{
    int result = -1;
    for (int i = First; i < Last; ++i) {
        const uint32_t value = table->slots[i];
        if (!value) {
            result = i;
            break;
        }
    }
    return result;
}

// File 0x058b70, text +0x0589f0.
// Keep a separate inlined search for each distinct destination. Some cases
// share only the result block, others also share the failed-search return.
extern "C" int field_ro_find_slot(const SlotTable *table, uint32_t kind)
{
    int result = -1;
    switch (kind) {
    case 12: return find_empty<0, 30>(table);
    case 13: return find_empty<0, 30>(table);
    case 14: return find_empty<0, 30>(table);
    case 15: return find_empty<0, 30>(table);
    case 16: return find_empty<0, 30>(table);
    case 19: return find_empty<0, 30>(table);
    case 42: return find_empty<0, 30>(table);
    case 43: return find_empty<0, 30>(table);
    case 44: return find_empty<0, 30>(table);
    case 45: return find_empty<0, 30>(table);
    case 46: return find_empty<0, 30>(table);
    case 47: return find_empty<0, 30>(table);
    case 48: return find_empty<0, 30>(table);
    case 8: return find_empty<0, 30>(table);
    case 28: return find_empty<0, 30>(table);
    case 29: return find_empty<0, 30>(table);
    case 30: return find_empty<0, 30>(table);
    case 31: return find_empty<0, 30>(table);
    case 32: return find_empty<0, 30>(table);
    case 33: return find_empty<0, 30>(table);
    case 0: return find_empty<0, 30>(table);
    case 23: return find_empty<0, 30>(table);
    case 24: return find_empty<0, 30>(table);
    case 25: return find_empty<0, 30>(table);
    case 26: return find_empty<0, 30>(table);
    case 27: return find_empty<0, 30>(table);
    case 55: return find_empty<0, 30>(table);
    case 57: return find_empty<0, 30>(table);
    case 58: return find_empty<0, 30>(table);
    case 63: return find_empty<0, 30>(table);
    case 66: return find_empty<0, 30>(table);
    case 17: return find_empty<0, 30>(table);
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 18:
    case 20:
    case 21:
    case 22:
    case 35:
    case 36:
    case 37:
    case 40:
    case 41:
    case 50:
    case 51:
    case 59:
    case 60:
    case 61:
    case 62:
    case 64:
    case 65:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
        return cro_target_FieldRo_descending_059318(table);
    case 34: return find_empty<30, 36>(table);
    case 49: return find_empty<30, 36>(table);
    case 54: return find_empty<30, 36>(table);
    case 7:
    case 9:
    case 10:
    case 11:
    case 38:
    case 39:
    case 52:
    case 53:
    case 56:
        return cro_target_FieldRo_ascending_0592c4(table);
    }
    return result;
}
