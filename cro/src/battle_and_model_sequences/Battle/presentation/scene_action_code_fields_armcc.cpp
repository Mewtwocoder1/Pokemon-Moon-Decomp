#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_address_Battle_0344ec;
extern "C" unsigned cro_address_Battle_038cc0;
extern "C" unsigned cro_address_Battle_039e68;
extern "C" unsigned cro_address_Battle_03a0a8;
extern "C" unsigned cro_address_Battle_03af0c;
extern "C" unsigned cro_address_Battle_03aa04;

// CRO file offset 0x33538.
extern "C" void *battle_update_intro_phase_action_code(void *scene)
{
    unsigned *action = &cro_address_Battle_0344ec;
    const unsigned code = 94;
    if (*action != code) *action = code;
    return scene;
}

// CRO file offset 0x38bbc.
extern "C" void *battle_update_packed_selection_action_code(void *scene)
{
    unsigned *action = &cro_address_Battle_038cc0;
    const unsigned code = 1692;
    __schedule_barrier();
    if (*action != code) *action = code;
    return scene;
}

// CRO file offset 0x39bd4.
extern "C" void *battle_update_transition_sequence_action_code(void *scene)
{
    unsigned *action = &cro_address_Battle_039e68;
    const unsigned code = 4803;
    __schedule_barrier();
    if (*action != code) *action = code;
    return scene;
}

// CRO file offset 0x3a030.
extern "C" void *battle_update_actor_selection_action_code(void *scene)
{
    unsigned *action = &cro_address_Battle_03a0a8;
    const unsigned code = 1744;
    if (*action != code) *action = code;
    return scene;
}

// CRO file offset 0x3aea4.
extern "C" void *battle_update_ready_callback_action_code(void *scene)
{
    unsigned *action = &cro_address_Battle_03af0c;
    const unsigned code = 3808;
    if (*action != code) *action = code;
    return scene;
}

// CRO file offset 0x3a9c8.
extern "C" void *battle_update_animation_check_action_code(void *scene)
{
    unsigned *action = &cro_address_Battle_03aa04;
    const unsigned code = 4337;
    if (*action != code) *action = code;
    return scene;
}
