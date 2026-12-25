#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Live_four_006408(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_two_006294(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_two_0069d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_two_00715c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_000298(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1268.
extern "C" uint32_t live_call_sequence_value_at_001268(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_Live_four_006408(loaded_2, 8u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_Live_two_006294(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Live_two_0069d0(loaded_8, 0x20u);
    return 1u;
}

// CRO file offset 0x302c.
extern "C" uint32_t live_call_sequence_value_at_00302c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_Live_four_006408(loaded_2, 9u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    cro_target_Live_two_006294(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    cro_target_Live_two_0069d0(loaded_8, 0x2du);
    return 1u;
}

// CRO file offset 0x33c8.
extern "C" uint32_t live_call_sequence_value_at_0033c8(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_Live_four_006408(loaded_2, 6u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_Live_two_006294(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_Live_two_0069d0(loaded_8, 0x18u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_Live_two_00715c(loaded_11, 1u);
    return 1u;
}

// CRO file offset 0x76f4.
extern "C" uint32_t live_deserialize_regulation_in_state_three(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    if (loaded_2 != 3u) {
        return loaded_2;
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x3c);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0x20);
    cro_target_Live_four_000298(loaded_9, word_2, 0x2000u, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x44) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = 4u;
    return 4u;
}

// CRO file offset 0x7c54.
extern "C" uint32_t live_call_sequence_value_at_007c54(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_Live_four_006408(loaded_2, 4u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_Live_two_006294(loaded_5, 1u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x154) = (word_0 + 0x24u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_Live_two_0069d0(loaded_11, 0x13u);
    return 1u;
}

// CRO file offset 0x7d68.
extern "C" uint32_t live_indirect_dispatch_value_at_007d68(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x7de0.
extern "C" uint32_t live_indirect_dispatch_value_at_007de0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}
