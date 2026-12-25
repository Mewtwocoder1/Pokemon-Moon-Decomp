#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_JoinFestaPlayerDetail_000d0c[];
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_words_001b94(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaPlayerDetail_release_000188(void *);
extern "C" unsigned char cro_address_JoinFestaPlayerDetail_000d1c[];
extern "C" unsigned char cro_address_JoinFestaPlayerDetail_00139c[];
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_words_000318(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerDetail_0016c4[];

// CRO file offset 0xcf4, including its literal pool.
extern "C" void join_festa_player_detail_initialize_and_forward_write_at_000cf4(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerDetail_000d0c);
    uint32_t result_3 = cro_target_JoinFestaPlayerDetail_words_001b94(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerDetail_000d0c), third, fourth);
    cro_target_JoinFestaPlayerDetail_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0xd10, including its literal pool.
extern "C" uint32_t join_festa_player_detail_initialize_and_forward_write_at_000d10(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerDetail_000d1c);
    return cro_target_JoinFestaPlayerDetail_words_001b94(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerDetail_000d1c), third, fourth);
}

// CRO file offset 0x1374, including its literal pool.
extern "C" uint32_t join_festa_player_detail_write_fields_return_at_001374(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerDetail_00139c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    return first;
}

// CRO file offset 0x169c, including its literal pool.
extern "C" uint32_t join_festa_player_detail_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_JoinFestaPlayerDetail_words_000318(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerDetail_0016c4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}
