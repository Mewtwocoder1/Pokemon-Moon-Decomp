#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;

// CRO file offset 0x9f6b4.
extern "C" void battle_widget_live_choice_enabled_enabled(unsigned unused,unsigned enabled)
{
    widget[212]=enabled;
}
