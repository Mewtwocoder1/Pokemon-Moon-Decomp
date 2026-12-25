#include "../../../leaf_fields.hpp"
using cro::field;
struct RefreshArgs { void *panel,*refresh; int first,second; };
__global_reg(2) unsigned char *panel;
__global_reg(4) unsigned count;

// CRO file offset 0xa58ac.
extern "C" __value_in_regs RefreshArgs battle_copy_live_panel_refresh_fields_refresh(void *view)
{
    RefreshArgs args={view,panel+168,field<signed char>(panel,228),field<signed char>(panel,229)}; return args;
}

// CRO file offset 0xa59a0.
extern "C" void battle_copy_live_panel_refresh_fields_slot_count(unsigned phase)
{
    if(phase!=5) count=6;
}
