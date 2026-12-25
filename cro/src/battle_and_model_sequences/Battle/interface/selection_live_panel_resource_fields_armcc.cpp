#include "../../../leaf_fields.hpp"
using cro::field;
struct PanelArgs { void *panel,*configuration; unsigned option; };
__global_reg(3) unsigned char *panel;
__global_reg(4) unsigned index;

// CRO file offset 0x9abb0.
extern "C" unsigned battle_selection_live_panel_resource_fields_entry_stride(unsigned first_stride)
{
    return first_stride+(index<<3);
}

// CRO file offset 0x9adb0.
extern "C" __value_in_regs PanelArgs battle_selection_live_panel_resource_fields_configuration(void *view)
{
    PanelArgs args={view,panel+128,0}; return args;
}

// CRO file offset 0x9adbc.
extern "C" unsigned battle_selection_live_panel_resource_fields_option()
{
    return panel[172];
}

// CRO file offset 0x9ae9c.
extern "C" __value_in_regs PanelArgs battle_selection_live_panel_resource_fields_helper(void *view)
{
    PanelArgs args={view,field<void *>(panel,168),0}; return args;
}
