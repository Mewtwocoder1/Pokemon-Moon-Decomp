typedef unsigned char Byte;

struct ListObject;
struct ListObjectMethods {
    void (*reserved[4])(ListObject *);
    void (*update)(ListObject *);
};
struct ListObject {
    const ListObjectMethods *methods;
};

extern "C" unsigned cro_target_Battle_three_0894e8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_one_0294f8(ListObject *);
extern "C" unsigned cro_target_Battle_one_0aa670(unsigned);
extern "C" void cro_target_Battle_two_000628(void *, unsigned);
extern "C" bool cro_target_Battle_three_0006b0(const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_079470(void *, unsigned);
extern "C" void cro_target_Battle_one_00419c(void *);
extern "C" void cro_target_Battle_one_00b230(void *);
extern "C" void cro_target_Battle_one_062da0(ListObject *);
extern "C" void cro_target_Battle_one_062d64(ListObject *);
extern "C" void cro_target_Battle_one_0618ac(ListObject *);
extern "C" void cro_target_Battle_two_061a3c(ListObject *, unsigned);

// CRO file offset 0x7548c.
extern "C" void battle_visit_slots_at_07548c(ListObject *const *state)
{
    for (int i = 0; i < 6; ++i) {
        ListObject *object = (state + i)[331];
        if (object)
            cro_target_Battle_one_062da0(object);
    }
}

// CRO file offset 0x76f2c.
extern "C" void battle_visit_slots_at_076f2c(ListObject *const *state)
{
    for (int i = 0; i < 6; ++i) {
        ListObject *object = (state + i)[331];
        if (object)
            cro_target_Battle_one_062d64(object);
    }
}

// CRO file offset 0x77c18.
extern "C" void battle_visit_slots_at_077c18(ListObject *const *state)
{
    for (int i = 0; i < 4; ++i) {
        ListObject *object = (state + i)[337];
        if (object)
            cro_target_Battle_one_0618ac(object);
    }
}

// CRO file offset 0xaf88c.
extern "C" void battle_visit_slots_at_0af88c(ListObject *const *state)
{
    for (int i = 0; i < 6; ++i) {
        ListObject *object = (state + i)[331];
        if (object)
            cro_target_Battle_two_061a3c(object, 40);
    }
}

// CRO file offset 0x754b8.
extern "C" void battle_visit_slots_at_0754b8(ListObject *const *state)
{
    for (int i = 0; i < 6; ++i) {
        ListObject *object = (state + i)[331];
        if (object)
            object->methods->update(object);
    }
}

// CRO file offset 0x306f8.
extern "C" void battle_dispatch_button_at_0306f8(void *, void *state, const void *button)
{
    if (cro_target_Battle_three_0006b0(button, 128, 0))
        cro_target_Battle_two_079470(state, 0);
}

// CRO file offset 0xe11c4.
extern "C" void battle_dispatch_button_at_0e11c4(void *, void *state, const void *button)
{
    if (cro_target_Battle_three_0006b0(button, 128, 0))
        cro_target_Battle_two_079470(state, 0);
}

// CRO file offset 0x2ce4c.
extern "C" void battle_clear_two_records_at_02ce4c(Byte *state)
{
    for (unsigned i = 0; i < 2; ++i)
        cro_target_Battle_two_000628(state + i * 96 + 4, 96);
}

// CRO file offset 0x582a4.
extern "C" void battle_initialize_lookup_bytes_at_0582a4(Byte *state)
{
    for (unsigned i = 0; i < 4; ++i)
        state[i + 4] = cro_target_Battle_one_0aa670(static_cast<Byte>(i));
}

// CRO file offset 0x10c38.
extern "C" void battle_update_enabled_slots_at_010c38(const Byte *state)
{
    for (unsigned i = 0; i < 4; ++i) {
        const Byte *mode = reinterpret_cast<const Byte *const *>(state)[3];
        unsigned owner = state[2660];
        unsigned index = static_cast<Byte>(i);
        unsigned tag = mode[101];
        bool enabled = cro_target_Battle_three_0894e8(owner, tag, index) != 0;
        __schedule_barrier();
        __nop();
        if (enabled)
            cro_target_Battle_one_00419c(reinterpret_cast<void *const *>(state + i * 4)[676]);
    }
}

// CRO file offset 0x8e504.
extern "C" void battle_update_enabled_slots_at_08e504(const Byte *state)
{
    for (unsigned i = 0; i < 4; ++i) {
        const Byte *mode = reinterpret_cast<const Byte *const *>(state)[3];
        unsigned owner = state[2660];
        unsigned index = static_cast<Byte>(i);
        unsigned tag = mode[101];
        bool enabled = cro_target_Battle_three_0894e8(owner, tag, index) != 0;
        __schedule_barrier();
        __nop();
        if (enabled)
            cro_target_Battle_one_00b230(reinterpret_cast<void *const *>(state + i * 4)[676]);
    }
}

// CRO file offset 0x73f48.
extern "C" bool battle_any_slot_enabled_at_073f48(ListObject *const *state)
{
    for (int i = 0; i < 6; ++i) {
        ListObject *object = (state + i)[331];
        if (object) {
            bool enabled = cro_target_Battle_one_0294f8(object) != 0;
            __schedule_barrier();
            __nop();
            if (enabled)
                return true;
        }
    }
    return false;
}
