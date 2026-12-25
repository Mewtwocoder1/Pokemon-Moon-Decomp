#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_058264[]; struct TableArgs { const void *owner,*first,*second,*third; };

// CRO file offset 0x58170.
extern "C" __value_in_regs TableArgs battle_scene_live_binding_row_address_rows(const void *owner,const void *rows,const void *second,const void *third)
{
    rows=cro_address_Battle_058264; __schedule_barrier(); TableArgs args={owner,rows,second,third}; return args;
}
