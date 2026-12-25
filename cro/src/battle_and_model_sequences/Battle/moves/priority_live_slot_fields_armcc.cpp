#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned short cro_address_Battle_05ca70[]; struct PriorityArgs { unsigned first,second,value; unsigned short *entry; };
__global_reg(8) unsigned short *priorities;
__global_reg(3) unsigned index;
__global_reg(4) unsigned short *entry;
__global_reg(1) unsigned char *slots;
__global_reg(2) unsigned count;

// CRO file offset 0x5c998.
extern "C" void battle_priority_live_slot_fields_table()
{
    priorities=cro_address_Battle_05ca70;
}

// CRO file offset 0x5c9c4.
extern "C" void battle_priority_live_slot_fields_entry()
{
    entry=priorities+index;
}

// CRO file offset 0x5c9dc.
extern "C" __value_in_regs PriorityArgs battle_priority_live_slot_fields_slot(unsigned first,unsigned second)
{
    PriorityArgs args={first,second,slots[index],entry}; return args;
}

// CRO file offset 0x5ca20.
extern "C" __value_in_regs PriorityArgs battle_priority_live_slot_fields_first_entry(unsigned first,unsigned second,unsigned value,unsigned short *current)
{
    if(second<count) current=priorities+first; PriorityArgs args={first,second,value,current}; return args;
}
