struct MoveHistoryRecord {
    unsigned short id, damage;
    unsigned char category, type, slot, group;
};
struct CoreHistoryWords {
    unsigned first, second, third, fourth;
};
__global_reg(1) void *history_owner;
__global_reg(2) unsigned history_slot;
__global_reg(3) unsigned history_group;
__global_reg(4) unsigned history_damage;
__global_reg(5) unsigned history_flags;
__global_reg(6) unsigned history_index;
__global_reg(7) unsigned *history_output;
__global_reg(8) unsigned history_state;
struct HomedHistoryFrame60_16 {
    unsigned char preceding[60];
    MoveHistoryRecord record;
    unsigned char following[16];
};

// CRO file offsets 0x1b4b8 and 0x1b4c0. Store the two byte fields in the homed move-history frame.
extern "C" __value_in_regs CoreHistoryWords battle_homed_history_bytes_60_16_0(unsigned first, unsigned second, unsigned third, unsigned fourth, unsigned group, unsigned slot, HomedHistoryFrame60_16 frame)
{
    volatile MoveHistoryRecord &record = frame.record;
    const unsigned saved_slot = slot;
    __schedule_barrier();
    const unsigned saved_group = group;
    record.slot = saved_slot;
    record.group = saved_group;
    CoreHistoryWords result = {first, second, third, fourth};
    return result;
}
