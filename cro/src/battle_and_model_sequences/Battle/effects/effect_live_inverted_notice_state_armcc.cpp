#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned enabled;
__global_reg(4) unsigned char *participant;

// CRO file offset 0x19518.
extern "C" unsigned battle_effect_live_inverted_notice_state_flag()
{
    enabled^=1;
    if(enabled) return participant[25];
    return 0;
}
