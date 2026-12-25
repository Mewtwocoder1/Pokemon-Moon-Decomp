#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_GameSync_words_000348(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_GameSync_00260c[];
extern "C" unsigned char cro_address_GameSync_002bdc[];
extern "C" uint32_t cro_target_GameSync_words_0003a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_GameSync_002f40[];

// CRO file offset 0x25dc, including its literal pool.
extern "C" uint32_t game_sync_write_fields_return_at_0025dc(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    uint32_t result_3 = cro_target_GameSync_words_000348(first, 0x100000u, 0x1400000u, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x3c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(cro_address_GameSync_00260c);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_3), 0x40) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_3), 0x41) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x44) = 0u;
    return result_3;
}

// CRO file offset 0x2bac, including its literal pool.
extern "C" uint32_t game_sync_write_fields_return_at_002bac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GameSync_002bdc);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x20) = 0u;
    return first;
}

// CRO file offset 0x2f18, including its literal pool.
extern "C" uint32_t game_sync_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_GameSync_words_0003a8(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_GameSync_002f40);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}
