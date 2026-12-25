#include "../../../Battle/effects/stage_updates_armcc.cpp"
struct StageTransferSearch {
    unsigned record;
    StageTransferTarget *target;
    const unsigned short *allowed;
};

// CRO file offset 0x93348.
extern "C" __value_in_regs StageTransferSearch battle_get_stage_transfer_search(unsigned record, StageTransferTarget *target)
{
    StageTransferSearch search;
    search.allowed = cro_address_Battle_0933f0;
    __schedule_barrier();
    search.record = record;
    search.target = target;
    return search;
}
