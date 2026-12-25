#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned char *controller;
__global_reg(4) unsigned char *command_state;

// CRO file offset 0x12408.
extern "C" void battle_controller_install_live_callback(unsigned,unsigned handler)
{
    controller+=2544;
    field<unsigned>(controller,0)=handler;
}

extern "C" void battle_command_install_live_callback(unsigned,unsigned handler)
{
    command_state+=3072;
    field<unsigned>(command_state,0)=handler;
}
