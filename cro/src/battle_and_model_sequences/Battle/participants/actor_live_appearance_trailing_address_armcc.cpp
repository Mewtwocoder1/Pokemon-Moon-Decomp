#include "../../../leaf_fields.hpp"
using cro::field;
struct AppearanceArgs { unsigned first,second; unsigned *trailer; };
__global_reg(1) unsigned char *actor_state;

// CRO file offset 0x3fa94.
extern "C" __value_in_regs AppearanceArgs battle_actor_live_appearance_trailing_address_trailer(unsigned first,unsigned second)
{
    AppearanceArgs args={first,second,reinterpret_cast<unsigned *>(actor_state+1648)}; return args;
}
