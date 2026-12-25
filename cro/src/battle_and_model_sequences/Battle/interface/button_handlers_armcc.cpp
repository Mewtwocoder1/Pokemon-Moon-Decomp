struct ButtonManager;
struct Responder;
struct ResponderMethods {
    void (*reserved[22])();
    void (*dispatch)(Responder *, unsigned);
};
struct Responder {
    const ResponderMethods *methods;
};
struct BattleCommand {
    unsigned reserved[3];
    const unsigned char *context;
};

extern "C" ButtonManager *cro_target_Battle_one_0010c8(Responder *);
extern "C" bool cro_target_Battle_two_001540(const ButtonManager *, unsigned);
extern "C" void cro_target_Battle_two_001588(ButtonManager *, unsigned);
extern "C" bool cro_target_Battle_one_0015c0(const Responder *);

// CRO file offset 0x79470.
extern "C" void battle_dispatch_visible_button_at_079470(Responder *owner, unsigned button)
{
    ButtonManager *manager = cro_target_Battle_one_0010c8(owner);
    if (cro_target_Battle_two_001540(manager, button)) {
        cro_target_Battle_two_001588(manager, button);
        if (!cro_target_Battle_one_0015c0(owner))
            owner->methods->dispatch(owner, button);
    }
}

// CRO file offset 0x79550.
extern "C" void battle_store_button_state_at_079550(unsigned char *state, unsigned char value)
{
    state[160] = value;
}

// CRO file offset 0x5e654.
extern "C" void battle_set_command_context_at_05e654(BattleCommand *command, const unsigned char *context)
{
    command->context = context;
}
