#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *state;

// CRO file offset 0x8902c.
extern "C" __value_in_regs LiveArgs battle_controller_live_pending_resource_resource(unsigned owner,unsigned mode,unsigned first,unsigned second)
{
    LiveArgs args={owner,mode,field<unsigned>(state,744),second}; return args;
}
