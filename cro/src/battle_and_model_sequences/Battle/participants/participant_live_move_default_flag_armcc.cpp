#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned flag;

// CRO file offset 0x8b824.
extern "C" void battle_participant_live_move_default_flag_flag(unsigned char *record)
{
    record[599]=flag;
}
