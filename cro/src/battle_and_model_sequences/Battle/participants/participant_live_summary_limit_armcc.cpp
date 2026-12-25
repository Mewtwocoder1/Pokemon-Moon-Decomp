#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *summary;
__global_reg(3) unsigned clear;

// CRO file offset 0x69454.
extern "C" void battle_participant_live_summary_limit_limit(unsigned index,unsigned current)
{
    if(current<=1) field<unsigned>(summary,4)=clear;
}
