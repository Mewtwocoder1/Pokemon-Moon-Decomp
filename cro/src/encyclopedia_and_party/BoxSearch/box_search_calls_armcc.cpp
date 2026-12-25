#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BoxSearch_four_0044a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_four_004460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_four_004450(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_four_000210(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_four_0003f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_one_000400(uint32_t);
extern "C" uint32_t cro_target_BoxSearch_four_000218(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1b2c.
extern "C" uint32_t box_search_indirect_dispatch_value_at_001b2c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 8u);
}

// CRO file offset 0x1b40.
extern "C" uint32_t box_search_indirect_dispatch_value_at_001b40(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 9u);
}

// CRO file offset 0x1cb4.
extern "C" uint32_t box_search_indirect_dispatch_value_at_001cb4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_1, loaded_2);
}

// CRO file offset 0x1e64.
extern "C" uint32_t box_search_call_and_return_value_at_001e64(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_2), 0x14) = 0u;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    if (loaded_7 != 2u) {
        return loaded_7;
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    uint32_t result_11 = cro_target_BoxSearch_four_0044a8(loaded_10, word_1, 0u, word_3);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_12), 0x14) = result_11;
    return result_11;
}

// CRO file offset 0x1ea0.
extern "C" uint32_t box_search_indirect_dispatch_value_at_001ea0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 7u);
}

// CRO file offset 0x1f30.
extern "C" uint32_t box_search_call_and_return_value_at_001f30(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro::field<uint16_t>(reinterpret_cast<void *>(loaded_2), 4) = 0u;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    if (loaded_7 != 2u) {
        return loaded_7;
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    uint32_t result_11 = cro_target_BoxSearch_four_004460(loaded_10, word_1, 0u, word_3);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    cro::field<uint16_t>(reinterpret_cast<void *>(loaded_12), 4) = result_11;
    return result_11;
}

// CRO file offset 0x1f7c.
extern "C" uint32_t box_search_call_and_return_value_at_001f7c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro::field<uint16_t>(reinterpret_cast<void *>(loaded_2), 6) = 0u;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    if (loaded_7 != 2u) {
        return loaded_7;
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    uint32_t result_11 = cro_target_BoxSearch_four_004450(loaded_10, word_1, 0u, word_3);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    cro::field<uint16_t>(reinterpret_cast<void *>(loaded_12), 6) = result_11;
    return result_11;
}

// CRO file offset 0x1fd8.
extern "C" uint32_t box_search_indirect_dispatch_value_at_001fd8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    uint32_t result_3 = cro_target_BoxSearch_four_0044a8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_7)(loaded_5, result_3);
}

// CRO file offset 0x205c.
extern "C" uint32_t box_search_indirect_dispatch_value_at_00205c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 0u);
}

// CRO file offset 0x2070.
extern "C" uint32_t box_search_indirect_dispatch_value_at_002070(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 0xau);
}

// CRO file offset 0x2084.
extern "C" uint32_t box_search_indirect_dispatch_value_at_002084(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 3u);
}

// CRO file offset 0x2250.
extern "C" uint32_t box_search_indirect_dispatch_value_at_002250(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 4u);
}

// CRO file offset 0x3fb0.
extern "C" uint32_t box_search_call_and_return_value_at_003fb0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BoxSearch_four_000210((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}

// CRO file offset 0x435c.
extern "C" uint32_t box_search_call_sequence_value_at_00435c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_BoxSearch_four_0003f8(word_0, word_1, word_2, word_3);
    cro_target_BoxSearch_one_000400(word_0);
    return 1u;
}

// CRO file offset 0x4a20.
extern "C" uint32_t box_search_call_and_return_value_at_004a20(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro_target_BoxSearch_four_000218(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    return 0u;
}

// CRO file offset 0x4a48.
extern "C" uint32_t box_search_call_and_return_value_at_004a48(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro_target_BoxSearch_four_000218(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    return 0u;
}
