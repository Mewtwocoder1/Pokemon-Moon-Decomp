#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_05afd8[]; struct TableArgs { const void *owner,*first,*second,*third; };

// CRO file offset 0x5ac24.
extern "C" __value_in_regs TableArgs battle_scene_live_detail_method_address_methods(const void *owner,const void *first,const void *methods,const void *third)
{
    methods=cro_address_Battle_05afd8; __schedule_barrier(); TableArgs args={owner,first,methods,third}; return args;
}
