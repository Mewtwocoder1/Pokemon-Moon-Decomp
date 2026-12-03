#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_Zukan_00d2e8;
extern "C" uint32_t cro_target_Zukan_four_000250(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_01750c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_0002c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_two_000b78(uint32_t, uint32_t);
extern "C" unsigned char cro_address_Zukan_01b9b0;
extern "C" unsigned char cro_address_Zukan_024868;
extern "C" unsigned char cro_address_Zukan_024960;
extern "C" unsigned char cro_address_Zukan_0249c0;
extern "C" unsigned char cro_address_Zukan_024c08;
extern "C" uint32_t cro_target_Zukan_four_000ef8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_one_0001e8(uint32_t);
extern "C" uint32_t cro_target_Zukan_one_0001f0(uint32_t);
extern "C" unsigned char cro_address_Zukan_024c30;

// CRO file offset 0xd294.
extern "C" uint32_t zukan_call_and_return_at_00d294_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00d2e8);
    cro_target_Zukan_four_000250((static_cast<uint32_t>(word_0) + 4u), word_1, 0x54u, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x5c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x60) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x64) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x68) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x6c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x70) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x74) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x78) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x7c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x80) = 0u;
    return word_0;
}

// CRO file offset 0x123c8.
extern "C" uint32_t zukan_bound_reference_at_0123c8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x39) = word_1;
    return cro_target_Zukan_four_01750c(word_0, word_1, word_2, word_3);
}

// CRO file offset 0x16ec8.
extern "C" uint32_t zukan_field_access_at_016ec8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd4) = loaded_0;
    uint16_t loaded_2 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_1), 4);
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0xd8) = loaded_2;
    return word_0;
}

// CRO file offset 0x16f28.
extern "C" uint32_t zukan_field_access_at_016f28_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xdc) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xe8) = 1u;
    return word_0;
}

// CRO file offset 0x185c4.
extern "C" uint32_t zukan_field_access_at_0185c4_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = word_1;
    uint16_t loaded_1 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_1), 2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_1;
    cro::field<uint32_t>(reinterpret_cast<void *>((word_0 + 8u)), 4) = word_1;
    return (word_0 + 8u);
}

// CRO file offset 0x18970.
extern "C" uint32_t zukan_field_access_at_018970_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>(word_1) | (static_cast<uint32_t>(loaded_1) & 0xfeu));
    return loaded_0;
}

// CRO file offset 0x18a18.
extern "C" uint32_t zukan_field_access_at_018a18_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>((word_0 + 4u)), 0x68) = 0u;
    return (word_0 + 4u);
}

// CRO file offset 0x19dbc.
extern "C" uint32_t zukan_call_and_return_at_019dbc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Zukan_four_0002c0(word_0, word_1, word_2, word_3);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_1), 0x24);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    return cro_target_Zukan_two_000b78((static_cast<uint32_t>((static_cast<uint32_t>(loaded_4) + 0x1000u)) + 0x590u), 0xc27u);
}

// CRO file offset 0x1a3f0.
extern "C" uint32_t zukan_field_access_at_01a3f0_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xd);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = word_1;
    if (loaded_0 != 2u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_4), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_4), 0x44) = (static_cast<uint32_t>(word_1) | (static_cast<uint32_t>(loaded_5) & 0xfeu));
    return loaded_4;
}

// CRO file offset 0x1b9a4.
extern "C" uint32_t zukan_bound_reference_at_01b9a4_uint32(uint32_t word_0)
{
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>((reinterpret_cast<uintptr_t>(&cro_address_Zukan_01b9b0) + word_0)), 0);
    return loaded_1;
}

// CRO file offset 0x1c614.
extern "C" uint32_t zukan_field_access_at_01c614_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = word_1;
    uint16_t loaded_1 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_1), 2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_1;
    cro::field<uint32_t>(reinterpret_cast<void *>((word_0 + 8u)), 4) = word_1;
    return (word_0 + 8u);
}

// CRO file offset 0x24800.
extern "C" uint32_t zukan_float_fields_at_024800_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    return word_0;
}

// CRO file offset 0x24858.
extern "C" uint32_t zukan_bound_reference_at_024858_uint32(uint32_t word_0)
{
    uint16_t loaded_2 = cro::field<uint16_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_Zukan_024868)) + (static_cast<uint32_t>(word_0) << 1))), 0);
    return loaded_2;
}

// CRO file offset 0x2494c.
extern "C" uint32_t zukan_bound_reference_at_02494c_uint32(uint32_t word_0)
{
    uint16_t loaded_2 = cro::field<uint16_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_Zukan_024960)) + (static_cast<uint32_t>(word_0) << 1))), 0);
    return (static_cast<uint32_t>(loaded_2) + 1u);
}

// CRO file offset 0x249b4.
extern "C" uint32_t zukan_bound_reference_at_0249b4_uint32(uint32_t word_0)
{
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>((reinterpret_cast<uintptr_t>(&cro_address_Zukan_0249c0) + word_0)), 0);
    return loaded_1;
}

// CRO file offset 0x24be0.
extern "C" uint32_t zukan_call_sequence_at_024be0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Zukan_024c08);
    cro_target_Zukan_four_000ef8(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Zukan_one_0001e8(word_0);
    return cro_target_Zukan_one_0001f0(result_7);
}

// CRO file offset 0x24c0c.
extern "C" uint32_t zukan_call_and_return_at_024c0c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Zukan_024c30);
    cro_target_Zukan_four_000ef8(word_0, word_1, word_2, word_3);
    return cro_target_Zukan_one_0001e8(word_0);
}

// CRO file offset 0x26508.
extern "C" uint32_t zukan_field_access_at_026508_uint32(uint32_t word_0)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_2 = (loaded_0 == 2u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38) : word_0);
    return (loaded_0 != 2u ? 0u : loaded_2);
}

// CRO file offset 0x26548.
extern "C" uint32_t zukan_field_access_at_026548_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    uint32_t loaded_2 = (loaded_0 != 0u ? static_cast<uint32_t>(cro::field<int8_t>(reinterpret_cast<const void *>(loaded_0), 0x35)) : loaded_0);
    return loaded_2;
}

// CRO file offset 0x2656c.
extern "C" uint32_t zukan_field_access_at_02656c_uint32(uint32_t word_0)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x14);
    uint32_t loaded_2 = (loaded_0 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10) : word_0);
    return (loaded_0 == 0u ? 0u : loaded_2);
}
