__global_reg(6) void *empty_group;
__global_reg(2) unsigned group_index;

// CRO file offsets 0x75730, 0x7582c and 0x75930.
extern "C" void battle_resource_clear_live_unused_group(void **groups)
{
    groups[group_index]=empty_group;
}
