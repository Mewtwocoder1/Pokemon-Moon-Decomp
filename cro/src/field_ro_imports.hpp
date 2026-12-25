#ifndef CRO_FIELD_RO_IMPORTS_HPP
#define CRO_FIELD_RO_IMPORTS_HPP

#include <stdint.h>

struct FieldObject;
namespace cro { namespace field_ro {
struct WordVector;
struct SceneSlots;
} }

// FieldRo.cro file offsets. Signatures describe the compiled providers.
extern "C" {

// 0x616c
bool field_ro_can_delete_poke_model(void *object);

// 0x6328
void field_ro_copy_three_word_vector(void *object, const cro::field_ro::WordVector *value);

// 0x6b14
void field_ro_set_ambient_color_enabled_if_model_present(const void *object, int enabled);

// 0x6b30
bool field_ro_is_poke_model_load_complete(void *object);

// 0x6e0c
bool field_ro_is_model_system_initialization_complete(void *const *object);

// 0x829c
bool field_ro_is_model_system_termination_complete(void *const *object);

// 0x26ff0
void *field_ro_find_record_in_three_slots(const cro::field_ro::SceneSlots *group, unsigned key);

// 0x2cd78
void field_ro_deactivate_actor_and_notify(FieldObject *object);

// 0x2cdc0
uint32_t field_ro_terminate_move_model_work_if_active(uint32_t word_0, uint32_t, uint32_t, uint32_t);

// 0x43804
void field_ro_register_species_name_in_word_set(const void *object, uint32_t index, uint32_t number);

// 0x62100
uint32_t field_ro_initialize_move_model_actor(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);

// 0x6213c
uint8_t *field_ro_get_move_model_record_or_null(void *object, unsigned index);

// 0x62164
uint32_t field_ro_get_move_model_record_count(const void *object);

// 0x62170
uint32_t field_ro_initialize_move_model_accessor(uint32_t first, uint32_t, uint32_t, uint32_t);

// 0x62760
uint32_t field_ro_initialize_stop_event_animation_handler(uint32_t first, uint32_t second, uint32_t, uint32_t);

// 0x65008
uint32_t field_ro_get_move_model_manager(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);

// 0x6501c
uint32_t field_ro_get_selected_move_model_slot_or_assert(uint32_t word_0);

// 0x68210
uint32_t field_ro_remove_scene_graph_child(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth);

// 0x6fbf4
uint32_t field_ro_remove_edge_render_target_if_present(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);

// 0x6fe6c
void field_ro_release_all_matching_slots(void **group, void *target);

// 0x6fe9c
uint32_t field_ro_add_edge_render_target_if_present(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);

}

#endif
