#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_Resort_words_0142e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Resort_00a2ac[];
extern "C" unsigned char cro_address_Resort_01c768[];
extern "C" uint32_t cro_target_Resort_words_000458(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Resort_release_0001a8(void *);
extern "C" unsigned char cro_address_Resort_01c788[];
extern "C" unsigned char cro_address_Resort_01da10[];
extern "C" unsigned char cro_address_Resort_01de78[];
extern "C" uint32_t cro_target_Resort_words_014cfc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Resort_01e9c4[];
extern "C" unsigned char cro_address_Resort_021ed8[];
extern "C" uint32_t cro_target_Resort_words_000e38(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Resort_021ef4[];

// CRO file offset 0xa298, including its literal pool.
extern "C" uint32_t resort_write_fields_return_at_00a298(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Resort_words_0142e0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_00a2ac);
    return result_1;
}

// CRO file offset 0x1c748, including its literal pool.
extern "C" void resort_initialize_and_forward_write_at_01c748(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_01c768);
    uint32_t result_3 = cro_target_Resort_words_000458((first + 0x76cu), reinterpret_cast<uintptr_t>(cro_address_Resort_01c768), third, fourth);
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(((result_3 - 0x400u) - 0x36cu)));
}

// CRO file offset 0x1c76c, including its literal pool.
extern "C" uint32_t resort_write_fields_return_at_01c76c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_01c788);
    uint32_t result_3 = cro_target_Resort_words_000458((first + 0x76cu), reinterpret_cast<uintptr_t>(cro_address_Resort_01c788), third, fourth);
    return ((result_3 - 0x400u) - 0x36cu);
}

// CRO file offset 0x1da00, including its literal pool.
extern "C" uint32_t resort_write_fields_return_at_01da00(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_01da10);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}

// CRO file offset 0x1de50, including its literal pool.
extern "C" uint32_t resort_write_fields_return_at_01de50(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Resort_words_0142e0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xa8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_01de78);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xb0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xb4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0xb8) = 0u;
    return result_1;
}

// CRO file offset 0x1e9a8, including its literal pool.
extern "C" uint32_t resort_write_fields_return_at_01e9a8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Resort_words_014cfc(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_01e9c4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x80) = (reinterpret_cast<uintptr_t>(cro_address_Resort_01e9c4) + 0x88u);
    return result_1;
}

// CRO file offset 0x21ebc, including its literal pool.
extern "C" void resort_initialize_and_forward_write_at_021ebc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_021ed8);
    uint32_t result_3 = cro_target_Resort_words_000e38((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Resort_021ed8), third, fourth);
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0x21edc, including its literal pool.
extern "C" uint32_t resort_write_fields_return_at_021edc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Resort_021ef4);
    uint32_t result_3 = cro_target_Resort_words_000e38((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Resort_021ef4), third, fourth);
    return (result_3 - 8u);
}
