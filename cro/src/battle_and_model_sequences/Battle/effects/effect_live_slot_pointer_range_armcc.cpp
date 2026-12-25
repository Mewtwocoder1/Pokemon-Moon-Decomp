#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned index;

// CRO file offset 0xb3e34.
extern "C" unsigned char *battle_effect_live_slot_pointer_range_slot(unsigned char *local,unsigned capacity,unsigned char *external)
{
    if(capacity>index) local=external+index; return local;
}
