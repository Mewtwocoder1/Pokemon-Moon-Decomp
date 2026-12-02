#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_four_0003d8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xbec.
extern "C" uint32_t join_festa_global_attraction_indirect_dispatch_value_at_000bec(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0xc0c.
extern "C" uint32_t join_festa_global_attraction_indirect_dispatch_value_at_000c0c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0xc84.
extern "C" uint32_t join_festa_global_attraction_indirect_dispatch_value_at_000c84(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x2664.
extern "C" uint32_t join_festa_global_attraction_indirect_dispatch_value_at_002664(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x28ec.
extern "C" uint32_t join_festa_global_attraction_indirect_dispatch_value_at_0028ec(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x3598.
extern "C" uint32_t join_festa_global_attraction_call_and_return_value_at_003598(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_4 = cro_target_JoinFestaGlobalAttraction_four_0003d8(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return result_4;
}

// CRO file offset 0x35b4.
extern "C" uint32_t join_festa_global_attraction_call_and_return_value_at_0035b4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_4 = cro_target_JoinFestaGlobalAttraction_four_0003d8(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = word_1;
    return result_4;
}

// CRO file offset 0x4a28.
extern "C" uint32_t join_festa_global_attraction_indirect_dispatch_value_at_004a28(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x54u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x54u), 0u);
}

// CRO file offset 0x4a38.
extern "C" uint32_t join_festa_global_attraction_indirect_dispatch_value_at_004a38(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x58u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x58u), 0u);
}
