#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *record;
__global_reg(6) unsigned char *command;
__global_reg(5) unsigned data;

// CRO file offset 0x18c88.
extern "C" void battle_turn_live_shifted_action_fields_command()
{
    command=record+3072;
}

// CRO file offset 0x18c90.
extern "C" void battle_turn_live_shifted_action_fields_data()
{
    data=field<unsigned>(record,3704);
}
