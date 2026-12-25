#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned default_value;
struct HandoffSignalArgs { void *signals; const void *constructor; unsigned stride,count; };

// CRO file offset 0x9f990.
extern "C" __value_in_regs HandoffSignalArgs battle_handoff_prepare_live_configuration(const void *methods,const void *constructor,unsigned stride,unsigned count,unsigned char *owner)
{
    field<const void *>(owner,0)=methods;
    field<unsigned>(owner,140)=default_value;
    field<unsigned>(owner,144)=default_value;
    field<unsigned>(owner,148)=default_value;
    HandoffSignalArgs args={owner+204,constructor,stride,count};
    return args;
}
