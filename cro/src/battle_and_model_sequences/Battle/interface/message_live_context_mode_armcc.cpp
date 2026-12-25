#include "../../../leaf_fields.hpp"
using cro::field;
struct ModeArgs { unsigned id,mode; };
__global_reg(4) unsigned char *context;
__global_reg(3) unsigned char *extra;
__global_reg(1) unsigned char *state;

// CRO file offset 0x651b4.
extern "C" __value_in_regs ModeArgs battle_message_live_context_mode_mode(unsigned id)
{
    ModeArgs args={id,context[116]}; return args;
}

// CRO file offset 0x65238.
extern "C" void battle_message_live_context_mode_extra()
{
    extra=state+6016;
}
