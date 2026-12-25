#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(6) unsigned flags;
__global_reg(5) unsigned excluded;
__global_reg(1) unsigned chosen;
__global_reg(3) unsigned candidate;

// CRO file offset 0x6bb7c.
extern "C" unsigned battle_scene_live_masked_participant_result_mask()
{
    unsigned value=flags&~excluded;
    if(value) chosen=candidate;
    return value;
}
