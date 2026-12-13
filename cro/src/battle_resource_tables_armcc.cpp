typedef unsigned char Byte;

struct Resource;
struct ResourceMethods {
    void (*unused)(Resource *);
    void (*release)(Resource *);
};
struct Resource {
    const ResourceMethods *methods;
};

struct ExtendedOwner {
    const void *methods;
    unsigned reserved[15];
    Resource *first;
    Resource *second;
    Resource *third;
    Resource *fourth;
};

struct ItemManagerState {
    Byte mode;
    Byte pad[7];
    void *context;
    void *buffer;
    Resource *manager;
};

extern "C" ItemManagerState cro_address_Battle_0acc1c;
extern "C" const unsigned char cro_address_Battle_0f79cc[];
extern "C" const unsigned char cro_address_Battle_0f7a48[];
extern "C" void cro_target_Battle_one_000208(void *);
extern "C" void cro_target_Battle_one_001d98(unsigned short);
extern "C" unsigned cro_target_Battle_zero_001da0();
extern "C" unsigned cro_target_Battle_one_001da8(Byte);
extern "C" unsigned cro_target_Battle_one_001db0(Byte);
extern "C" void cro_target_Battle_one_0008e8(void *);

// CRO file offset 0xacacc.
extern "C" bool battle_check_evolution_level_at_0acacc(unsigned species, unsigned, unsigned level)
{
    cro_target_Battle_one_001d98(static_cast<unsigned short>(species));
    const unsigned count = cro_target_Battle_zero_001da0();
    for (unsigned i = 0; i < count; ++i) {
        const bool level_condition = cro_target_Battle_one_001da8(static_cast<Byte>(i)) == 4;
        __schedule_barrier();
        __nop();
        if (level_condition) {
            const unsigned required_level = cro_target_Battle_one_001db0(static_cast<Byte>(i));
            const bool too_low = level < required_level;
            __schedule_barrier();
            __nop();
            if (!too_low)
                return true;
        }
    }
    return false;
}

// CRO file offset 0xacbdc.
extern "C" void battle_close_item_manager_at_0acbdc()
{
    ItemManagerState &state = cro_address_Battle_0acc1c;
    Resource *manager = state.manager;
    if (manager) {
        manager->methods->release(manager);
        state.manager = 0;
    }
    if (state.buffer) {
        cro_target_Battle_one_0008e8(state.buffer);
        state.buffer = 0;
    }
}

static __forceinline void release_extended_resources(ExtendedOwner *owner)
{
    if (owner->first)
        owner->first->methods->release(owner->first);
    if (owner->second)
        owner->second->methods->release(owner->second);
    if (owner->third)
        owner->third->methods->release(owner->third);
    if (owner->fourth)
        owner->fourth->methods->release(owner->fourth);
}

// CRO file offset 0xf7588.
extern "C" void battle_release_extended_owner_at_0f7588(ExtendedOwner *owner)
{
    release_extended_resources(owner);
}

// CRO file offset 0xf7950.
extern "C" void battle_delete_extended_owner_at_0f7950(ExtendedOwner *owner)
{
    const void *table = cro_address_Battle_0f79cc;
    ExtendedOwner *state = owner;
    state->methods = table;
    __schedule_barrier();
    Resource *first = *reinterpret_cast<Resource *volatile *>(&owner->first);
    if (first)
        first->methods->release(first);
    if (state->second)
        state->second->methods->release(state->second);
    if (state->third)
        state->third->methods->release(state->third);
    if (state->fourth)
        state->fourth->methods->release(state->fourth);
    cro_target_Battle_one_000208(state);
}

// CRO file offset 0xf79d0.
extern "C" ExtendedOwner *battle_destroy_extended_owner_at_0f79d0(ExtendedOwner *owner)
{
    owner->methods = cro_address_Battle_0f7a48;
    release_extended_resources(owner);
    return owner;
}
