#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;

// CRO file offset 0x94268.
extern "C" unsigned battle_widget_live_display_mode_mode()
{
    return widget[146];
}
