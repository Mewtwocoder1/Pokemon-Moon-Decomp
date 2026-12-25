#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) const unsigned *slots;

// CRO file offset 0x7f04.
extern "C" void battle_command_live_roster_slot_table_table()
{
    slots=reinterpret_cast<const unsigned *>(reinterpret_cast<const unsigned char *>(slots)+916);
}

// CRO file offset 0x7f90.
extern "C" unsigned battle_command_live_roster_slot_table_slot(unsigned index)
{
    if(index<16) index=slots[index]; return index;
}
