#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_037f78[]; struct TableArgs { const void *owner,*first,*second,*third; };

// CRO file offset 0x37e60.
extern "C" __value_in_regs TableArgs battle_scene_live_mode_template_address_templates(const void *owner,const void *first,const void *templates,const void *third)
{
    templates=cro_address_Battle_037f78; __schedule_barrier(); TableArgs args={owner,first,templates,third}; return args;
}
