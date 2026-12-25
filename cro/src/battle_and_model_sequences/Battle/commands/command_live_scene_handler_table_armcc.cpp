#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_003334[];
__global_reg(7) const unsigned *handlers;

// CRO file offset 0x2dc8.
extern "C" void battle_command_live_scene_handler_table_handlers()
{
    handlers=cro_address_Battle_003334;
}
