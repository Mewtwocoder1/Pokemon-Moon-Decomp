#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned clear;

// CRO file offset 0x8184c.
extern "C" void battle_roster_live_preview_clear_fields_clear_counts(unsigned char *entry)
{
    entry[10]=clear; entry[11]=clear; entry[9]=clear; entry[7]=clear;
}
