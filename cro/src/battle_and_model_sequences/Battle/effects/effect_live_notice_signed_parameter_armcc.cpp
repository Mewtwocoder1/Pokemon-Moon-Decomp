#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *request;

// CRO file offset 0x1385c.
extern "C" __value_in_regs LiveArgs battle_effect_live_notice_signed_parameter_parameter(unsigned owner,unsigned mode,unsigned flag)
{
    LiveArgs args={owner,mode,flag,static_cast<unsigned>(field<signed char>(request,4))}; return args;
}
