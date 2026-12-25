#include "../damage/damage_resolution_armcc.cpp"

// CRO file offsets 0x24d74, 0x24d88, 0x24d8c.
extern "C" ResolveRecord *battle_find_following_combo_move_record(ResolveQueue *state,unsigned move,unsigned index)
{
    for (unsigned i=index;i<state->count;++i) {
        ResolveQueue *row=reinterpret_cast<ResolveQueue *>(reinterpret_cast<Byte *>(state)+i*sizeof(ResolveRecord));
        if (cro_target_Battle_actionkind_0909e8(row->records[0].descriptor)!=1)
            continue;
        __schedule_barrier();
        ResolveActor *actor=static_cast<volatile ResolveQueue *>(row)->records[0].actor;
        if (cro_target_Battle_actionmove_0909b0(row->records[0].descriptor,actor)==move &&
            !static_cast<volatile ResolveQueue *>(row)->records[0].consumed)
            return &state->records[i];
    }
    return 0;
}
