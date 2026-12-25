#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned clear;

// CRO file offset 0x8f2cc.
extern "C" void battle_participant_live_clear_adjustment_clear(unsigned char *record)
{
    field<unsigned short>(record,82)=clear;
}
