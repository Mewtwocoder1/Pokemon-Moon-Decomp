#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_EggHatching_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EggHatching_four_0012a4(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x634.
extern "C" uint32_t egg_hatching_call_and_return_value_at_000634(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0x18) = 0u;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0xc);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x14);
    cro_target_EggHatching_four_000190(loaded_8, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x3c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 5u;
    return 5u;
}

// CRO file offset 0x674.
extern "C" uint32_t egg_hatching_call_and_return_value_at_000674(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = loaded_3;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x54) = loaded_5;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = loaded_7;
    cro_target_EggHatching_four_0012a4(loaded_2, 1u, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 1u;
    return 1u;
}

// CRO file offset 0xac8.
extern "C" uint32_t egg_hatching_indirect_dispatch_value_at_000ac8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0xb40.
extern "C" uint32_t egg_hatching_indirect_dispatch_value_at_000b40(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}
