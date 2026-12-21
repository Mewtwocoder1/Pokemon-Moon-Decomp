#include <stdint.h>
// The shutdown and resource visit loops have the same live group index and array pair.
__global_reg(3) void **resource_entries;
__global_reg(4) int resource_entry_count;
__global_reg(5) unsigned group_index;

// CRO file offsets 0x3b92c–0x3b930, 0x3ba88–0x3ba8c, 0x76e18–0x76e1c,

// 0x76e7c–0x76e80 and 0x76ee0–0x76ee4.
extern "C" void battle_resource_group_capture_arrays(void *, void ***entry_table, const int *entry_counts)
{
    resource_entries = entry_table[group_index];
    resource_entry_count = entry_counts[group_index];
}

// CRO file offsets 0x3b96c, 0x3bac4, 0x76e58 and 0x76ebc.
extern "C" bool battle_resource_group_has_next()
{
    return group_index < 32;
}
