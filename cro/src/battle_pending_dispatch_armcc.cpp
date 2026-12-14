struct Pending {
    unsigned active;
    unsigned value;
};
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void cro_target_Battle_words_01ec24(void *, unsigned);

// CRO file offset 0xcac18. Only the matching tail is placed.
extern "C" void battle_finish_pending_callback_at_0cac18(unsigned, void *state, unsigned expected, Pending *pending)
{
    if(cro_target_Battle_words_085a08(2)==expected && pending->active)
{
        cro_target_Battle_words_01ec24(state, pending->value & 255u);
        pending->active = 0;
    }
}
struct Owner;
struct Callback;
struct Methods {
    void (*reserved[3])();
    void (*dispatch)(Callback *, Owner *, unsigned, unsigned, unsigned);
};
struct Callback {
    const Methods *methods;
};
struct Owner {
    unsigned reserved[38];
    Callback *callback;
    unsigned char reserved_9c[16];
    unsigned char active;
};

// CRO file offset 0x98be0. Only the matching outgoing store is placed.
extern "C" unsigned battle_save_dispatch_argument_at_098be0(Owner *owner, unsigned first, unsigned second, unsigned third)
{
    Callback *callback = owner->callback;
    if (!callback || !owner->active)
        return 1;
    callback->methods->dispatch(callback, owner, first, second, third);
    return 1;
}
// CRO file offset 0xcb9a0. Only the matching tail is placed.
extern "C" void battle_finish_pending_callback_at_0cb9a0(
    unsigned, void *state, unsigned expected, Pending *pending)
{
    if (cro_target_Battle_words_085a08(3) == expected && pending->active) {
        cro_target_Battle_words_01ec24(state, pending->value & 255u);
        pending->active = 0;
    }
}


extern "C" void cro_target_Battle_words_0caca4(unsigned command, unsigned mode);

// CRO file offset 0xcac9c.
extern "C" void battle_prepare_pending_command_at_0cac9c()
{
    return cro_target_Battle_words_0caca4(87, 1);
}

extern "C" void cro_target_Battle_words_0cad08(unsigned command, unsigned mode);

// CRO file offset 0xcad00.
extern "C" void battle_prepare_pending_command_at_0cad00()
{
    return cro_target_Battle_words_0cad08(70, 1);
}

extern "C" void cro_target_Battle_words_0cad20(unsigned command, unsigned mode);

// CRO file offset 0xcad18.
extern "C" void battle_prepare_pending_command_at_0cad18()
{
    return cro_target_Battle_words_0cad20(84, 1);
}

extern "C" void cro_target_Battle_words_0cacd0(unsigned char *record, unsigned mode, unsigned value);

// CRO file offset 0xcacc4.
extern "C" void battle_prepare_pending_record_at_0cacc4(unsigned char *record)
{
    return cro_target_Battle_words_0cacd0(record + 4, 2, 0x5e4);
}
