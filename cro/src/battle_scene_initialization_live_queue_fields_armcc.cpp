#include "battle_scene_initialization_armcc.cpp"
__global_reg(2) unsigned node_offset;
__global_reg(5) unsigned clear_value;
__global_reg(7) unsigned in_use_value;

struct ResourcePoolExponent { unsigned exponent, capacity, power; };

// CRO file offset 0x31e2c.
extern "C" void battle_scene_clear_odd_buffer_word(void *, unsigned odd, unsigned *buffer)
{
    if (odd == 1)
        *buffer = clear_value;
}

// CRO file offsets 0x31f18–0x31f20.
extern "C" __value_in_regs ResourcePoolExponent battle_scene_pool_capacity_exponent(unsigned, unsigned capacity)
{
    unsigned exponent = 31 - __clz(capacity);
    ResourcePoolExponent result = {exponent, capacity, in_use_value << exponent};
    return result;
}

// CRO file offsets 0x32074–0x32078. Read the chosen queue node's active byte.
extern "C" void battle_scene_capture_node_usage(unsigned index, unsigned, unsigned char *nodes, unsigned flag_offset)
{
    node_offset = flag_offset + index * sizeof(ResourceNode);
    node_offset = field<Byte>(nodes, node_offset);
}
