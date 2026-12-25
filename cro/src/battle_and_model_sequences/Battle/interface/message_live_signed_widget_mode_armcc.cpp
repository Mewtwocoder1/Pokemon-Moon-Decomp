#include "../../../leaf_fields.hpp"
using cro::field;
struct ModeArgs { void *owner; int mode; };
__global_reg(1) const signed char *widget;

// CRO file offset 0x62144.
extern "C" __value_in_regs ModeArgs battle_message_live_signed_widget_mode_mode(void *owner)
{
    ModeArgs args={owner,*widget}; return args;
}
