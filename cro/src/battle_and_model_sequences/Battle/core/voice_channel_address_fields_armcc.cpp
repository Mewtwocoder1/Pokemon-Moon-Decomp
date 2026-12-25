#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

// CRO file offset 0x3344c.
extern "C" void battle_play_voice_channel_id(BattleVoiceState *state,unsigned slot,unsigned voice_id,unsigned event)
{
    if (state->methods->skip_voice(state))
        return;
    cro_target_Battle_playvoiceid_0008a0(static_cast<Byte>(slot>>1),voice_id,0);
    __schedule_barrier();
    BattleVoiceState *channel=reinterpret_cast<BattleVoiceState *>(reinterpret_cast<Byte *>(state)+(slot>>1));
    channel->side_voice_position_set[0]=1;
    channel->side_voice_active[0]=0;
    if (event) {
        void *sound_state=state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state,state->sound_state_option);
        channel->side_voice_event[0]=1;
        state->voice_event=1;
    }
}

// CRO file offset 0x3c250.
extern "C" void battle_play_actor_voice_channel(BattleVoiceState *state,unsigned slot,unsigned event,unsigned voice_type)
{
    if (state->methods->skip_voice(state))
        return;
    const BattleVoiceActor *actor=state->actors[slot];
    cro_target_Battle_playvoice_000ab0(static_cast<Byte>(slot>>1),static_cast<unsigned short>(actor->species),
                                      static_cast<Byte>(actor->form),voice_type,0);
    __schedule_barrier();
    BattleVoiceState *channel=reinterpret_cast<BattleVoiceState *>(reinterpret_cast<Byte *>(state)+(slot>>1));
    channel->side_voice_position_set[0]=1;
    channel->side_voice_active[0]=0;
    if (event) {
        void *sound_state=state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state,state->sound_state_option);
        channel->side_voice_event[0]=1;
        state->voice_event=1;
    }
}
