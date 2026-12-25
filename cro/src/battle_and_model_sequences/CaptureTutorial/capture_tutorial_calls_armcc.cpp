#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_CaptureTutorial_four_000208(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_six_000308(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_four_003e80(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_one_0001c0(uint32_t);

// CRO file offset 0x654.
extern "C" uint32_t capture_tutorial_indirect_dispatch_value_at_000654(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x44) = 0u;
    return 0u;
}

// CRO file offset 0x6a4.
extern "C" uint32_t capture_tutorial_indirect_dispatch_value_at_0006a4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0x10);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_8 == 0u) {
        return loaded_8;
    }
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_12)(loaded_8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 0u;
}

// CRO file offset 0xa0c.
extern "C" uint32_t capture_tutorial_indirect_dispatch_value_at_000a0c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0xbd0.
extern "C" uint32_t capture_tutorial_call_and_return_value_at_000bd0(uint32_t, uint32_t, uint32_t, uint32_t word_3)
{
    cro_target_CaptureTutorial_four_000208(0u, 0u, 0u, word_3);
    return 0u;
}

// CRO file offset 0x1364.
extern "C" uint32_t capture_tutorial_call_and_return_value_at_001364(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t result_7 = cro_target_CaptureTutorial_six_000308(word_0, 1u, 4u, 3u, 1u, 0u);
    return result_7;
}

// CRO file offset 0x26f8.
extern "C" uint32_t capture_tutorial_call_sequence_value_at_0026f8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_5 = cro_target_CaptureTutorial_four_003e80(loaded_2, word_1, word_2, word_3);
    cro_target_CaptureTutorial_one_0001c0(result_5);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    return 0u;
}
