#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned id;

// CRO file offset 0xa0ac0.
extern "C" void battle_widget_live_id_scan_entry(unsigned index,unsigned value,unsigned count,const unsigned char *table)
{
    id=table[index];
}
