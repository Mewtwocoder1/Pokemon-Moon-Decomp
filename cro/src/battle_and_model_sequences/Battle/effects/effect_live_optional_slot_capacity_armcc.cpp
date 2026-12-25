#include "../../../leaf_fields.hpp"
using cro::field;
struct CapacityArgs { void *owner; unsigned slot; unsigned *record; unsigned capacity; };
__global_reg(2) unsigned capacity;

// CRO file offset 0xb3bfc.
extern "C" void battle_effect_live_optional_slot_capacity_capacity(void *owner,unsigned slot,unsigned *record,unsigned active)
{
    if(active) capacity=record[1];
}
