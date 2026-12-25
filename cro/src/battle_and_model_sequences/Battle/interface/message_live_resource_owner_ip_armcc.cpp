#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned char *state;
__global_reg(2) unsigned selection;

// CRO file offset 0xac3f4.
extern "C" __value_in_regs LiveArgs battle_message_live_resource_owner_ip_owner(unsigned owner,unsigned mode,unsigned first,unsigned second)
{
    unsigned object=field<unsigned>(state,8);
    if(object) selection=object;
    LiveArgs args={owner,mode,first,second};
    return args;
}
