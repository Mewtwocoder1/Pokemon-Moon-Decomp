#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned id;

// CRO file offset 0x8c298.
extern "C" void battle_participant_live_history_update_id_id()
{
    id=10;
}
