#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned clear;

// CRO file offset 0x91e98.
extern "C" void battle_participant_live_clear_result_id_clear(unsigned status,unsigned type,unsigned short *result)
{
    *result=clear;
}
