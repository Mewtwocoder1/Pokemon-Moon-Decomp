#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_TrainerPhoto_003bb0[];

// CRO file offset 0x3b88, including its literal pool.
extern "C" uint32_t trainer_photo_write_fields_return_at_003b88(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_TrainerPhoto_003bb0);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = (reinterpret_cast<uintptr_t>(cro_address_TrainerPhoto_003bb0) + 0x28u);
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    return first;
}
