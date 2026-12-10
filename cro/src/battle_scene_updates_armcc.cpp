#include "leaf_fields.hpp"

namespace {

typedef unsigned char Byte;

struct SlotState {
    Byte reserved[96];
    Byte current_slot;
    Byte padding[3];
    unsigned slots[5];
    Byte first_timer[40];
};

struct DisableState {
    Byte reserved[60];
    Byte mode;
};

struct SelectionCommand {
    unsigned header;
    unsigned detail;
};

struct MegaState {
    void *parameters;
    Byte reserved[12];
    unsigned short move_state;
};

struct AnimatedState {
    unsigned reserved;
    void *sound;
    Byte reserved_before_flag[170];
    Byte busy;
    Byte reserved_after_flag[5];
    unsigned counter;
    unsigned mode;
};

} // namespace

extern "C" long long cro_target_Battle_query_07a778(void *);
extern "C" void cro_target_Battle_update_06c674(void *, unsigned);
extern "C" void cro_target_Battle_disable_071600(DisableState *);
extern "C" unsigned cro_target_Battle_packed_07d474(unsigned, unsigned);
extern "C" void cro_target_Battle_reset_000410(void *);
extern "C" void cro_target_Battle_sound_07b6e0(void *, unsigned, unsigned, int);

// CRO file offset 0x292c4.
extern "C" void battle_start_timed_state_at_0292c4(AnimatedState *state)
{
    state->counter = 100;
    state->busy = 1;
    cro_target_Battle_sound_07b6e0(state->sound, 0x000c001b, 0, -1);
    state->mode = 10;
}

// CRO file offset 0x2d524.
extern "C" unsigned battle_read_timed_scene_slot_at_02d524(SlotState *state, unsigned slot)
{
    if (state->current_slot == slot) {
        const long long result = cro_target_Battle_query_07a778(state->first_timer);
        const bool expired = result < 0;
        const unsigned index = state->current_slot;
        state->slots[index] = expired ? 0 : static_cast<unsigned>(result);
    }
    return state->slots[slot];
}

// CRO file offset 0x42ed0.
extern "C" void battle_set_mode_and_disable_at_042ed0(DisableState *state)
{
    state->mode = 3;
    cro_target_Battle_disable_071600(state);
}

// CRO file offset 0x5190c.
extern "C" void battle_apply_scene_state_at_05190c(void *state)
{
    if (!cro::field<Byte>(state, 62)) {
        if (cro::field<Byte>(state, 44) <= 2)
            cro_target_Battle_update_06c674(state, 6);
        else
            cro_target_Battle_update_06c674(state, 5);
        cro::field<Byte>(state, 62) = 1;
    }
}

// CRO file offset 0x7d404.
extern "C" unsigned battle_prepare_selection_command_at_07d404(unsigned, unsigned, unsigned participant)
{
    const unsigned shifted = participant << 3;
    const SelectionCommand command = {(shifted & 248u) | 1u, 0};
    return cro_target_Battle_packed_07d474(command.detail, command.header);
}

// CRO file offset 0x8f094.
extern "C" void battle_reset_mega_evolution_at_08f094(MegaState *state)
{
    state->move_state = 0;
    __schedule_barrier();
    cro_target_Battle_reset_000410(state->parameters);
}
