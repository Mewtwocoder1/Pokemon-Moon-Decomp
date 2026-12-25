struct ActionNodeCursor {unsigned index,visited,capacity;unsigned char *pool;};
struct ActionNodeOffsetValues {unsigned index,visited,capacity;unsigned char *pool;};
__global_reg(5) unsigned node_occupied_offset;

// CRO file offset 0x78530. Address the selected pool node's occupied byte.
extern "C" __value_in_regs ActionNodeOffsetValues battle_action_live_occupied_node_offset_0(unsigned index,unsigned visited,unsigned capacity,unsigned char *pool,unsigned occupied_offset)
{
    const unsigned offset=occupied_offset;

    node_occupied_offset=offset+(index<<4);

    ActionNodeOffsetValues values={index,visited,capacity,pool};
    return values;
}
