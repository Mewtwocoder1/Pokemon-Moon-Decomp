#include "../../../leaf_fields.hpp"
using cro::field;
struct CallbackArgs { unsigned tag; void *object; unsigned callback; };
__global_reg(2) unsigned char *state;

// CRO file offset 0x8ec0.
extern "C" unsigned battle_command_live_notice_callback_fields_acknowledged()
{
    return state[2712];
}

// CRO file offset 0x8ee0.
extern "C" unsigned battle_command_live_notice_callback_fields_callback_tag()
{
    return field<unsigned>(state,3076);
}

// CRO file offset 0x8ee8.
extern "C" __value_in_regs CallbackArgs battle_command_live_notice_callback_fields_direct_callback(unsigned tag,void *object,unsigned callback)
{
    if(!(tag&1)) callback=field<unsigned>(state,3072); CallbackArgs args={tag,object,callback}; return args;
}

// CRO file offset 0x8ef8.
extern "C" __value_in_regs CallbackArgs battle_command_live_notice_callback_fields_callback(unsigned tag,void *object)
{
    CallbackArgs args={tag,object,field<unsigned>(state,3072)}; return args;
}
