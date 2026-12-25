#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetArgs { unsigned clear,offset,invalid,enabled; };
__global_reg(1) unsigned char *widget;

// CRO file offset 0x673c4.
extern "C" void battle_widget_live_initialize_flags_enabled(unsigned clear,unsigned offset,unsigned invalid,unsigned enabled)
{
    widget[292]=enabled;
}
