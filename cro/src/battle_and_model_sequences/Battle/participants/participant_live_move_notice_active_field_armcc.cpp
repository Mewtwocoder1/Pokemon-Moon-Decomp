#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *record;
__global_reg(5) unsigned ready;

// CRO file offset 0x8aea8.
extern "C" void battle_participant_live_move_notice_active_field_ready()
{
    record[377]=ready;
}
