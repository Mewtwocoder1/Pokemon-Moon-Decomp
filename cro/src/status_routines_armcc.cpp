#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Status_four_0004e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_one_0004e8(uint32_t);
extern "C" uint32_t cro_target_Status_four_006728(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_three_0004d8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000548(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_three_000550(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_004558(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_000558(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_three_0005b8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_007a08(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000640(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_007f38(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_00865c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000790(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_000798(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0007a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0007f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_0007f8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_000800(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0009d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_0009d8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000588(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_one_000198(uint32_t);

// CRO file offset 0x4ee4.
extern "C" uint32_t status_call_and_return_at_004ee4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 8);
    uint32_t result_4 = cro_target_Status_four_0004e0(loaded_2, loaded_2, word_2, word_3);
    return cro_target_Status_one_0004e8(result_4);
}

// CRO file offset 0x50f4.
extern "C" uint32_t status_call_and_return_at_0050f4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
    uint32_t result_3 = cro_target_Status_four_006728(loaded_1, word_1, word_2, word_3);
    return cro_target_Status_three_0004d8(result_3, 5u, word_1);
}

// CRO file offset 0x54d8.
extern "C" uint32_t status_call_sequence_at_0054d8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb8) = loaded_2;
    cro_target_Status_four_000548(word_0, 0x10000u, word_2, word_3);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    cro_target_Status_three_000550(word_0, loaded_8, 0u);
    cro_target_Status_two_004558(word_0, word_1);
    cro_target_Status_two_000558(word_0, (static_cast<uint32_t>(word_0) + 0x80u));
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xe4) = 1u;
    return 1u;
}

// CRO file offset 0x5b74.
extern "C" uint32_t status_call_and_return_at_005b74_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_4 = cro_target_Status_four_000538(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Status_three_0005b8(result_4, loaded_5, word_1);
}

// CRO file offset 0x5e60.
extern "C" uint32_t status_bound_reference_at_005e60_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    return cro_target_Status_four_007a08(loaded_2, loaded_1, (static_cast<uint32_t>(word_1) ^ 1u), word_3);
}

// CRO file offset 0x60e0.
extern "C" uint32_t status_call_and_return_at_0060e0_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    if (loaded_0 == word_1) {
        return (loaded_0 == word_1 ? 0u : word_0);
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((loaded_0 == word_1 ? 0u : word_0)), 0x50);
    if (loaded_4 == word_1) {
        return (loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0));
    }
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>((loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0))), 0x7c);
    if (loaded_8 == word_1) {
        return (loaded_8 == word_1 ? 2u : (loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0)));
    }
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>((loaded_8 == word_1 ? 2u : (loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0)))), 0xa8);
    if (loaded_13 == word_1) {
        return (loaded_13 == word_1 ? 3u : loaded_13);
    }
    cro_target_Status_four_0001b0(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0x66b8.
extern "C" uint32_t status_call_and_return_at_0066b8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_5 = cro_target_Status_four_000538(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Status_four_000640(result_5, loaded_6, word_1, word_2);
}

// CRO file offset 0x8118.
extern "C" uint32_t status_call_sequence_at_008118_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x9c) = loaded_2;
    cro_target_Status_four_000548(word_0, 0x10000u, word_2, word_3);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x80);
    cro_target_Status_three_000550(word_0, loaded_8, 0u);
    cro_target_Status_two_007f38(word_0, word_1);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x98) = 1u;
    return 1u;
}

// CRO file offset 0x8a74.
extern "C" uint32_t status_call_sequence_at_008a74_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Status_four_000548(word_0, 0x10000u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x84);
    cro_target_Status_three_000550(word_0, loaded_5, 0u);
    cro_target_Status_two_00865c(word_0, word_1);
    cro_target_Status_two_000558(word_0, (static_cast<uint32_t>(word_0) + 0x80u));
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x98) = 1u;
    return 1u;
}

// CRO file offset 0x8cec.
extern "C" uint32_t status_call_and_return_at_008cec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t result_3 = cro_target_Status_four_000790(loaded_1, word_1, word_2, word_3);
    return cro_target_Status_two_000798(word_2, result_3);
}

// CRO file offset 0x8d0c.
extern "C" uint32_t status_call_and_return_at_008d0c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t result_3 = cro_target_Status_four_0007a0(loaded_1, word_1, word_2, word_3);
    return cro_target_Status_two_000798(result_3, word_2);
}

// CRO file offset 0x8f74.
extern "C" uint32_t status_call_sequence_at_008f74_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_Status_four_0007f0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_Status_two_0007f8(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_Status_two_000800(loaded_8, word_2);
}

// CRO file offset 0xac18.
extern "C" uint32_t status_call_and_return_at_00ac18_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_3 = cro_target_Status_four_0009d0(loaded_2, word_1, word_2, word_3);
    return cro_target_Status_two_0009d8(result_3, (static_cast<uint32_t>(word_0) + 0x10u));
}

// CRO file offset 0xac34.
extern "C" uint32_t status_field_access_at_00ac34_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 1))) + (static_cast<uint32_t>(word_1) << 3))) << 2))), 0x24);
    return loaded_3;
}

// CRO file offset 0xaf3c.
extern "C" uint32_t status_call_and_return_at_00af3c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    uint32_t result_3 = cro_target_Status_four_006728(loaded_1, word_1, word_2, word_3);
    return cro_target_Status_three_0004d8(result_3, 5u, word_1);
}

// CRO file offset 0xafb4.
extern "C" uint32_t status_call_and_return_at_00afb4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Status_four_000588((static_cast<uint32_t>(word_0) - 0x90u), word_1, word_2, word_3);
    return cro_target_Status_one_000198(result_2);
}

// CRO file offset 0xb69c.
extern "C" void status_field_access_at_00b69c_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x14u), 0) = 4u;
}
