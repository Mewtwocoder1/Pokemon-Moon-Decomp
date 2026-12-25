#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_0a5800[]; struct TableArgs { const void *owner,*first,*second,*third; };

// CRO file offset 0xa55f8.
extern "C" __value_in_regs TableArgs battle_widget_live_panel_template_pointer_templates(const void *owner,const void *first,const void *second,const void *templates)
{
    templates=cro_address_Battle_0a5800; __schedule_barrier(); TableArgs args={owner,first,second,templates}; return args;
}
