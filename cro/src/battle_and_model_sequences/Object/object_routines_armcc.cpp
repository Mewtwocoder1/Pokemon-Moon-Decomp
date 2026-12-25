#include "../../object_imports.hpp"

#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Object_one_000220(uint32_t);
extern "C" uint32_t cro_target_Object_four_003114(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_three_0001e8(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Object_007750;
extern "C" uint32_t cro_target_Object_four_0003a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_one_0003b0(uint32_t);
extern "C" uint32_t cro_target_Object_one_007b3c(uint32_t);

// CRO file offset 0x910.
extern "C" uint32_t object_float_fields_at_000910_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    return word_0;
}

// CRO file offset 0xee0.
extern "C" uint32_t object_indirect_dispatch_at_000ee0_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 == 0u) {
        return result_6;
    }
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0xe8);
    uint32_t result_12 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_10)(word_0);
    if (result_12 != 0u) {
        return result_12;
    }
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa8) = word_1;
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_16), 0);
    uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 8);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_19)(loaded_16, loaded_17, word_1);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa4) = 1u;
    return 1u;
}

// CRO file offset 0x116c.
extern "C" uint32_t object_clean_model_color_shader_if_ready(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(word_0);
    if (result_5 == 0u) {
        return result_5;
    }
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xe8);
    uint32_t result_11 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_9)(word_0);
    if (result_11 == 0u) {
        return result_11;
    }
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    cro_target_Object_one_000220(loaded_14);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa8);
    uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_16), 0);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_19), 0xc);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_20)(loaded_16, loaded_17, loaded_18);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa4) = 0u;
    return 0u;
}

// CRO file offset 0x1718.
extern "C" uint32_t object_apply_pending_animation_on_last_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Object_four_003114(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2e4);
    if ((loaded_3 + 1u) == 0u) {
        return loaded_3;
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t result_9 = cro_target_Object_three_0001e8(loaded_6, 0u, 0x1fu);
    if (result_9 == 0u) {
        return result_9;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2e4);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x104);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_14)(word_0, loaded_13);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_17), 0xf4);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_20)(word_0, 1u, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2e4) = 0xffffffffu;
    return 0xffffffffu;
}

// CRO file offset 0x3468.
extern "C" uint32_t object_indirect_dispatch_at_003468_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(word_0);
    if (result_5 == 0u) {
        return result_5;
    }
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xf0);
    uint32_t result_11 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_9)(word_0);
    if (result_11 == 0u) {
        return result_11;
    }
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x298);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 0);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 4);
    uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_17), 4);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_19)(loaded_14, loaded_18, loaded_16);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x294) = 0u;
    return 0u;
}

// CRO file offset 0x52a4.
extern "C" uint32_t object_indirect_dispatch_at_0052a4_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 == 0u) {
        return result_6;
    }
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0xe0);
    uint32_t result_12 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_10)(word_0);
    if (result_12 != 0u) {
        return result_12;
    }
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x130) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12c) = 1u;
    return 1u;
}

// CRO file offset 0x5b7c.
extern "C" uint32_t object_float_fields_at_005b7c_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x30) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x34) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x38) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x3c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x40) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x44) = 0.0f;
    return word_0;
}

// CRO file offset 0x772c.
extern "C" uint32_t object_destroy_gfmdl_animation_controllers(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Object_007750);
    uint32_t result_3 = cro_target_Object_four_0003a8((word_0 + 0x230u), reinterpret_cast<uintptr_t>(&cro_address_Object_007750), word_2, word_3);
    uint32_t result_5 = cro_target_Object_one_0003b0((static_cast<uint32_t>(result_3) - 0x17cu));
    return cro_target_Object_one_007b3c((static_cast<uint32_t>(result_5) - 0xb4u));
}

// CRO file offset 0xaac4.
extern "C" uint32_t object_initialize_float_groups_and_flags(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x2c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x30) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x34) = 1.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x38) = 1.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x3c) = 1.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x40) = 1.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x44) = 1.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x48) = 1.0f;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x4c) = 5u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x7c) = 0u;
    return word_0;
}
