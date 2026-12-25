#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_GTS_four_0001ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_one_0001cc(uint32_t);
extern "C" uint32_t cro_target_GTS_two_0006e4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_four_0125b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_four_0003ec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_two_0002c4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_four_00021c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_two_00022c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_two_000c14(uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_two_000234(uint32_t, uint32_t);

// CRO file offset 0xd70.
extern "C" uint32_t gts_indirect_dispatch_value_at_000d70(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_1)(word_0);
}

// CRO file offset 0x3ae4.
extern "C" uint32_t gts_indirect_dispatch_value_at_003ae4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 4u);
}

// CRO file offset 0x3b6c.
extern "C" uint32_t gts_indirect_dispatch_value_at_003b6c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 1u);
}

// CRO file offset 0x3b7c.
extern "C" uint32_t gts_indirect_dispatch_value_at_003b7c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x3e24.
extern "C" uint32_t gts_indirect_dispatch_value_at_003e24(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 2u);
}

// CRO file offset 0x3e34.
extern "C" uint32_t gts_indirect_dispatch_value_at_003e34(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 2u);
}

// CRO file offset 0x8e40.
extern "C" uint32_t gts_indirect_dispatch_value_at_008e40(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x9ad4.
extern "C" uint32_t gts_save_serialized_upload_key(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t result_4 = cro_target_GTS_four_0001ac((word_0 + 0x48u), word_1, 0x44u, word_3);
    uint32_t result_5 = cro_target_GTS_one_0001cc(result_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_5), 0x24);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 4);
    cro_target_GTS_two_0006e4(((loaded_8 + 0x3000u) + 0x358u), (word_0 + 0x48u));
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 7u;
    return 7u;
}

// CRO file offset 0xeff8.
extern "C" uint32_t gts_indirect_dispatch_value_at_00eff8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_GTS_four_0125b0(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_5)(word_0, 3u);
}

// CRO file offset 0x11e74.
extern "C" uint32_t gts_disable_and_attach_subview_via_member_2c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_GTS_four_0003ec(word_1, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t result_8 = cro_target_GTS_two_0002c4(loaded_6, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = word_1;
    return result_8;
}

// CRO file offset 0x1238c.
extern "C" uint32_t gts_call_sequence_value_at_01238c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_GTS_four_0003ec(word_1, 1u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t result_8 = cro_target_GTS_two_0002c4(loaded_6, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = word_1;
    return result_8;
}

// CRO file offset 0x12584.
extern "C" uint32_t gts_call_sequence_value_at_012584(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_GTS_four_0003ec(word_1, 1u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t result_8 = cro_target_GTS_two_0002c4(loaded_6, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = word_1;
    return result_8;
}

// CRO file offset 0x1296c.
extern "C" uint32_t gts_disable_and_attach_subview_via_member_30(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_GTS_four_0003ec(word_1, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t result_8 = cro_target_GTS_two_0002c4(loaded_6, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = word_1;
    return result_8;
}

// CRO file offset 0x12b0c.
extern "C" uint32_t gts_call_sequence_value_at_012b0c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_GTS_four_00021c(word_0, word_1, word_2, word_3);
    uint32_t result_4 = cro_target_GTS_two_00022c(result_2, 0u);
    uint32_t result_6 = cro_target_GTS_two_000c14(result_4, 0x124u);
    uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_6), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_6), 0x44) = ((loaded_7 & 0xfeu) | word_1);
    return result_6;
}

// CRO file offset 0x12b5c.
extern "C" uint32_t gts_call_sequence_value_at_012b5c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_GTS_four_00021c(word_0, word_1, word_2, word_3);
    uint32_t result_4 = cro_target_GTS_two_00022c(result_2, 0u);
    uint32_t result_6 = cro_target_GTS_two_000234(result_4, 0x11cu);
    uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_6), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_6), 0x44) = ((loaded_7 & 0xfeu) | word_1);
    return result_6;
}

// CRO file offset 0x18938.
extern "C" uint32_t gts_indirect_dispatch_value_at_018938(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x18958.
extern "C" uint32_t gts_indirect_dispatch_value_at_018958(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x189b8.
extern "C" uint32_t gts_indirect_dispatch_value_at_0189b8(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x1ab28.
extern "C" uint32_t gts_indirect_dispatch_value_at_01ab28(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x34u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x34u), 4u);
}

// CRO file offset 0x1ab98.
extern "C" uint32_t gts_indirect_dispatch_value_at_01ab98(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x34u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x34u), 1u);
}

// CRO file offset 0x1aba8.
extern "C" uint32_t gts_indirect_dispatch_value_at_01aba8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x34u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x34u), 0u);
}

// CRO file offset 0x1abf8.
extern "C" uint32_t gts_indirect_dispatch_value_at_01abf8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x34u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x34u), 2u);
}

// CRO file offset 0x1af5c.
extern "C" uint32_t gts_indirect_dispatch_value_at_01af5c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x38u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x38u), 2u);
}
