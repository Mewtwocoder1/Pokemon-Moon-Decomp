#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned enabled;

// CRO file offset 0x1e810.
extern "C" unsigned battle_effect_live_inverted_target_state_flag(unsigned result,unsigned mode)
{
    enabled=result^1;
    return enabled?mode:0;
}
