#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *roster;
__global_reg(1) unsigned slot;

// CRO file offset 0x7c0e4.
extern "C" unsigned battle_roster_live_slot_count_lookup_count()
{
    return roster[24];
}

// CRO file offset 0x7c0ec.
extern "C" void *battle_roster_live_slot_count_lookup_actor(unsigned count)
{
    return count>slot?reinterpret_cast<void **>(roster)[slot]:0;
}
