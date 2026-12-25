#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned previous;
__global_reg(2) unsigned next;

// CRO file offset 0x5a6a0.
extern "C" void battle_entry_live_navigation_flags_availability(unsigned count)
{
    previous=count>1; next=count>1;
}
