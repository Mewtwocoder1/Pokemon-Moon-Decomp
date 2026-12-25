#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned count;
__global_reg(2) unsigned char *actor;

// CRO file offset 0x7caa0.
extern "C" void battle_participant_live_move_record_count_count()
{
    count=field<unsigned>(actor,384);
}
