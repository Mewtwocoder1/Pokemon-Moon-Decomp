#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_JoinFestaPlayerListShow_000b0c[];
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_words_002468(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaPlayerListShow_release_000188(void *);
extern "C" unsigned char cro_address_JoinFestaPlayerListShow_000b1c[];
extern "C" unsigned char cro_address_JoinFestaPlayerListShow_001e7c[];
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_words_000430(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListShow_0026e0[];

// CRO file offset 0xaf4, including its literal pool.
extern "C" void join_festa_player_list_show_initialize_and_forward_write_at_000af4(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListShow_000b0c);
    uint32_t result_3 = cro_target_JoinFestaPlayerListShow_words_002468(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListShow_000b0c), third, fourth);
    cro_target_JoinFestaPlayerListShow_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0xb10, including its literal pool.
extern "C" uint32_t join_festa_player_list_show_initialize_and_forward_write_at_000b10(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListShow_000b1c);
    return cro_target_JoinFestaPlayerListShow_words_002468(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListShow_000b1c), third, fourth);
}

// CRO file offset 0x1e4c, including its literal pool.
extern "C" uint32_t join_festa_player_list_show_write_fields_return_at_001e4c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListShow_001e7c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x20) = 0u;
    return first;
}

// CRO file offset 0x26b8, including its literal pool.
extern "C" uint32_t join_festa_player_list_show_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_JoinFestaPlayerListShow_words_000430(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListShow_0026e0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}
