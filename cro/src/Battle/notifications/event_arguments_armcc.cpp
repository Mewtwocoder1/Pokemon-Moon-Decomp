typedef unsigned char Byte;
struct EventOwner {
    unsigned reserved[3];
    void *context;
};
struct EventArguments {
    unsigned first;
    unsigned second;
    unsigned third;
};

extern "C" void *cro_target_Battle_two_09003c(void *, unsigned);
extern "C" void *cro_target_Battle_three_041050(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_two_08c490(void *, const unsigned *);
extern "C" void cro_target_Battle_two_031198(void *, const unsigned *);
extern "C" void cro_target_Battle_three_08d554(void *, Byte, unsigned short);

extern "C" void cro_target_Battle_two_08dcec(void *, Byte);
extern "C" unsigned cro_target_Battle_eventbuttonheld_05b190(unsigned);

// CRO file offset 0x5a30.
extern "C" bool battle_apply_event_byte_at_005a30(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const unsigned first = arguments->first;
    const unsigned second = arguments->second;
    // Keep both argument loads before the byte conversions.
    __schedule_barrier();
    void *context = state->context;
    const Byte slot = first;
    const Byte value = second;
    __schedule_barrier();
    cro_target_Battle_two_08dcec(cro_target_Battle_two_09003c(context, slot), value);
    return true;
}

// CRO file offset 0x6560.
extern "C" bool battle_apply_event_halfword_at_006560(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const Byte value = arguments->second;
    void *slot = cro_target_Battle_two_09003c(state->context, static_cast<Byte>(arguments->first));
    cro_target_Battle_three_08d554(slot, value, static_cast<unsigned short>(arguments->third));
    return true;
}

// CRO file offset 0x83ac.
extern "C" bool battle_apply_event_payload_at_0083ac(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const unsigned first = arguments->first;
    const unsigned second = arguments->second;
    unsigned payload = arguments->third;
    void *context = cro_target_Battle_three_041050(state->context, static_cast<Byte>(second), static_cast<Byte>(first));
    cro_target_Battle_two_08c490(context, &payload);
    return true;
}

// CRO file offset 0xbda8.
extern "C" bool battle_apply_event_payload_at_00bda8(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const unsigned first = arguments->first;
    const unsigned second = arguments->second;
    unsigned payload = arguments->third;
    void *context = cro_target_Battle_three_041050(state->context, static_cast<Byte>(second), static_cast<Byte>(first));
    cro_target_Battle_two_031198(context, &payload);
    return true;
}

// CRO file offset 0x43430.
extern "C" void battle_clear_event_flag_at_043430(Byte *state, unsigned kind)
{
    if (!state[25])
        return;
    if (kind == 126 || kind == 128 || kind == 125 || kind == 127)
        state[26] = 0;
}

struct BattleEventWaitState {
    unsigned reserved_00[2];
    unsigned event_result;
    unsigned reserved_0c[2];
    unsigned phase;
    Byte finished;
    Byte event_started;
    Byte wait_enabled;
    unsigned frame;
};

// CRO file offset 0x43494. Wait for the event input or timer and mark completion.
extern "C" void battle_update_event_wait(BattleEventWaitState *state)
{
    if (state->finished)
        return;

    const unsigned finishing_phase = 2;
    const unsigned waiting_phase = 1;
    switch (state->phase) {
    case 0:
        if (!state->event_started || !state->wait_enabled) {
            state->phase = finishing_phase;
            return;
        }
        state->phase = waiting_phase;
        state->frame = 0;
        return;
    case 1:
        if (++state->frame > 30 || cro_target_Battle_eventbuttonheld_05b190(16))
            state->phase = finishing_phase;
        return;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        // Fall through to completion if the assertion handler returns.
    case 2:
        break;
    }
    state->finished = 1;
}

struct BattleEventMessage {
    unsigned words[9];
};

struct BattleEventSequence {
    const void *methods;
    void *input;
    void *message_source;
    void *participants;
    void *message_view;
    unsigned phase;
    Byte finished;
    Byte event_started;
    Byte wait_enabled;
    unsigned frame;
    BattleEventMessage message;
};

extern "C" const unsigned char cro_address_Battle_043854[];
extern "C" BattleEventSequence *cro_target_Battle_eventinitializer_043800(
    BattleEventSequence *, unsigned, unsigned, const void *);

// CRO file offset 0x437fc. Load the event sequence method table.
extern "C" BattleEventSequence *battle_load_participant_event_table(
    BattleEventSequence *state, unsigned second, unsigned third)
{
    return cro_target_Battle_eventinitializer_043800(state, second, third, cro_address_Battle_043854);
}

// CRO file offset 0x43800. Initialize the event sequence and its message storage.
extern "C" BattleEventSequence *battle_initialize_participant_event(
    BattleEventSequence *state, unsigned, unsigned, const void *methods)
{
    volatile BattleEventSequence *const fields = state;
    fields->input = 0;
    fields->methods = methods;
    fields->message_source = 0;
    fields->message_view = 0;
    fields->phase = 0;
    fields->finished = 0;
    __schedule_barrier();
    fields->event_started = 0;
    fields->wait_enabled = 1;
    fields->frame = 0;
    fields->message.words[0] = 0;
    fields->message.words[1] = 0;
    fields->message.words[2] = 0;
    fields->message.words[3] = 0;
    fields->message.words[4] = 0;
    fields->message.words[5] = 0;
    fields->message.words[6] = 0;
    fields->message.words[7] = 0;
    fields->message.words[8] = 0;
    return state;
}

extern "C" unsigned cro_target_Battle_eventinput_090634(void *, unsigned);
extern "C" unsigned cro_target_Battle_eventmessageid_08c85c(void *);
extern "C" void cro_target_Battle_buildparticipantmessage_0911e4(void *, BattleEventMessage *, unsigned);
extern "C" void cro_target_Battle_showeventmessage_0911a8(void *, const BattleEventMessage *);
extern "C" unsigned cro_target_Battle_advanceeventmessage_0912d0(void *);
extern "C" void cro_target_Battle_prepareeventparticipants_0dbcd8(void *);
extern "C" void *cro_target_Battle_eventparticipant_08d1f0(void *, unsigned);
extern "C" unsigned cro_target_Battle_eventparticipantfainted_091660(void *);
extern "C" unsigned cro_target_Battle_eventparticipantstatus_0915e4(void *);
extern "C" void cro_target_Battle_configureparticipantview_03a408(void *);
extern "C" unsigned cro_target_Battle_advanceparticipantview_03a0ac(void *);
extern "C" unsigned cro_target_Battle_eventslotgroup_088884(unsigned);
extern "C" void cro_target_Battle_initializeeventmessage_091260(BattleEventMessage *, unsigned, unsigned);
extern "C" void cro_target_Battle_appendeventmessage_091228(BattleEventMessage *, unsigned);

// CRO file offset 0x435f0. Advance the participant event and its message prompts.
extern "C" void battle_update_participant_event(BattleEventSequence *state)
{
    if (state->finished)
        return;

    switch (state->phase) {
    case 0:
        if (!cro_target_Battle_eventinput_090634(state->input, 256)) {
            const unsigned message_id = cro_target_Battle_eventmessageid_08c85c(state->input);
            if (message_id) {
                cro_target_Battle_buildparticipantmessage_0911e4(state->message_source, &state->message, message_id);
                cro_target_Battle_showeventmessage_0911a8(state->message_view, &state->message);
            }
        }
        state->phase = 1;
        // Fall through and check the message on the same update.
    case 1:
        if (cro_target_Battle_advanceeventmessage_0912d0(state->message_view)) {
            state->phase = cro_target_Battle_eventinput_090634(state->input, 16384) ? 2 : 6;
        }
        return;
    case 2: {
        cro_target_Battle_prepareeventparticipants_0dbcd8(state->input);
        void *const participant = cro_target_Battle_eventparticipant_08d1f0(state->participants, 0);
        if (participant && !cro_target_Battle_eventparticipantfainted_091660(participant)
                && !cro_target_Battle_eventparticipantstatus_0915e4(participant)) {
            cro_target_Battle_configureparticipantview_03a408(state->message_view);
            state->phase = 3;
        } else {
            state->phase = 4;
        }
        return;
    }
    case 3:
        if (cro_target_Battle_advanceparticipantview_03a0ac(state->message_view))
            state->phase = 4;
        return;
    case 4: {
        const unsigned group = cro_target_Battle_eventslotgroup_088884(1);
        cro_target_Battle_initializeeventmessage_091260(&state->message, 1, 62);
        cro_target_Battle_appendeventmessage_091228(&state->message, group);
        cro_target_Battle_showeventmessage_0911a8(state->message_view, &state->message);
        state->phase = 5;
        // Fall through and check the message on the same update.
    }
    case 5:
        if (cro_target_Battle_advanceeventmessage_0912d0(state->message_view))
            state->phase = 6;
        return;
    case 6:
        if (state->event_started && state->wait_enabled) {
            state->phase = 7;
            state->frame = 0;
        } else {
            state->phase = 8;
        }
        return;
    case 7:
        if (++state->frame > 30 || cro_target_Battle_eventbuttonheld_05b190(16))
            state->phase = 8;
        return;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        // Fall through to completion if the assertion handler returns.
    case 8:
        state->finished = 1;
        return;
    }
}

// CRO file offset 0x4358c.
extern "C" void battle_clear_event_flag_at_04358c(Byte *state, unsigned kind)
{
    if (!state[25])
        return;
    if (kind == 126 || kind == 128 || kind == 125 || kind == 127)
        state[26] = 0;
}

// CRO file offset 0x887e8.
extern "C" void *battle_read_checked_event_at_0887e8(void *const *state, unsigned index)
{
    if (index >= 24)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!state[33 + index])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return state[33 + index];
}

// CRO file offset 0x9003c.
extern "C" void *battle_read_checked_event_at_09003c(void *const *state, unsigned index)
{
    if (index >= 24)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!state[33 + index])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return state[33 + index];
}


extern "C" void battle_volatile_view_update_event_wait(volatile BattleEventWaitState *state)
{
    if (state->finished)
        return;

    const unsigned finishing_phase = 2;
    const unsigned waiting_phase = 1;
    switch (state->phase) {
    case 0:
        if (!state->event_started || !state->wait_enabled) {
            state->phase = finishing_phase;
            return;
        }
        state->phase = waiting_phase;
        state->frame = 0;
        return;
    case 1:
        if (++state->frame > 30 || cro_target_Battle_eventbuttonheld_05b190(16))
            state->phase = finishing_phase;
        return;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        // Fall through to completion if the assertion handler returns.
    case 2:
        break;
    }
    state->finished = 1;
}
