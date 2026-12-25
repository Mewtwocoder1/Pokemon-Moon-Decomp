#include "../../../Battle/moves/move_lifecycle_armcc.cpp"

extern "C" unsigned battle_advance_move_record_snapshot_capture_0(SceneMoveRecordList *incoming_list, unsigned incoming_index,
    unsigned long long *incoming_previous, Byte *incoming_cleared)
{
    unsigned index=incoming_index;
    __schedule_barrier();
    SceneMoveRecordList * list=incoming_list;
    __schedule_barrier();
    unsigned long long * previous=incoming_previous;
    __schedule_barrier();
    Byte * cleared=incoming_cleared;
    __schedule_barrier();
    if (index == 2 || index == 6)
        return 0;
    unsigned long long *const record = &list->records[index];
    if (!(static_cast<unsigned>(*record) & 7))
        return 0;
    const unsigned duration = cro_target_Battle_readrecordduration_07c358(record);
    unsigned long long snapshot = *record;
    if (previous)
        *static_cast<volatile unsigned long long *>(previous) = snapshot;
    if (cleared)
        *cleared = 0;
    unsigned long long replacement;
    if (index == 28) {
        const unsigned move = cro_target_Battle_readrecordmove_08daec(&snapshot);
        if (list->slots[0].move != move && list->slots[1].move != move &&
            list->slots[2].move != move && list->slots[3].move != move) {
            cro_target_Battle_initializemoverecord_07c408(&replacement);
            list->records[28] = replacement;
            list->counters[28] = 0;
            if (cleared)
                *cleared = 1;
        }
    }
    Byte *const counter = &list->counters[index];
    if (duration) {
        const unsigned elapsed = static_cast<Byte>(*counter + 1);
        *counter = elapsed;
        if (duration <= elapsed) {
            cro_target_Battle_initializemoverecord_07c408(&replacement);
            *record = replacement;
            *counter = 0;
            if (cleared)
                *cleared = 1;
        }
    } else {
        const unsigned flags = static_cast<unsigned>(*record);
        if ((flags & 7) == 1 && (flags & 0x3f00)) {
            const unsigned elapsed = *counter;
            const unsigned long long limit = (flags >> 8) & 63;
            if (elapsed < limit)
                *counter = elapsed + 1;
        }
    }
    return 1;
}
