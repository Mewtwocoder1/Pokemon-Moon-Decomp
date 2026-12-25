#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(6) unsigned char *alternate;
__global_reg(2) unsigned char *first;

// CRO file offset 0x16f58.
extern "C" __value_in_regs LiveArgs battle_scene_live_motion_parameter_address_parameter(unsigned owner,unsigned mode,unsigned first_value,unsigned second_value,unsigned char *state)
{
    first=state+4096;
    alternate=state+4096;
    alternate+=76;
    field<unsigned>(first,92)=second_value;
    LiveArgs args={owner,mode,first_value,second_value};
    return args;
}
