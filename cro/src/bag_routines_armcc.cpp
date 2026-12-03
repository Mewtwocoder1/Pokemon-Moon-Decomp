#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Bag_four_0002a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_one_0001a8(uint32_t);
extern "C" uint32_t cro_target_Bag_four_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_three_000400(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_two_000438(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_three_000440(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_three_000448(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Bag_002df0;
extern "C" uint32_t cro_target_Bag_four_000350(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_one_000358(uint32_t);
extern "C" uint32_t cro_target_Bag_four_0007d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_four_0002f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Bag_014368;

// CRO file offset 0x12d4.
extern "C" uint32_t bag_field_access_at_0012d4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 2))) << 3))), 0x9c);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_2), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_2), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_3) & 0xfeu)) | word_2);
    return loaded_2;
}

// CRO file offset 0x1c78.
extern "C" uint32_t bag_call_and_return_at_001c78_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8c);
    uint32_t result_3 = cro_target_Bag_four_0002a8(loaded_1, (static_cast<uint32_t>(word_1) & 0xffu), word_2, word_3);
    return cro_target_Bag_one_0001a8(result_3);
}

// CRO file offset 0x2a74.
extern "C" uint32_t bag_call_and_return_at_002a74_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Bag_four_000380((static_cast<uint32_t>(word_0) + 4u), word_1, word_2, word_3);
    return cro_target_Bag_three_000400(result_3, 0u, word_1);
}

// CRO file offset 0x2c30.
extern "C" uint32_t bag_call_sequence_at_002c30_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Bag_four_000380((static_cast<uint32_t>(word_0) + 4u), word_1, word_2, word_3);
    uint32_t result_6 = cro_target_Bag_two_000438(result_3, 1u);
    cro_target_Bag_three_000440(result_3, 0u, word_1);
    cro_target_Bag_three_000448(result_3, result_6, 2u);
    return result_6;
}

// CRO file offset 0x2dd8.
extern "C" uint32_t bag_indirect_dispatch_at_002dd8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((reinterpret_cast<uintptr_t>(&cro_address_Bag_002df0) + (static_cast<uint32_t>(word_1) << 2))), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_1, loaded_2);
}

// CRO file offset 0x3acc.
extern "C" uint32_t bag_call_and_return_at_003acc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Bag_four_000380((static_cast<uint32_t>(word_0) + 4u), word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x100);
    return cro_target_Bag_three_000400(result_3, 0u, loaded_4);
}

// CRO file offset 0x54ac.
extern "C" uint32_t bag_call_and_return_at_0054ac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Bag_four_000350((static_cast<uint32_t>(word_0) + 4u), word_1, word_2, word_3);
    return cro_target_Bag_one_000358((static_cast<uint32_t>(result_2) - 4u));
}

// CRO file offset 0x71f4.
extern "C" uint32_t bag_field_access_at_0071f4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 2))) << 3))), 0xa8);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_2), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_2), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_3) & 0xfeu)) | word_2);
    return loaded_2;
}

// CRO file offset 0x7214.
extern "C" uint32_t bag_bound_reference_at_007214_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x88);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>((static_cast<uint32_t>(word_2) + (static_cast<uint32_t>(word_2) << 2))) << 3))), 0xa4);
    return cro_target_Bag_four_0007d0(word_0, loaded_2, loaded_3, word_3);
}

// CRO file offset 0x7688.
extern "C" uint32_t bag_bound_reference_at_007688_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x88);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>((static_cast<uint32_t>(word_2) + (static_cast<uint32_t>(word_2) << 2))) << 3))), 0xa8);
    return cro_target_Bag_four_0007d0(word_0, loaded_2, loaded_3, word_3);
}

// CRO file offset 0x7a8c.
extern "C" uint32_t bag_field_access_at_007a8c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 2))) << 3))), 0xbc);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_2), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_2), 0x44) = (static_cast<uint32_t>(loaded_3) & 0xfeu);
    return loaded_2;
}

// CRO file offset 0x9f9c.
extern "C" uint32_t bag_bound_reference_at_009f9c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xfc);
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0);
    return cro_target_Bag_four_0002f0((static_cast<uint32_t>(word_0) + 4u), (loaded_2 != 0u ? 0u : word_1), loaded_2, word_3);
}

// CRO file offset 0x9fb4.
extern "C" uint32_t bag_bound_reference_at_009fb4_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x21c);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0);
    return cro_target_Bag_four_0002f0(word_0, (loaded_1 != 0u ? 0u : word_1), loaded_1, word_3);
}

// CRO file offset 0x14350.
extern "C" uint32_t bag_indirect_dispatch_at_014350_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((reinterpret_cast<uintptr_t>(&cro_address_Bag_014368) + (static_cast<uint32_t>(word_1) << 2))), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_1, loaded_2);
}

// CRO file offset 0x14508.
extern "C" uint32_t bag_call_and_return_at_014508_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Bag_four_000350(word_0, word_1, word_2, word_3);
    return cro_target_Bag_one_000358((static_cast<uint32_t>(result_1) - 4u));
}
