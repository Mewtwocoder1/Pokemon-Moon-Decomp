#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

// CRO file offset 0x3584c.
extern "C" void battle_play_positional_voice_channel(BattleVoiceState *state, unsigned slot, unsigned voice_id, unsigned event)
{
    if (state->methods->skip_voice(state))
        return;

    __schedule_barrier();
    const Byte channel = static_cast<Byte>(slot >> 1);
    cro_target_Battle_playvoiceid_0008a0(channel, voice_id, 1);
    BattleVoiceActor *actor = state->actors[slot];
    const BattleVoicePosition *source = actor->methods->get_position(actor);
    const volatile float x = source->coordinates[0];
    const volatile float y = source->coordinates[1];
    const volatile float z = source->coordinates[2];
    __schedule_barrier();
    BattleVoicePosition position;
    position.coordinates[0] = x;
    position.coordinates[1] = y;
    position.coordinates[2] = z;
    cro_target_Battle_changevoiceposition_000920(channel, &position);
    cro_target_Battle_changevoicepitch_000928(channel, 1.0f);
    cro_target_Battle_changevoicevolume_000930(channel, 1.0f, 0);
    __schedule_barrier();
    BattleVoiceState *side = reinterpret_cast<BattleVoiceState *>(reinterpret_cast<Byte *>(state)+(slot>>1));
    side->side_voice_position_set[0] = 1;
    side->side_voice_active[0] = 1;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        side->side_voice_event[0] = 1;
        state->voice_event = 1;
    }
}
