#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_SequencePlayer_words_000920(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_SequencePlayer_009bc4[];

// CRO file offset 0x9b94, including its literal pool.
extern "C" uint32_t sequence_player_write_fields_return_at_009b94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(second), 0xe8);
    uint32_t result_3 = cro_target_SequencePlayer_words_000920(first, loaded_2, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0xc0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(cro_address_SequencePlayer_009bc4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0xb8) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_3), 0xbc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0xc4) = 0u;
    return result_3;
}
