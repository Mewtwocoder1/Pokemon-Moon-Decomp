#include "../../../leaf_fields.hpp"
using cro::field;
struct NavigationArgs { void *view; unsigned first,second; }; struct NavigationResult { void *view,*entries; };
__global_reg(7) const unsigned char *defaults;
__global_reg(8) unsigned value;
__global_reg(2) unsigned char *view;

// CRO file offset 0x9c08c.
extern "C" __value_in_regs NavigationArgs battle_navigation_live_template_field_words_number(void *view,unsigned first)
{
    NavigationArgs args={view,first,field<unsigned>(defaults,52)}; return args;
}

// CRO file offset 0x9c230.
extern "C" void battle_navigation_live_template_field_words_value()
{
    defaults+=168; value=field<unsigned>(defaults,0);
}

// CRO file offset 0x9c264.
extern "C" __value_in_regs NavigationResult battle_navigation_live_template_field_words_entries(void *owner)
{
    NavigationResult args={owner,view+200}; return args;
}
