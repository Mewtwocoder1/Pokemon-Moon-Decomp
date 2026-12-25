#include "../../../leaf_fields.hpp"
using cro::field;
struct InspectArgs { unsigned index,id; void *record; };
__global_reg(8) void *party;
__global_reg(6) unsigned char *records;

// CRO file offset 0xf054.
extern "C" void battle_controller_live_roster_record_fields_party(unsigned char *state)
{
    party=field<void *>(state,128);
}

// CRO file offset 0xf0a8.
extern "C" __value_in_regs InspectArgs battle_controller_live_roster_record_fields_record(unsigned index,unsigned id)
{
    InspectArgs args={index,id,records+16*index}; return args;
}
