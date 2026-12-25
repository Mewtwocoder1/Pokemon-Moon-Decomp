#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned char cro_address_Battle_0a5800[]; struct CopyPanelArgs { void *panel; unsigned index,option; const unsigned char *templates; };
__global_reg(1) const unsigned char *template_entries;
__global_reg(2) unsigned char *panel;

// CRO file offset 0xa5604.
extern "C" void battle_copy_live_panel_template_addresses_template(void *panel,unsigned index,unsigned option,const unsigned char *entries)
{
    template_entries=entries+180;
}

// CRO file offset 0xa57a0.
extern "C" void battle_copy_live_panel_template_addresses_text(void *text)
{
    field<void *>(panel,248)=text;
}
