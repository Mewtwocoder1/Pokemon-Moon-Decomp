#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned first;
__global_reg(4) unsigned second;

// CRO file offset 0x920a0.
extern "C" bool battle_participant_live_notice_selected_flags_combined()
{
    return (first|second)!=0;
}
