#include "../../object_imports.hpp"

#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Object_two_000258(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_four_000388(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xbd4.
extern "C" uint32_t object_apply_and_cache_poke_model_flag(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 == 0u) {
        return result_6;
    }
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x14);
    uint32_t result_13 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(loaded_9, word_1);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x4f) = word_1;
    return result_13;
}

// CRO file offset 0x13dc.
extern "C" uint32_t object_delete_model_and_clear_pointer(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(word_0);
    if (result_5 == 0u) {
        return result_5;
    }
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xcc);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_10)(word_0, 0u);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x9c);
    uint32_t loaded_13_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    cro_target_Object_two_000258(loaded_13, loaded_13_next);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa0) = 0u;
    return 0u;
}

// CRO file offset 0x2b48.
extern "C" uint32_t object_apply_and_cache_gfmdl_flag(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 == 0u) {
        return result_6;
    }
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x14);
    uint32_t result_13 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(loaded_9, word_1);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x4f) = word_1;
    return result_13;
}

// CRO file offset 0x3934.
extern "C" uint32_t object_indirect_dispatch_value_at_003934(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x1c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 0x1fu);
}

// CRO file offset 0x3e4c.
extern "C" uint32_t object_indirect_dispatch_value_at_003e4c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xcc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 1u);
}

// CRO file offset 0x4a54.
extern "C" uint32_t object_is_archive_data_load_complete(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x94);
    uint32_t result_4 = cro_target_Object_four_000388(loaded_1, (word_0 + 0xa4u), loaded_1, word_3);
    return (result_4 != 0u ? 1u : result_4);
}
