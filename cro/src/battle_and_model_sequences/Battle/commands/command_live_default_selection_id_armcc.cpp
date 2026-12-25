#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned id;

// CRO file offset 0xdc380.
extern "C" void battle_command_live_default_selection_id_id()
{
    id=241;
}
