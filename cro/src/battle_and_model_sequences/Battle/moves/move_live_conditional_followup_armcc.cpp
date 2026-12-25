#include "../../../leaf_fields.hpp"
using cro::field;
struct FollowupArgs { unsigned ready,target; };
__global_reg(2) unsigned char *move_state;

// CRO file offset 0x225d0.
extern "C" __value_in_regs FollowupArgs battle_move_capture_followup_target(unsigned ready,unsigned target)
{
    if(ready) target=move_state[3648];
    FollowupArgs result={ready,target}; return result;
}
