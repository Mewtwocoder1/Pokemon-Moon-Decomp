#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offsets 0xc7654, 0xc7660.
extern "C" void battle_mark_source_history_with_key(unsigned entry_key, unsigned char *owner, void *history)
{
    const unsigned normalized = entry_key - 558;
    unsigned key;
    if (normalized == 0) key = 559;
    else if (normalized == 1) key = 558;
    else return;
    const unsigned round = cro_target_Battle_readbattleround_088934(owner);
    if (cro_target_Battle_findmarkedtype_0e03a4(history, round) != key)
        return;
    cro_target_Battle_scalecommandrecord_080f58(53, 8192);
    cro_target_Battle_setactionstate_05f2c8(owner, 1);
}
