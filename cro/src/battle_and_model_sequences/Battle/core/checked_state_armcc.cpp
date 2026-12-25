#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;

struct SceneState {
    Byte reserved[372];
    unsigned index;
};

struct MarkedSlot {
    Byte active;
    Byte mode;
    Byte code;
};

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_two_0656dc(SceneState *, unsigned);
extern "C" bool cro_target_Battle_allowed_05d950(Byte, Byte);
extern "C" bool cro_target_Battle_intrude_001f38(const void *);
extern "C" bool cro_target_Battle_reinforce_001f40(const void *);

// CRO file offset 0xa3df8.
extern "C" void battle_select_previous_state_at_0a3df8(SceneState *state)
{
    const unsigned index = state->index - 1;
    if (static_cast<int>(index) < 0) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    } else {
        __nop();
        cro_target_Battle_two_0656dc(state, index);
    }
}

// CRO file offset 0xb3fb8.
extern "C" void battle_clear_slot_code_at_0b3fb8(MarkedSlot *slots, unsigned code)
{
    if (slots[0].active && slots[0].code == code) {
        slots[0].code = 31;
        return;
    }
    if (slots[1].active && slots[1].code == code) {
        slots[1].code = 31;
        return;
    }
    if (slots[2].active && slots[2].code == code) {
        slots[2].code = 31;
        return;
    }
    if (slots[3].active && slots[3].code == code) {
        slots[3].code = 31;
        return;
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
}

// CRO file offset 0xdd4fc.
extern "C" bool battle_check_intrusion_enabled(const void *owner)
{
    const Byte *state = cro::field<const Byte *>(owner, 12);
    const Byte child_mode = *state;
    __schedule_barrier();
    const Byte mode = cro::field<Byte>(owner, 2660);
    if (cro_target_Battle_allowed_05d950(mode, child_mode))
        return cro_target_Battle_intrude_001f38(cro::field<const Byte *>(owner, 12) + 812);
    return false;
}

// CRO file offset 0xdd59c.
extern "C" bool battle_check_reinforcement_enabled(const void *owner)
{
    const Byte *state = cro::field<const Byte *>(owner, 12);
    const Byte child_mode = *state;
    __schedule_barrier();
    const Byte mode = cro::field<Byte>(owner, 2660);
    if (cro_target_Battle_allowed_05d950(mode, child_mode))
        return cro_target_Battle_reinforce_001f40(cro::field<const Byte *>(owner, 12) + 820);
    return false;
}
