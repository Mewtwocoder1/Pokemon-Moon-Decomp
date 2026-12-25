#include "../../../leaf_fields.hpp"
using cro::field;
struct PairArgs { void *state,*selection; };
__global_reg(4) unsigned char *slots;
__global_reg(2) unsigned char *state;

// CRO file offset 0xa888.
extern "C" void battle_command_live_paired_actor_fields_base()
{
    slots+=916;
}

// CRO file offset 0xa88c.
extern "C" __value_in_regs PairArgs battle_command_live_paired_actor_fields_selection(void *view)
{
    PairArgs args={view,field<void *>(state,3032)}; return args;
}
