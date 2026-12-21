#include <stdint.h>
template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}

// Live receiver view and clear value in the record reset loop.
__global_reg(3) unsigned char *indexed_receiver;
__global_reg(8) unsigned clear_value;

// CRO file offsets 0x8ea34, 0x8ea58 and 0x8ea7c. Clear the per-move counters.
extern "C" void battle_transformed_clear_move_counter(unsigned char *indexed_record)
{
    member<uint8_t>(indexed_record, 368) = clear_value;
}

extern "C" void battle_transformed_clear_extra_counter()
{
    member<uint8_t>(indexed_receiver, 377) = clear_value;
}
