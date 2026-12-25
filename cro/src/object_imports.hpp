#ifndef CRO_OBJECT_IMPORTS_HPP
#define CRO_OBJECT_IMPORTS_HPP

#include <stdint.h>

// Object.cro file offsets. Signatures describe the compiled providers.
extern "C" {

// 0xbd4
uint32_t object_apply_and_cache_poke_model_flag(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t);

// 0xd74
uint32_t object_is_poke_model_load_complete(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth);

// 0xf44
uint32_t object_set_shader_color_if_model_present(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth);

// 0x1090
uint32_t object_get_effect_node_position_if_model_present(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth);

// 0x116c
uint32_t object_clean_model_color_shader_if_ready(uint32_t word_0);

// 0x129c
uint32_t object_poke_model_traverse_scene_models_fast(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth);

// 0x1378
uint32_t object_create_model_with_optional_color_shader(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3);

// 0x13dc
uint32_t object_delete_model_and_clear_pointer(uint32_t word_0, uint32_t, uint32_t, uint32_t);

// 0x1718
uint32_t object_apply_pending_animation_on_last_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);

// 0x2b48
uint32_t object_apply_and_cache_gfmdl_flag(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t);

// 0x3930
uint32_t object_character_and_gfmdl_traverse_scene_models_fast(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth);

// 0x4a54
uint32_t object_is_archive_data_load_complete(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3);

// 0x4ed0
uint32_t object_draw_view_tree_if_enabled(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3);

// 0x5134
uint32_t object_set_pane_alpha_if_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);

// 0x772c
uint32_t object_destroy_gfmdl_animation_controllers(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3);

// 0xaac4
uint32_t object_initialize_float_groups_and_flags(uint32_t word_0);

}

#endif
