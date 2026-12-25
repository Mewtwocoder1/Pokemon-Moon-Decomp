#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Zukan_four_01cbf4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_one_0001f8(uint32_t);
extern "C" uint32_t cro_target_Zukan_four_000228(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_four_0004a0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1290.
extern "C" uint32_t zukan_call_sequence_value_at_001290(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd4) = word_1;
    cro_target_Zukan_four_01cbf4(word_0, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd4);
    if (loaded_4 == 0u) {
        return loaded_4;
    }
    cro_target_Zukan_one_0001f8(loaded_4);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x170) = 1u;
    return 1u;
}

// CRO file offset 0xa80c.
extern "C" uint32_t zukan_frame_map_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x78) = 1u;
    return 1u;
}

// CRO file offset 0x2170c.
extern "C" uint32_t zukan_indirect_dispatch_value_at_02170c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x1c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, word_1);
}

// CRO file offset 0x238e8.
extern "C" uint32_t zukan_indirect_dispatch_value_at_0238e8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0x18);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 0u;
    return 0u;
}

// CRO file offset 0x23b94.
extern "C" uint32_t zukan_indirect_dispatch_value_at_023b94(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x224);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x224) = 0u;
    return 0u;
}

// CRO file offset 0x23d94.
extern "C" uint32_t zukan_indirect_dispatch_value_at_023d94(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x220);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x220) = 0u;
    return 0u;
}

// CRO file offset 0x23ef0.
extern "C" uint32_t zukan_indirect_dispatch_value_at_023ef0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0x18);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = 0u;
    return 0u;
}

// CRO file offset 0x257e4.
extern "C" uint32_t zukan_check_qr_texture_creation_busy(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t result_2 = cro_target_Zukan_four_0004a0(loaded_1, word_1, word_2, word_3);
    return (result_2 ^ 1u);
}

// CRO file offset 0x2f200.
extern "C" uint32_t zukan_frame_info_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = 1u;
    return 1u;
}

// CRO file offset 0x2f36c.
extern "C" uint32_t zukan_frame_launch_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = 1u;
    return 1u;
}

// CRO file offset 0x2f4d8.
extern "C" uint32_t zukan_frame_search_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = 1u;
    return 1u;
}

// CRO file offset 0x2f648.
extern "C" uint32_t zukan_frame_alola_top_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = 1u;
    return 1u;
}

// CRO file offset 0x2f7b4.
extern "C" uint32_t zukan_frame_register_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = 1u;
    return 1u;
}

// CRO file offset 0x2f920.
extern "C" uint32_t zukan_frame_island_top_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = 1u;
    return 1u;
}

// CRO file offset 0x2fa94.
extern "C" uint32_t zukan_frame_register_alola_top_cell_set_all_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Zukan_four_000228(loaded_4, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x74) = 1u;
    return 1u;
}
