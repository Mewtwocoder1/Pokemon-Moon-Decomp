#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;
__global_reg(6) unsigned ready;

// CRO file offset 0x8e644.
extern "C" void battle_participant_live_move_ready_ready()
{
    record[377]=ready;
}
