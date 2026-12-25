#include "../../object_imports.hpp"

#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Object_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_words_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_words_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_words_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_words_000230(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Object_words_00772c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Object_release_0001a0(void *);
extern "C" uint32_t cro_target_Object_words_007b3c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x9e4.
extern "C" uint32_t object_forward_at_0009e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xd74.
extern "C" uint32_t object_is_poke_model_load_complete(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001d0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa0), second, third, fourth);
}

// CRO file offset 0xf44.
extern "C" uint32_t object_set_shader_color_if_model_present(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa0);
    if (child == 0) {
        return 0;
    }
    return cro_target_Object_words_0001f0(child, second, third, fourth);
}

// CRO file offset 0x1090.
extern "C" uint32_t object_get_effect_node_position_if_model_present(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa0);
    if (child == 0) {
        return 0;
    }
    return cro_target_Object_words_000200(child, second, third, fourth);
}

// CRO file offset 0x129c.
extern "C" uint32_t object_poke_model_traverse_scene_models_fast(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_000230(first, second, third, fourth);
}

// CRO file offset 0x2b38.
extern "C" void object_release_result_at_002b38(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Object_release_0001a0(reinterpret_cast<void *>(cro_target_Object_words_00772c(first, second, third, fourth)));
}

// CRO file offset 0x3930.
extern "C" uint32_t object_character_and_gfmdl_traverse_scene_models_fast(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_000230(first, second, third, fourth);
}

// CRO file offset 0x3f44.
extern "C" uint32_t object_forward_at_003f44(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_007b3c(first, second, third, fourth);
}

// CRO file offset 0x4ecc.
extern "C" uint32_t object_forward_at_004ecc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_007b3c(first, second, third, fourth);
}

// CRO file offset 0x8754.
extern "C" uint32_t object_forward_at_008754(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_007b3c(first, second, third, fourth);
}

// CRO file offset 0xb5bc.
extern "C" uint32_t object_forward_at_00b5bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xd934.
extern "C" uint32_t object_forward_at_00d934(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xd9e0.
extern "C" uint32_t object_forward_at_00d9e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xda70.
extern "C" uint32_t object_forward_at_00da70(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xdaf8.
extern "C" uint32_t object_forward_at_00daf8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xeb0c.
extern "C" uint32_t object_forward_at_00eb0c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Object_words_0001a0(first, second, third, fourth);
}
