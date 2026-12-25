#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_Connection_0014c8[];
extern "C" uint32_t cro_target_Connection_words_003368(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Connection_release_000188(void *);
extern "C" unsigned char cro_address_Connection_0014d8[];
extern "C" unsigned char cro_address_Connection_00176c[];
extern "C" unsigned char cro_address_Connection_00177c[];
extern "C" unsigned char cro_address_Connection_0027bc[];
extern "C" uint32_t cro_target_Connection_words_000438(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Connection_002aa4[];

// CRO file offset 0x14b0, including its literal pool.
extern "C" void connection_initialize_and_forward_write_at_0014b0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Connection_0014c8);
    uint32_t result_3 = cro_target_Connection_words_003368(first, reinterpret_cast<uintptr_t>(cro_address_Connection_0014c8), third, fourth);
    cro_target_Connection_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x14cc, including its literal pool.
extern "C" uint32_t connection_initialize_and_forward_write_at_0014cc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Connection_0014d8);
    return cro_target_Connection_words_003368(first, reinterpret_cast<uintptr_t>(cro_address_Connection_0014d8), third, fourth);
}

// CRO file offset 0x1754, including its literal pool.
extern "C" void connection_initialize_and_forward_write_at_001754(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Connection_00176c);
    uint32_t result_3 = cro_target_Connection_words_003368(first, reinterpret_cast<uintptr_t>(cro_address_Connection_00176c), third, fourth);
    cro_target_Connection_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x1770, including its literal pool.
extern "C" uint32_t connection_initialize_and_forward_write_at_001770(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Connection_00177c);
    return cro_target_Connection_words_003368(first, reinterpret_cast<uintptr_t>(cro_address_Connection_00177c), third, fourth);
}

// CRO file offset 0x27a4, including its literal pool.
extern "C" uint32_t connection_write_fields_return_at_0027a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Connection_0027bc);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    return first;
}

// CRO file offset 0x2a7c, including its literal pool.
extern "C" uint32_t connection_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Connection_words_000438(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Connection_002aa4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}
