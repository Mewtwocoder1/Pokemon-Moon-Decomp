#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_MysteryGift_words_00a0a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MysteryGift_006b7c[];
extern "C" unsigned char cro_address_MysteryGift_00b314[];
extern "C" uint32_t cro_target_MysteryGift_words_000b60(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MysteryGift_00ebd8[];

// CRO file offset 0x6b5c, including its literal pool.
extern "C" uint32_t mystery_gift_write_fields_return_at_006b5c(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    uint32_t result_2 = cro_target_MysteryGift_words_00a0a8(first, second, 0u, fourth);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_2), 0xdc) = 8u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_MysteryGift_006b7c);
    return result_2;
}

// CRO file offset 0xb308, including its literal pool.
extern "C" uint32_t mystery_gift_write_fields_return_at_00b308(uint32_t, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_MysteryGift_00b314)), 0);
    return loaded_1;
}

// CRO file offset 0xebac, including its literal pool.
extern "C" uint32_t mystery_gift_write_fields_return_at_00ebac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_MysteryGift_words_000b60(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_MysteryGift_00ebd8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(second), 1) = 0u;
    return result_2;
}
