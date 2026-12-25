#ifndef CRO_BATTLE_IMPORTS_HPP
#define CRO_BATTLE_IMPORTS_HPP

#include <stdint.h>

struct EmbeddedVectorState;
struct MethodBytes;
struct ModeOwner;
namespace cro { namespace battle {
struct PendingBgm;
} }

// Battle.cro file offsets. Signatures describe the compiled providers.
extern "C" {

// 0x289dc
EmbeddedVectorState *battle_initialize_embedded_unit_w_vector(EmbeddedVectorState *state);

// 0x3c468
uint32_t battle_destroy_view_system_bin_linker(uint32_t first, uint32_t, uint32_t third, uint32_t fourth);

// 0x45a4c
MethodBytes *battle_initialize_zenryoku_waza_status(MethodBytes *record, const unsigned char *choice);

// 0x627f0
void battle_append_record_to_six_slot_list(unsigned char *state, void *value);

// 0x62830
void battle_clear_six_slot_record_list(void *object);

// 0xdbc74
void battle_start_pending_bgm_after_fade(cro::battle::PendingBgm *state);

// 0xde7f0
bool battle_has_child_in_mode_one_or_three(ModeOwner *state);

}

#endif
