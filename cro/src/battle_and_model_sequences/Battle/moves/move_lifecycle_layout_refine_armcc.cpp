#include "../../../Battle/moves/move_lifecycle_armcc.cpp"

// CRO file offset 0x8dba8. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_test_scene_participant_flag_layout_staged_08dba8(const void * incoming_participant, unsigned incoming_slot)
{
    const void * participant = incoming_participant;
    unsigned slot = incoming_slot;
    __schedule_barrier();

    const Byte *flags = reinterpret_cast<const Byte *>(participant) + 595;
    __schedule_barrier();
    const unsigned index = slot >> 3;
    const unsigned shift = slot & 7;
    __schedule_barrier();
    const unsigned value = flags[index];
    const unsigned bit = static_cast<Byte>(1u << shift);
    return (value & bit) != 0;
}

// CRO file offset 0x8cc74. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_collect_scene_candidates_layout_capture_08cc74(SceneChoiceState * incoming_state, Byte * incoming_output)
{
    SceneChoiceState * state = incoming_state;
    __schedule_barrier();
    Byte * output = incoming_output;
    __schedule_barrier();
    const unsigned start = static_cast<Byte>(cro_target_Battle_formationcapacity_05d79c(state->battle, state->group));
    const unsigned mode = field<volatile Byte>(state->battle, 2660);
    (void)mode;
    SceneCandidateRoster *roster = static_cast<SceneCandidateRoster *>(state->roster);
    const unsigned first = append_scene_candidates(state, output, start, roster->count, 0, 1);
    roster = static_cast<SceneCandidateRoster *>(state->roster);
    return append_scene_candidates(state, output, start, roster->count, first, 0);
}
