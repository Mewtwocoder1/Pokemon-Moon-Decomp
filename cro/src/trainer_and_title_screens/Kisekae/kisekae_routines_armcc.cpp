#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_Kisekae_001634;
extern "C" uint32_t cro_target_Kisekae_four_000348(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_one_000228(uint32_t);
extern "C" uint32_t cro_target_Kisekae_three_000350(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_0001c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_000570(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_two_000570(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_three_0001f0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_000338(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_000730(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Kisekae_0089dc;
extern "C" uint32_t cro_target_Kisekae_four_000780(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_two_000780(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_000788(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_one_000788(uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_000430(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_one_0001a0(uint32_t);

// CRO file offset 0x15bc.
extern "C" uint32_t kisekae_bound_reference_at_0015bc_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Kisekae_001634);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x5c) = 1u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 5) = 1u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(word_0) + 0x34u)), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(word_0) + 0x34u)), 4) = 0x50006u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x44) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x48) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x4c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = 0u;
    return word_0;
}

// CRO file offset 0x1acc.
extern "C" uint32_t kisekae_hide_message_and_set_button_visibility(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x654);
    cro_target_Kisekae_four_000348(loaded_2, word_1, word_2, word_3);
    uint32_t result_5 = cro_target_Kisekae_one_000228(word_0);
    cro_target_Kisekae_three_000350(result_5, 1u, 0u);
    uint32_t result_10 = cro_target_Kisekae_one_000228(word_0);
    return cro_target_Kisekae_three_000350(result_10, 2u, 0u);
}

// CRO file offset 0x30ac.
extern "C" uint32_t kisekae_field_access_at_0030ac_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_2), 0x5c);
    return (loaded_0 != 0u ? 1u : loaded_0);
}

// CRO file offset 0x5834.
extern "C" uint32_t kisekae_call_and_return_at_005834_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_3 = (word_1 < 2u ? cro::field<uint32_t>(reinterpret_cast<const void *>((word_1 < 2u ? (static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2)) : word_0)), 0x54) : (word_1 < 2u ? (static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2)) : word_0));
    if (word_1 < 2u) {
        return loaded_3;
    }
    cro_target_Kisekae_four_0001c0(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0x5e9c.
extern "C" uint32_t kisekae_call_sequence_at_005e9c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_Kisekae_four_000570(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_Kisekae_two_000570(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    return cro_target_Kisekae_two_000570(loaded_8, 0u);
}

// CRO file offset 0x5f68.
extern "C" uint32_t kisekae_call_and_return_at_005f68_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t result_4 = cro_target_Kisekae_four_0001a8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    return cro_target_Kisekae_three_0001f0(result_4, loaded_5, word_1);
}

// CRO file offset 0x6554.
extern "C" uint32_t kisekae_attach_subview_and_enable_input(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_Kisekae_four_000338(loaded_1, word_1, word_2, word_3);
    return cro_target_Kisekae_two_000570(word_1, 1u);
}

// CRO file offset 0x7340.
extern "C" uint32_t kisekae_call_and_return_at_007340_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = (loaded_1 != 0u ? static_cast<uint32_t>(cro::field<int16_t>(reinterpret_cast<const void *>(loaded_1), 0xc)) : loaded_1);
    if (loaded_1 != 0u) {
        return loaded_3;
    }
    cro_target_Kisekae_four_0001c0(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0x77c0.
extern "C" uint32_t kisekae_field_access_at_0077c0_uint32(uint32_t word_0)
{
    return (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x1c000u)) + 0x70u);
}

// CRO file offset 0x7af4.
extern "C" uint32_t kisekae_call_and_return_at_007af4_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = (loaded_1 != 0u ? static_cast<uint32_t>(cro::field<int16_t>(reinterpret_cast<const void *>(loaded_1), 0xe)) : loaded_1);
    if (loaded_1 != 0u) {
        return loaded_3;
    }
    cro_target_Kisekae_four_0001c0(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0x7b70.
extern "C" uint32_t kisekae_call_and_return_at_007b70_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = (loaded_1 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10) : loaded_1);
    if (loaded_1 != 0u) {
        return loaded_3;
    }
    cro_target_Kisekae_four_0001c0(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0x89a0.
extern "C" uint32_t kisekae_call_and_return_at_0089a0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kisekae_four_000730(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(&cro_address_Kisekae_0089dc);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x60) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x64) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x68) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x6c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x70) = 0u;
    return result_1;
}

// CRO file offset 0x9294.
extern "C" uint32_t kisekae_call_and_return_at_009294_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kisekae_four_000780(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Kisekae_two_000780(loaded_5, word_1);
}

// CRO file offset 0x92b8.
extern "C" uint32_t kisekae_update_both_view_trees(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kisekae_four_000788(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Kisekae_one_000788(loaded_4);
}

// CRO file offset 0xa038.
extern "C" uint32_t kisekae_call_and_return_at_00a038_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Kisekae_four_000430((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Kisekae_one_0001a0(result_2);
}

// CRO file offset 0xa05c.
extern "C" uint32_t kisekae_call_and_return_at_00a05c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Kisekae_four_000430((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Kisekae_one_0001a0(result_2);
}

// CRO file offset 0xa080.
extern "C" uint32_t kisekae_call_and_return_at_00a080_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Kisekae_four_000430((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Kisekae_one_0001a0(result_2);
}

// CRO file offset 0xa09c.
extern "C" uint32_t kisekae_field_access_at_00a09c_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_2), 0x5c);
    return (loaded_0 != 0u ? 1u : loaded_0);
}
