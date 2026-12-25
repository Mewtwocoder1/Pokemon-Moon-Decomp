#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned flag;

// CRO file offset 0x28180.
extern "C" void battle_roster_live_record_flag_flag(unsigned index,unsigned count,unsigned char *record)
{
    flag=record[424];
}
