// Live resource heap sizes chosen by the scene mode.
__global_reg(3) unsigned common_heap_size;
__global_reg(8) unsigned full_power_heap_size;
__global_reg(2) unsigned resource_buffer_size;

// CRO file offset 0x3177c.
extern "C" void battle_scene_common_heap_size()
{
    common_heap_size = 294912;
}

// CRO file offset 0x3191c.
extern "C" void battle_scene_large_common_heap_size()
{
    common_heap_size = 3964928;
}

// CRO file offset 0x31b1c.
extern "C" void battle_scene_full_power_heap_size()
{
    full_power_heap_size = 458752;
}

// CRO file offset 0x32460.
extern "C" void battle_scene_resource_buffer_size()
{
    resource_buffer_size = 4096;
}
