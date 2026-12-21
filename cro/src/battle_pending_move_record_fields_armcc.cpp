#include "battle_move_followup_armcc.cpp"

// CRO file offset 0x217e0. Find the next unconsumed action for a move.
extern "C" FollowRecord *battle_find_pending_move_record(FollowQueue *state,unsigned move,unsigned index)
{
    for (unsigned i=index;i<state->count;++i) {
        FollowQueue *row=reinterpret_cast<FollowQueue *>(reinterpret_cast<Byte *>(state)+i*sizeof(FollowRecord));
        if (static_cast<volatile FollowQueue *>(row)->records[0].consumed)
            continue;
        if (cro_target_Battle_actionkind_0909e8(row->records[0].descriptor)!=1)
            continue;
        __schedule_barrier();
        FollowActor *actor=static_cast<volatile FollowQueue *>(row)->records[0].actor;
        if (cro_target_Battle_actionmove_0909b0(row->records[0].descriptor,actor)==move)
            return &state->records[i];
    }
    return 0;
}
