#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_03cd20[]; struct TableArgs { const void *owner,*first,*second,*third; };

// CRO file offset 0x3cae4.
extern "C" __value_in_regs TableArgs battle_scene_live_layout_table_address_table(const void *owner,const void *table,const void *second,const void *third)
{
    table=cro_address_Battle_03cd20; __schedule_barrier(); TableArgs args={owner,table,second,third}; return args;
}
