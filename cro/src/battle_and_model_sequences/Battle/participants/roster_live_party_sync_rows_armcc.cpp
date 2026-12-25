#include "../../../leaf_fields.hpp"
using cro::field;
struct RosterArgs { unsigned flag; void *entry; };
__global_reg(7) unsigned char *state;
__global_reg(4) unsigned slot;
__global_reg(2) unsigned char *entry;
__global_reg(5) unsigned char *values;
__global_reg(3) unsigned count;

// CRO file offset 0x27c24.
extern "C" __value_in_regs RosterArgs battle_roster_live_party_sync_rows_entry(unsigned flag,void *entry)
{
    if(flag) entry=state+slot; RosterArgs args={flag,entry}; return args;
}
