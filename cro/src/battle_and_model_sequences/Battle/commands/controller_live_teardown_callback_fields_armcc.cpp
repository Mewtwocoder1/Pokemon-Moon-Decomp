#include "../../../leaf_fields.hpp"
using cro::field;
struct CallbackArgs { void *owner; unsigned tag; void *function; };
__global_reg(3) unsigned char *controller;

// CRO file offset 0x12418.
extern "C" __value_in_regs CallbackArgs battle_controller_live_teardown_callback_fields_function(void *owner,unsigned tag)
{
    CallbackArgs args={owner,tag,field<void *>(controller,2544)}; return args;
}

// CRO file offset 0x12424.
extern "C" unsigned battle_controller_live_teardown_callback_fields_tag()
{
    return field<unsigned>(controller,2548);
}
