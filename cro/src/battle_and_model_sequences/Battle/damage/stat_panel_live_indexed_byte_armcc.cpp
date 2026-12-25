#include "../../../leaf_fields.hpp"

// Live byte address in the stat-panel request initialization loop.
__global_reg(3) unsigned char *indexed_byte;

// CRO file offset 0x65e20.
extern "C" void battle_stat_capture_indexed_byte(unsigned char *record, unsigned, unsigned index)
{
    indexed_byte = record + index;
}
