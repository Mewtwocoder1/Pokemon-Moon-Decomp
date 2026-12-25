#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *participant;

// CRO file offset 0x7bc0c.
extern "C" void *battle_participant_live_move_snapshot_fields_second()
{
    return participant+528;
}

// CRO file offset 0x7bc34.
extern "C" void *battle_participant_live_move_snapshot_fields_fourth()
{
    return participant+556;
}
