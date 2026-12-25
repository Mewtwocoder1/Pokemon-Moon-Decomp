#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned result;

// CRO file offset 0x8ec30.
extern "C" void battle_participant_live_slot_filter_result_result(unsigned flags,unsigned mode,unsigned enabled)
{
    result=enabled&~flags;
}
