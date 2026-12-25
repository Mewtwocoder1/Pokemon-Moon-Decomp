#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_0f3054[]; struct TableArgs { const void *owner,*first,*second,*third; };

// CRO file offset 0xf2e70.
extern "C" __value_in_regs TableArgs battle_module_live_startup_registry_first_registry(const void *owner,const void *registry,const void *second,const void *third)
{
    registry=cro_address_Battle_0f3054; __schedule_barrier(); TableArgs args={owner,registry,second,third}; return args;
}
