#include "../../object_imports.hpp"

#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Object_one_000248(uint32_t);
extern "C" uint32_t cro_target_Object_one_000250(uint32_t);
extern "C" uint32_t cro_target_Object_four_003934(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_four_000458(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_four_000480(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_four_000498(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x11d0.
extern "C" uint32_t object_indirect_dispatch_at_0011d0_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 == 0u) {
        return result_6;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(loaded_11) + 0x1000u)), 0x29c);
        if (loaded_13 == 0u) {
            return loaded_13;
        } else {
            uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0);
            uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x14);
            return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_19)(loaded_13, word_1);
        }
    }
}

// CRO file offset 0x1378.
extern "C" uint32_t object_create_model_with_optional_color_shader(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x88);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_9)(word_0, 1u);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0xcc);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_14)(word_0, 1u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    uint32_t result_18 = cro_target_Object_one_000248(loaded_17);
    if (word_3 == 0u) {
        return result_18;
    } else {
        uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
        return cro_target_Object_one_000250(loaded_23);
    }
}

// CRO file offset 0x184c.
extern "C" uint32_t object_indirect_dispatch_at_00184c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 == 0u) {
        return result_6;
    } else {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2ec) = word_1;
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
        uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
        uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0x2c);
        reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(loaded_16)(loaded_12, word_1, 0u, 0x1fu);
        uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2e0);
        if (loaded_19 == 0u) {
            return loaded_19;
        } else {
            uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_19), 0);
            uint32_t loaded_27 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_24), 0x2c);
            return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(loaded_27)(loaded_19, word_1, 0u, 0x1fu);
        }
    }
}

// CRO file offset 0x1b98.
extern "C" uint32_t object_indirect_dispatch_at_001b98_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Object_four_003934(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2e0);
    if (loaded_3 == 0u) {
        return loaded_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0x1c);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_9)(loaded_3, 0x1fu);
    }
}

// CRO file offset 0x1ca0.
extern "C" uint32_t object_indirect_dispatch_at_001ca0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_7 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_5)(word_0);
    if (result_7 == 0u) {
        return result_7;
    } else {
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
        uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
        uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0x38);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(loaded_16)(loaded_12, word_1, word_2, 0x1fu);
    }
}

// CRO file offset 0x374c.
extern "C" uint32_t object_indirect_dispatch_at_00374c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_7 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_5)(word_0);
    if (result_7 == 0u) {
        return result_7;
    } else {
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
        uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
        uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0x40);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(loaded_16)(loaded_12, word_1, word_2, 0x1fu);
    }
}

// CRO file offset 0x4ed0.
extern "C" uint32_t object_draw_view_tree_if_enabled(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x12c);
    if (loaded_0 == 0u) {
        return word_0;
    } else {
        return cro_target_Object_four_000458((static_cast<uint32_t>(word_0) + 0x94u), word_1, loaded_0, word_3);
    }
}

// CRO file offset 0x5134.
extern "C" uint32_t object_set_pane_alpha_if_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x12c);
    if (loaded_2 == 0u) {
        return word_0;
    } else {
        uint32_t result_9 = cro_target_Object_four_000480((static_cast<uint32_t>(word_0) + 0x94u), loaded_2, word_2, word_3);
        return cro_target_Object_four_000498(result_9, 0u, word_2, word_1);
    }
}

// CRO file offset 0x5474.
extern "C" uint32_t object_indirect_dispatch_at_005474_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(word_0);
    if (result_5 == 0u) {
        return result_5;
    } else {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0xcc);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_12)(word_0, 0u);
    }
}
