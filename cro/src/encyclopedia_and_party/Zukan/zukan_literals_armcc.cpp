#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_Zukan_words_01a1a4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Zukan_00abb8[];
extern "C" unsigned char cro_address_Zukan_00dd70[];
extern "C" unsigned char cro_address_Zukan_01081c[];
extern "C" uint32_t cro_target_Zukan_words_0002b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Zukan_release_0001f0(void *);
extern "C" unsigned char cro_address_Zukan_010838[];
extern "C" unsigned char cro_address_Zukan_0109b8[];
extern "C" unsigned char cro_address_Zukan_0109d4[];
extern "C" unsigned char cro_address_Zukan_013414[];
extern "C" unsigned char cro_address_Zukan_013430[];
extern "C" unsigned char cro_address_Zukan_021308[];
extern "C" uint32_t cro_target_Zukan_words_000e78(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Zukan_0233d8[];

// CRO file offset 0xab8c, including its literal pool.
extern "C" uint32_t zukan_write_fields_return_at_00ab8c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Zukan_words_01a1a4(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x70) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_00abb8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x74) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x78) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x7c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x80) = 0u;
    return result_1;
}

// CRO file offset 0xdd64, including its literal pool.
extern "C" uint32_t zukan_write_fields_return_at_00dd64(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_00dd70);
    return first;
}

// CRO file offset 0x10800, including its literal pool.
extern "C" void zukan_initialize_and_forward_write_at_010800(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_01081c);
    uint32_t result_3 = cro_target_Zukan_words_0002b0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Zukan_01081c), third, fourth);
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0x10820, including its literal pool.
extern "C" uint32_t zukan_write_fields_return_at_010820(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_010838);
    uint32_t result_3 = cro_target_Zukan_words_0002b0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Zukan_010838), third, fourth);
    return (result_3 - 8u);
}

// CRO file offset 0x1099c, including its literal pool.
extern "C" void zukan_initialize_and_forward_write_at_01099c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_0109b8);
    uint32_t result_3 = cro_target_Zukan_words_0002b0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Zukan_0109b8), third, fourth);
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0x109bc, including its literal pool.
extern "C" uint32_t zukan_write_fields_return_at_0109bc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_0109d4);
    uint32_t result_3 = cro_target_Zukan_words_0002b0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Zukan_0109d4), third, fourth);
    return (result_3 - 8u);
}

// CRO file offset 0x133f8, including its literal pool.
extern "C" void zukan_initialize_and_forward_write_at_0133f8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_013414);
    uint32_t result_3 = cro_target_Zukan_words_0002b0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Zukan_013414), third, fourth);
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0x13418, including its literal pool.
extern "C" uint32_t zukan_write_fields_return_at_013418(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_013430);
    uint32_t result_3 = cro_target_Zukan_words_0002b0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Zukan_013430), third, fourth);
    return (result_3 - 8u);
}

// CRO file offset 0x212d8, including its literal pool.
extern "C" uint32_t zukan_write_fields_return_at_0212d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Zukan_words_01a1a4(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x70) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x74) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x78) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_021308);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x7c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x80) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x84) = 0u;
    return result_1;
}

// CRO file offset 0x233a8, including its literal pool.
extern "C" uint32_t zukan_write_fields_return_at_0233a8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_Zukan_words_000e78(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_Zukan_0233d8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x30) = 0u;
    return result_2;
}
