#include "../../../Battle/moves/move_queries_armcc.cpp"
#include "../../../leaf_fields.hpp"
struct PendingSlotCursor { BattlePendingSlotList *list; unsigned slot; unsigned matched; unsigned index; };

// CRO file offset 0x85f68.
extern "C" __value_in_regs PendingSlotCursor battle_find_cleared_slot_pair_cursor(BattlePendingSlotList *list, unsigned slot, const unsigned char *pair, unsigned index)
{
    unsigned matched = 0;
    for (; index < 24; index += 2) {
        unsigned first = pair[244];
        if (first == slot || pair[245] == slot) {
            matched = 1;
            break;
        }
        pair += 2;
    }
    PendingSlotCursor result = {list, slot, matched, index};
    return result;
}
