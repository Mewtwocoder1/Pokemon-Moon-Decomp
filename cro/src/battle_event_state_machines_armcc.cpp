typedef unsigned char Byte;

struct Owner;
struct BattleEventWait;
typedef void (*BattleEventCallback)(Owner *);

struct Owner {
    void *battle;
    unsigned unknown[2];
    void *context;
    Byte reserved_010[36];
    BattleEventCallback callback;
    unsigned callback_state;
    Byte reserved_03c[16];
    void *display;
    Byte reserved_050[2592];
    BattleEventWait *event_wait;
    Byte reserved_a74[140];
    void *scene;
};
struct EventOperands {
    unsigned slot;
    unsigned second;
    unsigned third;
};
struct EventPacket {
    unsigned first;
    unsigned second;
};
extern "C" unsigned cro_target_Battle_three_090864(void *, void *, unsigned);
extern "C" void *cro_target_Battle_two_08ec18(void *, unsigned);
extern "C" void cro_target_Battle_two_08f1d0(void *, unsigned);
extern "C" bool cro_target_Battle_one_08f164(void *);
extern "C" void cro_target_Battle_three_038f90(void *, void *, unsigned short);
extern "C" unsigned cro_target_Battle_one_0387ec(void *);
extern "C" void cro_target_Battle_three_08e670(EventPacket *, unsigned, unsigned);
extern "C" void cro_target_Battle_three_07c418(void *, Byte, EventPacket *);

extern "C" void cro_target_Battle_three_03a224(void *, unsigned, void *);
extern "C" unsigned cro_target_Battle_one_038548(void *);
extern "C" void cro_target_Battle_two_035db0(void *, Byte);

struct BattleCommandScene;
extern "C" void cro_target_Battle_three_089e94(BattleCommandScene *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_one_089e3c(BattleCommandScene *);

template<unsigned Command, unsigned Waiting, unsigned Done>
static __forceinline unsigned advance_scene_command(BattleCommandScene *scene, unsigned *phase)
{
    switch (*phase) {
    case 0: {
        unsigned command = Command;
        unsigned argument = 4;
        cro_target_Battle_three_089e94(scene, command, argument);
        ++*phase;
        break;
    }
    case 1:
        __nop();
        if (cro_target_Battle_one_089e3c(scene))
            return Done;
        break;
    }
    return Waiting;
}

// CRO file offset 0xcbd4.
extern "C" unsigned battle_advance_scene_command_at_00cbd4(
    BattleCommandScene *scene, unsigned *phase)
{
    return advance_scene_command<26, 38, 41>(scene, phase);
}

// CRO file offset 0xd52c.
extern "C" unsigned battle_advance_scene_command_at_00d52c(
    BattleCommandScene *scene, unsigned *phase)
{
    return advance_scene_command<3, 13, 14>(scene, phase);
}

// CRO file offset 0x6394.
extern "C" unsigned battle_start_scene_event_at_006394(
    Owner *owner, unsigned *state, const EventOperands *arguments)
{
    const unsigned stage = *state;
    switch (stage) {
    case 0: {
        unsigned slot = cro_target_Battle_three_090864(owner->battle, owner->context, static_cast<Byte>(arguments->slot));
        void *participant = cro_target_Battle_two_08ec18(owner->battle, slot);
        cro_target_Battle_three_03a224(owner->scene, static_cast<Byte>(arguments->second), participant);
        ++*state;
        break;
    }
    case 1:
        return stage;
    }
    return 0;
}

// CRO file offset 0x640c.
extern "C" bool battle_poll_scene_event_at_00640c(Owner *owner, unsigned *state, const EventOperands *arguments)
{
    switch (*state) {
    case 0: {
        unsigned slot = cro_target_Battle_three_090864(owner->battle, owner->context, static_cast<Byte>(arguments->slot));
        cro_target_Battle_two_08f1d0(owner->scene, slot);
        ++*state;
        break;
    }
    case 1:
        if (cro_target_Battle_one_08f164(owner->scene))
            return true;
        break;
    }
    return false;
}

// CRO file offset 0x6480.
extern "C" bool battle_send_display_event_at_006480(Owner *owner, unsigned, const EventOperands *arguments)
{
    EventPacket packet;
    cro_target_Battle_three_08e670(&packet, arguments->second, arguments->third);
    cro_target_Battle_three_07c418(owner->display, static_cast<Byte>(arguments->slot), &packet);
    return true;
}

// CRO file offset 0x7140.
extern "C" bool battle_poll_participant_effect_at_007140(Owner *owner, unsigned *state, const EventOperands *arguments)
{
    switch (*state) {
    case 0: {
        void *participant = cro_target_Battle_two_08ec18(owner->battle, static_cast<Byte>(arguments->slot));
        cro_target_Battle_three_038f90(owner->scene, participant, static_cast<unsigned short>(arguments->second));
        ++*state;
        break;
    }
    case 1:
        if (cro_target_Battle_one_0387ec(owner->scene))
            return true;
        break;
    }
    return false;
}

// CRO file offset 0x85e8.
extern "C" unsigned battle_poll_scene_effect_at_0085e8(
    Owner *owner, unsigned *state, const EventOperands *arguments)
{
    const unsigned previous = *state;
    void *scene = owner->scene;
    if (previous != 0) {
        const unsigned live = cro_target_Battle_one_038548(scene);
        const unsigned status = live != 0;
        __schedule_barrier();
        if (live != 0)
            return status;
    } else {
        cro_target_Battle_two_035db0(scene, static_cast<Byte>(arguments->slot));
        ++*state;
    }
    return 0;
}

extern "C" void cro_target_Battle_decodeeventslots_0aca94(unsigned, Byte *);
extern "C" unsigned cro_target_Battle_eventmoveindex_0b2e60(unsigned);
extern "C" void *cro_target_Battle_eventparticipant_09003c(void *, unsigned);
extern "C" unsigned cro_target_Battle_eventparticipantfainted_091660(void *);
extern "C" void cro_target_Battle_expiremoveevent_08c348(void *, unsigned, void *, Byte *);

struct BattleMoveExpiryOperands {
    unsigned participant_count;
    unsigned move_count;
    unsigned packed_slots;
};

// CRO file offset 0x83dc. Apply move-record expiry to the selected participants.
extern "C" unsigned battle_expire_participant_move_records(Owner *owner, unsigned,
    const BattleMoveExpiryOperands *arguments)
{
    Byte slots[6];
    const unsigned participant_count = arguments->participant_count;
    const unsigned move_count = arguments->move_count;
    cro_target_Battle_decodeeventslots_0aca94(arguments->packed_slots, slots);
    for (unsigned move = 0; move < move_count; ++move) {
        const unsigned index = cro_target_Battle_eventmoveindex_0b2e60(move);
        if (!index)
            break;
        for (unsigned slot = 0; slot < participant_count; ++slot) {
            void *participant = cro_target_Battle_eventparticipant_09003c(owner->context, slots[slot]);
            if (!cro_target_Battle_eventparticipantfainted_091660(participant))
                cro_target_Battle_expiremoveevent_08c348(participant, index, 0, 0);
        }
    }
    return 1;
}

struct BattleEventWait {
    unsigned reserved_000[6];
    signed char finished;
};

struct BattleEventWaitSources {
    void *battle;
    Owner *owner;
    void *participants;
    void *scene;
};

extern "C" void cro_target_Battle_seteventwaitsources_043460(BattleEventWait *, const BattleEventWaitSources *);
extern "C" void cro_target_Battle_reseteventwait_043484(BattleEventWait *);
extern "C" void cro_target_Battle_updateeventwait_043494(BattleEventWait *);

// CRO file offset 0x849c. Initialize the wait event, then poll it on later calls.
extern "C" unsigned battle_poll_event_wait(Owner *owner, unsigned *stage)
{
    switch (*stage) {
    case 0: {
        BattleEventWaitSources sources;
        sources.owner = owner;
        sources.participants = owner->context;
        sources.battle = owner->battle;
        sources.scene = owner->scene;
        cro_target_Battle_seteventwaitsources_043460(owner->event_wait, &sources);
        cro_target_Battle_reseteventwait_043484(owner->event_wait);
        ++*stage;
        return 0;
    }
    case 1: {
        cro_target_Battle_updateeventwait_043494(owner->event_wait);
        const signed char finished = owner->event_wait->finished;
        __schedule_barrier();
        return finished ? 1 : finished;
    }
    }
    return 0;
}

extern "C" void cro_address_Battle_0086e0(Owner *);
extern "C" void cro_address_Battle_0085e4(Owner *);
extern "C" unsigned cro_target_Battle_eventsceneslot_08ec18(void *, unsigned);
extern "C" unsigned cro_target_Battle_skipsceneleavecheck_08e780(void *);
extern "C" unsigned cro_target_Battle_isblockedleavemove_08c338(unsigned);
extern "C" unsigned cro_target_Battle_pollsceneleave_08fa84(void *);
extern "C" void cro_target_Battle_startsceneleave_08fb58(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_pollsceneselection_038340(void *);
extern "C" void cro_target_Battle_clearparticipantresult_08c318(void *);
extern "C" void cro_target_Battle_startsceneselection_0385ec(void *, unsigned, unsigned);

// CRO file offset 0x8530. Start the scene-leave event and wait for the scene to finish.
extern "C" unsigned battle_poll_scene_leave_event(Owner *owner, unsigned *stage, const EventOperands *arguments)
{
    const unsigned scene_slot = cro_target_Battle_eventsceneslot_08ec18(
        owner->battle, static_cast<Byte>(arguments->slot));
    if (*stage != 0)
        return cro_target_Battle_pollsceneleave_08fa84(owner->scene) != 0;
    if (owner->callback == cro_address_Battle_0085e4 && owner->callback_state == 0)
        return 1;
    if (!cro_target_Battle_skipsceneleavecheck_08e780(owner->battle) &&
        cro_target_Battle_isblockedleavemove_08c338(static_cast<unsigned short>(arguments->second)))
        return 1;
    cro_target_Battle_startsceneleave_08fb58(owner->scene, scene_slot,
        static_cast<unsigned short>(arguments->second));
    ++*stage;
    return 0;
}

// CRO file offset 0x8634. Start the participant selection and advance its event stage.
extern "C" unsigned battle_poll_scene_selection_event(Owner *owner, unsigned *stage, const EventOperands *arguments)
{
    switch (*stage) {
    case 0: {
        const unsigned slot = static_cast<Byte>(arguments->slot);
        const unsigned group = cro_target_Battle_three_090864(owner->battle, owner->context, slot);
        void *participant = cro_target_Battle_eventparticipant_09003c(owner->context, slot);
        const unsigned callback_idle = owner->callback == cro_address_Battle_0086e0 &&
            owner->callback_state == 0;
        cro_target_Battle_clearparticipantresult_08c318(participant);
        cro_target_Battle_startsceneselection_0385ec(owner->scene, group, callback_idle);
        break;
    }
    case 1:
        if (!cro_target_Battle_pollsceneselection_038340(owner->scene))
            return 0;
        break;
    default:
        return 1;
    }
    ++*stage;
    return 0;
}

extern "C" void cro_target_Battle_two_036af4(void *, unsigned);
extern "C" bool cro_target_Battle_one_0369a0(void *);

// CRO file offset 0x52b0.
extern "C" bool battle_poll_scene_event_at_0052b0(Owner *owner, unsigned *state, const EventOperands *arguments)
{
    switch (*state) {
    case 0: {
        unsigned slot = cro_target_Battle_three_090864(owner->battle, owner->context, static_cast<Byte>(arguments->slot));
        cro_target_Battle_two_036af4(owner->scene, slot);
        ++*state;
        break;
    }
    case 1:
        if (cro_target_Battle_one_0369a0(owner->scene))
            return true;
        break;
    }
    return false;
}
