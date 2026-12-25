#include <stdint.h>
template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}

// Live move record, PP cap, receiver and clear value in the copied move loop.
__global_reg(1) unsigned char *active_record;
__global_reg(3) unsigned pp_limit;
__global_reg(4) unsigned char *move_record;
__global_reg(5) unsigned char *receiver;
__global_reg(7) unsigned char *receiver_tail;
__global_reg(8) unsigned clear_value;

// CRO file offsets 0x8eab8, 0x8ead8 and 0x8eae8. Clamp the copied move's PP and clear its synchronizer.
extern "C" void battle_transformed_empty_move_pp(unsigned move_id)
{
    if (move_id == 0)
        member<uint8_t>(active_record, 3) = clear_value;
}

extern "C" void battle_transformed_clamp_move_pp(unsigned maximum_pp)
{
    if (maximum_pp > 5)
        member<uint8_t>(active_record, 3) = pp_limit;
}

extern "C" void battle_transformed_clear_move_sync()
{
    member<uint8_t>(move_record, 12) = clear_value;
}

// CRO file offsets 0x8eaf8–0x8eb10. Finish the receiver's transient state.
extern "C" void battle_transformed_finish_state(unsigned default_slot, unsigned event)
{
    member<uint16_t>(receiver_tail, 66) = event;
    member<uint16_t>(receiver_tail, 64) = clear_value;
    member<uint16_t>(receiver_tail, 76) = clear_value;
    member<uint16_t>(receiver_tail, 72) = clear_value;
    member<uint8_t>(receiver, 586) = clear_value;
    member<uint8_t>(receiver, 573) = default_slot;
    member<uint16_t>(receiver_tail, 68) = clear_value;
}

// CRO file offset 0x8eb1c.
extern "C" void battle_transformed_finish_flags(unsigned flags)
{
    member<uint16_t>(receiver, 28) = flags;
}
