#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_GameOver_0014d0[];

// CRO file offset 0x14c4, including its literal pool.
extern "C" uint32_t game_over_write_fields_return_at_0014c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GameOver_0014d0);
    return first;
}
