#include "../../../leaf_fields.hpp"
using cro::field;
struct VisibilityArgs { void *view; unsigned mode; };
__global_reg(4) unsigned char *slot;
__global_reg(2) unsigned char *components;
__global_reg(3) unsigned visible;
__global_reg(5) unsigned char *responder_view;

// CRO file offset 0x679e4.
extern "C" void battle_responder_live_transition_fields_slot_components()
{
    components=slot+220;
}

// CRO file offset 0x67a2c.
extern "C" void battle_responder_live_transition_fields_visible()
{
    slot[234]=visible;
}

// CRO file offset 0x67a34.
extern "C" __value_in_regs VisibilityArgs battle_responder_live_transition_fields_mode(void *view)
{
    VisibilityArgs args={view,responder_view[1085]}; return args;
}

// CRO file offset 0x67a38.
extern "C" void *battle_responder_live_transition_fields_view_base()
{
    return responder_view+1024;
}
