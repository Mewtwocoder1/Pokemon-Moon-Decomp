#include "../../../leaf_fields.hpp"
using cro::field;
struct ParticipantLiveStackRankTargetFrame { unsigned arguments[4]; unsigned char preceding_0[112]; void * target; };
__global_reg(7) void *target;
__global_reg(5) void *alternate;

// CRO file offset 0x7eca8.
extern "C" void battle_participant_live_stack_rank_target_target(ParticipantLiveStackRankTargetFrame frame)
{
    target=frame.target;
}

// CRO file offset 0x7ef48.
extern "C" void battle_participant_live_stack_rank_target_alternate(ParticipantLiveStackRankTargetFrame frame)
{
    alternate=frame.target;
}
