#include "../../../leaf_fields.hpp"
using cro::field;
struct ParticipantLiveStackOptionalActorPairFrame { unsigned char prior[56]; volatile unsigned long long pair; };
__global_reg(3) unsigned actor;
__global_reg(4) unsigned context;

// CRO file offset 0x84100.
extern "C" void battle_participant_live_stack_optional_actor_pair_pair(unsigned owner,unsigned arg1,unsigned arg2,unsigned arg3,ParticipantLiveStackOptionalActorPairFrame frame)
{
    const unsigned long long pair=frame.pair; actor=static_cast<unsigned>(pair); context=static_cast<unsigned>(pair>>32);
}
