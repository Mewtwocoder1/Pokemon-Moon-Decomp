#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x2872c.
extern "C" void battle_initialize_core_move_pp_fields(unsigned pp_limit, BattleMovePpPair *pair, unsigned move)
{
    volatile BattleMovePpRecord &record = pair->core;
    record.move = move;
    record.flags = 0;
    if (!move) record.maximum_pp = 0;
    else record.maximum_pp = cro_target_Battle_getmovemaxpp_0004a0(move,0);
    __schedule_barrier();
    if (pp_limit && record.maximum_pp > pp_limit) record.maximum_pp = pp_limit;
    record.pp = record.maximum_pp;
    if (pair->sync_core) cro_target_Battle_copymovepprecord_07b938(&pair->active,&pair->core);
}
