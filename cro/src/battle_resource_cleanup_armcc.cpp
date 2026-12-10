struct Resource;
struct ResourceMethods {
    void (*entries[9])(Resource *);
};
struct Resource {
    const ResourceMethods *methods;
};

struct ResourceSet {
    const void *methods;
    unsigned reserved[12];
    Resource *first;
    Resource *second;
    Resource *third;
};

struct LargeOwner {
    const void *methods;
    unsigned reserved[32];
    Resource *first;
    Resource *second;
};

extern "C" void cro_target_Battle_one_000208(void *);

static __forceinline void release_resources(ResourceSet *state)
{
    if (state->first)
        state->first->methods->entries[1](state->first);
    if (state->second)
        state->second->methods->entries[1](state->second);
    if (state->third)
        state->third->methods->entries[1](state->third);
}

extern "C" const unsigned char cro_address_Battle_04b034[];
extern "C" const unsigned char cro_address_Battle_094338[];
extern "C" const unsigned char cro_address_Battle_094390[];
extern "C" const unsigned char cro_address_Battle_094708[];
extern "C" const unsigned char cro_address_Battle_094760[];
extern "C" const unsigned char cro_address_Battle_094ab8[];
extern "C" const unsigned char cro_address_Battle_094b10[];
extern "C" const unsigned char cro_address_Battle_097140[];
extern "C" const unsigned char cro_address_Battle_097198[];
extern "C" const unsigned char cro_address_Battle_0f6ef8[];
extern "C" const unsigned char cro_address_Battle_0f70d0[];
extern "C" const unsigned char cro_address_Battle_0f72a8[];
extern "C" const unsigned char cro_address_Battle_0f7480[];

template<const unsigned char *Table>
static __forceinline void clear_owned_resources(LargeOwner *state)
{
    Resource *first = state->first;
    state->methods = Table;
    if (first) {
        first->methods->entries[6](first);
        state->first = 0;
    }
    if (state->second) {
        state->second->methods->entries[1](state->second);
        state->second = 0;
    }
}

// CRO file offset 0x4afe0.
extern "C" LargeOwner *battle_destroy_large_owner_at_04afe0(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_04b034>(state);
    return state;
}

// CRO file offset 0x942e0.
extern "C" void battle_destroy_large_owner_at_0942e0(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_094338>(state);
    cro_target_Battle_one_000208(state);
}

// CRO file offset 0x9433c.
extern "C" LargeOwner *battle_destroy_large_owner_at_09433c(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_094390>(state);
    return state;
}

// CRO file offset 0x946b0.
extern "C" void battle_destroy_large_owner_at_0946b0(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_094708>(state);
    cro_target_Battle_one_000208(state);
}

// CRO file offset 0x9470c.
extern "C" LargeOwner *battle_destroy_large_owner_at_09470c(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_094760>(state);
    return state;
}

// CRO file offset 0x94a60.
extern "C" void battle_destroy_large_owner_at_094a60(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_094ab8>(state);
    cro_target_Battle_one_000208(state);
}

// CRO file offset 0x94abc.
extern "C" LargeOwner *battle_destroy_large_owner_at_094abc(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_094b10>(state);
    return state;
}

// CRO file offset 0x970e8.
extern "C" void battle_destroy_large_owner_at_0970e8(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_097140>(state);
    cro_target_Battle_one_000208(state);
}

// CRO file offset 0x97144.
extern "C" LargeOwner *battle_destroy_large_owner_at_097144(LargeOwner *state)
{
    clear_owned_resources<cro_address_Battle_097198>(state);
    return state;
}

// CRO file offset 0xf6d24.
extern "C" void battle_release_resource_set_at_0f6d24(ResourceSet *state)
{
    release_resources(state);
}

// CRO file offset 0xf6e98.
extern "C" ResourceSet *battle_destroy_resource_set_at_0f6e98(ResourceSet *state)
{
    state->methods = cro_address_Battle_0f6ef8;
    release_resources(state);
    return state;
}

// CRO file offset 0xf6efc.
extern "C" void battle_release_resource_set_at_0f6efc(ResourceSet *state)
{
    release_resources(state);
}

// CRO file offset 0xf7070.
extern "C" ResourceSet *battle_destroy_resource_set_at_0f7070(ResourceSet *state)
{
    state->methods = cro_address_Battle_0f70d0;
    release_resources(state);
    return state;
}

// CRO file offset 0xf70d4.
extern "C" void battle_release_resource_set_at_0f70d4(ResourceSet *state)
{
    release_resources(state);
}

// CRO file offset 0xf7248.
extern "C" ResourceSet *battle_destroy_resource_set_at_0f7248(ResourceSet *state)
{
    state->methods = cro_address_Battle_0f72a8;
    release_resources(state);
    return state;
}

// CRO file offset 0xf72ac.
extern "C" void battle_release_resource_set_at_0f72ac(ResourceSet *state)
{
    release_resources(state);
}

// CRO file offset 0xf7420.
extern "C" ResourceSet *battle_destroy_resource_set_at_0f7420(ResourceSet *state)
{
    state->methods = cro_address_Battle_0f7480;
    release_resources(state);
    return state;
}
