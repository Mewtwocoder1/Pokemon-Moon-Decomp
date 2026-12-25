#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Evolution_four_002830(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x638.
extern "C" uint32_t evolution_indirect_dispatch_value_at_000638(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x6b0.
extern "C" uint32_t evolution_indirect_dispatch_value_at_0006b0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x1288.
extern "C" uint32_t evolution_call_and_return_value_at_001288(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_Evolution_four_002830(loaded_2, 3u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x44) = loaded_6;
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x48) = loaded_8;
    return 1u;
}

// CRO file offset 0x1c5c.
extern "C" uint32_t evolution_call_and_return_value_at_001c5c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = loaded_3;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = loaded_5;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x5c) = loaded_7;
    cro_target_Evolution_four_002830(loaded_2, 1u, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 1u;
    return 1u;
}
