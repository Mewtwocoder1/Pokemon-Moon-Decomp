#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_Kawaigari_words_000860(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Kawaigari_016660[];
extern "C" uint32_t cro_target_Kawaigari_words_00f1b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Kawaigari_017574[];
extern "C" unsigned char cro_address_Kawaigari_017a14[];
extern "C" unsigned char cro_address_Kawaigari_017d50[];
extern "C" unsigned char cro_address_Kawaigari_018624[];
extern "C" unsigned char cro_address_Kawaigari_01f060[];

// CRO file offset 0x16630, including its literal pool.
extern "C" uint32_t kawaigari_write_fields_return_at_016630(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(second), 0x2c);
    uint32_t result_3 = cro_target_Kawaigari_words_000860(first, loaded_2, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0xc0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(cro_address_Kawaigari_016660);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0xb8) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_3), 0xbc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0xc4) = 0u;
    return result_3;
}

// CRO file offset 0x17560, including its literal pool.
extern "C" uint32_t kawaigari_write_fields_return_at_017560(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Kawaigari_words_00f1b0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Kawaigari_017574);
    return result_1;
}

// CRO file offset 0x17a00, including its literal pool.
extern "C" uint32_t kawaigari_write_fields_return_at_017a00(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Kawaigari_words_00f1b0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Kawaigari_017a14);
    return result_1;
}

// CRO file offset 0x17d3c, including its literal pool.
extern "C" uint32_t kawaigari_write_fields_return_at_017d3c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Kawaigari_words_00f1b0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Kawaigari_017d50);
    return result_1;
}

// CRO file offset 0x18610, including its literal pool.
extern "C" uint32_t kawaigari_write_fields_return_at_018610(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Kawaigari_words_00f1b0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Kawaigari_018624);
    return result_1;
}

// CRO file offset 0x1f044, including its literal pool.
extern "C" uint32_t kawaigari_write_fields_return_at_01f044(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_Kawaigari_words_00f1b0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_Kawaigari_01f060);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0xa4) = second;
    return result_2;
}
