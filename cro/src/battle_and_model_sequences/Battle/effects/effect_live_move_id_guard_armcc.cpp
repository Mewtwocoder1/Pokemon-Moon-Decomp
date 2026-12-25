#include "../../../leaf_fields.hpp"
using cro::field;
struct GuardArgs { unsigned flags,move; };
__global_reg(1) unsigned char *request;

// CRO file offset 0x186e4.
extern "C" __value_in_regs GuardArgs battle_effect_live_move_id_guard_move(unsigned flags,unsigned id)
{
    if(id!=(flags>>27)) id=field<unsigned short>(request,6); GuardArgs args={flags,id}; return args;
}
