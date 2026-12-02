#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_000340(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x4d8.
extern "C" uint32_t join_festa_attraction_list_select_indirect_dispatch_value_at_0004d8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x4f8.
extern "C" uint32_t join_festa_attraction_list_select_indirect_dispatch_value_at_0004f8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x594.
extern "C" uint32_t join_festa_attraction_list_select_indirect_dispatch_value_at_000594(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x18b0.
extern "C" uint32_t join_festa_attraction_list_select_indirect_dispatch_value_at_0018b0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_1), 0xc4);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(word_0, loaded_3);
}

// CRO file offset 0x18c4.
extern "C" uint32_t join_festa_attraction_list_select_indirect_dispatch_value_at_0018c4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x54);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x23ec.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_value_at_0023ec(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_4 = cro_target_JoinFestaAttractionListSelect_four_000340(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return result_4;
}

// CRO file offset 0x2408.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_value_at_002408(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_4 = cro_target_JoinFestaAttractionListSelect_four_000340(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = word_1;
    return result_4;
}

// CRO file offset 0x28ac.
extern "C" uint32_t join_festa_attraction_list_select_indirect_dispatch_value_at_0028ac(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0xcu), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 - 0xcu) - 0x24u), 0);
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0xc4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(((word_0 - 0xcu) - 0x24u), loaded_2);
}
