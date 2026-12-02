#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_GameSync_four_0032fc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_four_003594(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_four_000228(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x534.
extern "C" uint32_t game_sync_indirect_dispatch_value_at_000534(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x554.
extern "C" uint32_t game_sync_indirect_dispatch_value_at_000554(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x5cc.
extern "C" uint32_t game_sync_indirect_dispatch_value_at_0005cc(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x1e2c.
extern "C" uint32_t game_sync_call_and_return_value_at_001e2c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_GameSync_four_0032fc(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    return 0u;
}

// CRO file offset 0x1e44.
extern "C" uint32_t game_sync_call_and_return_value_at_001e44(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x20);
    cro_target_GameSync_four_003594(loaded_5, 0x23u, 0u, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    return 0u;
}

// CRO file offset 0x1ebc.
extern "C" uint32_t game_sync_call_and_return_value_at_001ebc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_GameSync_four_0032fc(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    return 0u;
}

// CRO file offset 0x2374.
extern "C" uint32_t game_sync_indirect_dispatch_value_at_002374(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x2384.
extern "C" uint32_t game_sync_indirect_dispatch_value_at_002384(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x54);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x3090.
extern "C" uint32_t game_sync_call_and_return_value_at_003090(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_4 = cro_target_GameSync_four_000228(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return result_4;
}

// CRO file offset 0x3a04.
extern "C" uint32_t game_sync_call_and_return_value_at_003a04(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_4 = cro_target_GameSync_four_000228(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = word_1;
    return result_4;
}

// CRO file offset 0x4068.
extern "C" uint32_t game_sync_indirect_dispatch_value_at_004068(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x30u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x30u), 0u);
}
