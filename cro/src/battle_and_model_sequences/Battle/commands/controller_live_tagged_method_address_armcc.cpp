#include "../../../leaf_fields.hpp"
using cro::field;
struct MethodArgs { unsigned method,mode; int offset; void *address; };
__global_reg(2) unsigned char *state;

// CRO file offset 0xfcc4.
extern "C" __value_in_regs MethodArgs battle_controller_live_tagged_method_address_address(unsigned method,unsigned mode,int offset)
{
    MethodArgs args={method,mode,offset,state+(offset>>1)}; return args;
}
