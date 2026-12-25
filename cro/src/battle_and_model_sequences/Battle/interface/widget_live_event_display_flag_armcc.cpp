#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned active;

// CRO file offset 0x6b3e0.
extern "C" void battle_widget_live_event_display_flag_active(unsigned prior,unsigned mode,unsigned char *panel)
{
    panel[204]=active;
}
