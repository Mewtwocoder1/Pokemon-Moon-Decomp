typedef unsigned char Byte;

struct Owner {
    void *battle;
    unsigned unknown[2];
    void *context;
    Byte reserved[60];
    void *display;
    Byte unknown2[2736];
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
