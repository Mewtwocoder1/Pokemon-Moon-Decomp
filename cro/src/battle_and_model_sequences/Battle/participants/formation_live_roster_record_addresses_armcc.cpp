#include "../../../leaf_fields.hpp"
using cro::field;
struct RosterArgs { unsigned count,index; void *records; unsigned char *group; };
__global_reg(2) unsigned index;
__global_reg(4) unsigned word_index;
__global_reg(3) unsigned char *owner;

// CRO file offset 0x89ccc.
extern "C" void battle_formation_live_roster_record_addresses_index()
{
    word_index=index+index*2;
}

// CRO file offset 0x89d4c.
extern "C" void battle_formation_live_roster_record_addresses_entry(unsigned count,unsigned index,void *records,unsigned *group)
{
    word_index=reinterpret_cast<unsigned>(group+index);
}
