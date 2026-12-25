#include "../../../Battle/moves/move_queries_armcc.cpp"
#include "../../../leaf_fields.hpp"

extern "C" void battle_scan_pending_slot_pairs_12(BattlePendingSlotList *list, unsigned slot)
{
    unsigned index = 0;
    const unsigned count = list->cleared_count;
    for (; index < 24; index += 2) {
        const unsigned char *pair = reinterpret_cast<const unsigned char *>(list) + index;
        __schedule_barrier();
        const unsigned first = cro::field<const volatile unsigned char>(pair,244);
        if (first == slot || cro::field<const volatile unsigned char>(pair,245) == slot)
            return;
    }
    if (count < 24)
        append_cleared_slot(list, slot, count);
    else cro_target_Battle_assert_000188(0,0,0,0);
}
