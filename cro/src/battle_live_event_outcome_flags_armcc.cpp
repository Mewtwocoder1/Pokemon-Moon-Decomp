#include <stdint.h>
__global_reg(1) void *battle_state;
__global_reg(2) unsigned saved_slot;
__global_reg(3) unsigned saved_count;
__global_reg(4) unsigned rank_allowed;
__global_reg(5) unsigned effect_allowed;
__global_reg(6) unsigned saved_limit;
__global_reg(7) unsigned saved_flags;
__global_reg(8) unsigned saved_status;
extern "C" unsigned cro_target_Battle_rankcheck_07db1c(void *,unsigned,unsigned,unsigned);

// CRO file offset 0x146a4. Test the outcome after the event ends.
extern "C" unsigned battle_event_outcome_effect_allowed_16(unsigned first,unsigned second,unsigned third,unsigned fourth)
{
    const unsigned difference=effect_allowed^1u;
    if(difference) return 1;
    return cro_target_Battle_rankcheck_07db1c(battle_state,second,third,fourth);
}

// CRO file offset 0x7dd70. Test the outcome after the event ends.
extern "C" unsigned battle_event_outcome_rank_allowed_16(unsigned first,unsigned second,unsigned third,unsigned fourth)
{
    const unsigned difference=rank_allowed^1u;
    if(difference) return 1;
    return cro_target_Battle_rankcheck_07db1c(battle_state,second,third,fourth);
}
