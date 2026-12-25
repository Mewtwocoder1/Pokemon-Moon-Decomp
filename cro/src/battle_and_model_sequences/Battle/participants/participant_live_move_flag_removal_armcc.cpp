#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned flags;
__global_reg(6) unsigned mask;

// CRO file offset 0x7dbe4.
extern "C" void battle_participant_live_move_flag_removal_flags(unsigned removed)
{
    flags=mask&~removed;
}
