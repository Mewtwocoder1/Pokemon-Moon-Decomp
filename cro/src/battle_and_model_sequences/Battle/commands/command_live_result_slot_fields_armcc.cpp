#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *flags;
__global_reg(1) unsigned char *state;
__global_reg(5) unsigned clear;
__global_reg(4) unsigned item;

// CRO file offset 0x68cc.
extern "C" void battle_command_live_result_slot_fields_flag()
{
    flags+=161;
}

// CRO file offset 0x6904.
extern "C" void battle_command_live_result_slot_fields_clear()
{
    state[2713]=clear;
}

// CRO file offset 0x6908.
extern "C" void battle_command_live_result_slot_fields_item()
{
    flags=reinterpret_cast<unsigned char *>(static_cast<unsigned short>(item));
}
