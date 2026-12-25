#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_003810[];
__global_reg(5) const unsigned *dispatch;
__global_reg(1) unsigned char *state;
__global_reg(2) unsigned char *manager;

// CRO file offset 0x34a0.
extern "C" void battle_command_live_dispatch_manager_dispatch()
{
    dispatch=cro_address_Battle_003810;
}

// CRO file offset 0x34b0.
extern "C" void battle_command_live_dispatch_manager_manager()
{
    manager=state+2816;
}
