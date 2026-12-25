#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_JoinFestaProfile_002aa8[];
extern "C" uint32_t cro_target_JoinFestaProfile_words_0031cc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaProfile_release_000188(void *);
extern "C" unsigned char cro_address_JoinFestaProfile_002ab8[];
extern "C" unsigned char cro_address_JoinFestaProfile_002f58[];
extern "C" uint32_t cro_target_JoinFestaProfile_words_000518(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaProfile_003530[];

// CRO file offset 0x2a90, including its literal pool.
extern "C" void join_festa_profile_initialize_and_forward_write_at_002a90(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaProfile_002aa8);
    uint32_t result_3 = cro_target_JoinFestaProfile_words_0031cc(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaProfile_002aa8), third, fourth);
    cro_target_JoinFestaProfile_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x2aac, including its literal pool.
extern "C" uint32_t join_festa_profile_initialize_and_forward_write_at_002aac(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaProfile_002ab8);
    return cro_target_JoinFestaProfile_words_0031cc(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaProfile_002ab8), third, fourth);
}

// CRO file offset 0x2f34, including its literal pool.
extern "C" uint32_t join_festa_profile_write_fields_return_at_002f34(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaProfile_002f58);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    return first;
}

// CRO file offset 0x3508, including its literal pool.
extern "C" uint32_t join_festa_profile_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_JoinFestaProfile_words_000518(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaProfile_003530);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}
