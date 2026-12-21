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

struct ResourceValue {
    unsigned word;
};

struct UpdateResource;
struct UpdateMethods {
    void (*reserved[3])();
    const ResourceValue *(*value)(UpdateResource *);
};

struct UpdateResource {
    const UpdateMethods *methods;
};

struct ResourceSteps {
    unsigned count;
    int limit;
};

template<unsigned Count>
struct ResourceUpdateState {
    unsigned reserved[Count + 1];
    ResourceValue defaults[Count];
    ResourceValue current[Count];
    ResourceSteps steps;
    unsigned char finished;
    UpdateResource *resources[Count];
};

struct ScalarTween {
    unsigned reserved;
    float start;
    float end;
    float current;
    ResourceSteps steps;
    unsigned char finished;
};

template<unsigned Count>
struct VectorTween {
    unsigned reserved;
    float start[Count];
    float end[Count];
    float current[Count];
    ResourceSteps steps;
    unsigned char finished;
};

extern "C" void cro_target_Battle_one_000208(void *);
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_acos_000af8(float);
extern "C" float cro_target_Battle_sin_000b10(float);
extern "C" float cro_target_Battle_cos_000b18(float);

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
extern "C" const unsigned char cro_address_Battle_0f6e94[];
extern "C" const unsigned char cro_address_Battle_0f6ef8[];
extern "C" const unsigned char cro_address_Battle_0f706c[];
extern "C" const unsigned char cro_address_Battle_0f70d0[];
extern "C" const unsigned char cro_address_Battle_0f7244[];
extern "C" const unsigned char cro_address_Battle_0f72a8[];
extern "C" const unsigned char cro_address_Battle_0f741c[];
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

static __forceinline void finish_scalar_tween(ScalarTween *state)
{
    unsigned word;
    __builtin_memcpy(&word, &state->end, sizeof(word));
    state->finished = 1;
    __builtin_memcpy(&state->current, &word, sizeof(word));
}

// CRO file offset 0xf6c0c, including the conversion constant at 0xf6c90.
extern "C" float *battle_ease_from_start_at_0f6c0c(ScalarTween *state)
{
    if (state->finished != 1) {
        ResourceSteps steps = state->steps;
        ++steps.count;
        state->steps.count = steps.count;
        if (steps.limit > static_cast<int>(steps.count)) {
            float progress = static_cast<float>(
                static_cast<int>(static_cast<unsigned>(steps.limit) - steps.count)) / steps.limit;
            float angle = cro_target_Battle_asin_000af0(progress);
            float wave = cro_target_Battle_cos_000b18(angle * 40.7436637878418f);
            state->current = state->start + (state->end - state->start) * wave;
        } else {
            finish_scalar_tween(state);
        }
    }
    return &state->current;
}

// CRO file offset 0xf6c9c, including the conversion constant at 0xf6d18.
extern "C" float *battle_ease_from_end_at_0f6c9c(ScalarTween *state)
{
    if (state->finished != 1) {
        ResourceSteps steps = state->steps;
        ++steps.count;
        state->steps.count = steps.count;
        if (steps.limit > static_cast<int>(steps.count)) {
            float progress = static_cast<float>(static_cast<int>(steps.count)) / steps.limit;
            float angle = cro_target_Battle_acos_000af8(progress);
            float wave = cro_target_Battle_sin_000b10(angle * 40.7436637878418f);
            state->current = state->end - (state->end - state->start) * wave;
        } else {
            finish_scalar_tween(state);
        }
    }
    return &state->current;
}

template<unsigned Index, unsigned Count>
struct ResourceSlots {
    static __forceinline void update(ResourceUpdateState<Count> *state)
    {
        if (state->resources[Index])
            state->current[Index].word =
                state->resources[Index]->methods->value(state->resources[Index])->word;
        ResourceSlots<Index + 1, Count>::update(state);
    }

    static __forceinline void restore(ResourceUpdateState<Count> *state)
    {
        unsigned word = state->defaults[Index].word;
        state->current[Index].word = word;
        __schedule_barrier();
        ResourceSlots<Index + 1, Count>::restore(state);
    }
};

template<unsigned Count>
struct ResourceSlots<Count, Count> {
    static __forceinline void update(ResourceUpdateState<Count> *) {}
    static __forceinline void restore(ResourceUpdateState<Count> *) {}
};

template<unsigned Count>
static __forceinline ResourceValue *update_resource_values(ResourceUpdateState<Count> *state)
{
    if (state->finished != 1) {
        ResourceSteps steps = state->steps;
        ++steps.count;
        state->steps.count = steps.count;
        if (steps.limit > static_cast<int>(steps.count)) {
            ResourceSlots<0, Count>::update(state);
        } else {
            unsigned char finished = 1;
            ResourceSlots<0, Count>::restore(state);
            state->finished = finished;
        }
    }
    return state->current;
}

// CRO file offsets 0xf6d7c, 0xf6f54, 0xf712c, and 0xf7304.
extern "C" ResourceValue *battle_update_resource_values_at_0f6d7c(ResourceUpdateState<3> *state)
{
    return update_resource_values(state);
}

template<unsigned Index, unsigned Count>
struct TweenAxes {
    static __forceinline void copy_start(float *to, const float *from)
    {
        to[Index] = from[Index];
        TweenAxes<Index + 1, Count>::copy_start(to, from);
    }

    static __forceinline void copy_current(float *to, const float *from)
    {
        to[Index] = from[Index];
        __schedule_barrier();
        TweenAxes<Index + 1, Count>::copy_current(to, from);
    }

    static __forceinline void copy_end(float *to, const float *from)
    {
        __builtin_memcpy(to + Index, from + Index, sizeof(float));
        TweenAxes<Index + 1, Count>::copy_end(to, from);
    }
};

template<unsigned Count>
struct TweenAxes<Count, Count> {
    static __forceinline void copy_start(float *, const float *) {}
    static __forceinline void copy_current(float *, const float *) {}
    static __forceinline void copy_end(float *, const float *) {}
};

template<unsigned Count>
static __forceinline void initialize_vector_tween(
    VectorTween<Count> *state, const float *start, const float *end, int limit)
{
    TweenAxes<0, Count>::copy_start(state->start, start);
    TweenAxes<0, Count - 1>::copy_current(state->current, start);
    __builtin_memcpy(state->current + Count - 1, start + Count - 1, sizeof(float));
    __schedule_barrier();
    TweenAxes<0, Count>::copy_end(state->end, end);
    ResourceSteps pair = {0, limit};
    state->steps = pair;
    state->finished = 0;
}

// CRO file offset 0xf7484.
extern "C" void battle_initialize_vector_tween_at_0f7484(
    VectorTween<3> *state, const float *start, const float *end, int limit)
{
    initialize_vector_tween(state, start, end, limit);
}

// CRO file offset 0xf74e0.
extern "C" void battle_initialize_vector_tween_at_0f74e0(
    VectorTween<4> *state, const float *start, const float *end, int limit)
{
    initialize_vector_tween(state, start, end, limit);
}

// CRO file offset 0xf7554.
extern "C" void battle_initialize_scalar_tween_at_0f7554(
    ScalarTween *state, const float *start, const float *end, int limit)
{
    __builtin_memcpy(&state->start, start, sizeof(float));
    unsigned current;
    __builtin_memcpy(&current, start, sizeof(current));
    ResourceSteps *steps = &state->steps;
    __schedule_barrier();
    __builtin_memcpy(&state->current, &current, sizeof(current));
    unsigned last;
    __builtin_memcpy(&last, end, sizeof(last));
    ResourceSteps pair = {0, limit};
    __builtin_memcpy(&state->end, &last, sizeof(last));
    *steps = pair;
    state->finished = 0;
}

// CRO file offset 0xf75f8.
extern "C" ResourceValue *battle_update_resource_values_at_0f75f8(ResourceUpdateState<4> *state)
{
    return update_resource_values(state);
}

template<const unsigned char *Table>
static __forceinline void delete_resource_set(ResourceSet *owner)
{
    const void *table = Table;
    ResourceSet *state = owner;
    state->methods = table;
    __schedule_barrier();
    Resource *first = *reinterpret_cast<Resource *volatile *>(&owner->first);
    if (first)
        first->methods->entries[1](first);
    if (state->second)
        state->second->methods->entries[1](state->second);
    if (state->third)
        state->third->methods->entries[1](state->third);
    cro_target_Battle_one_000208(state);
}

// CRO file offset 0xf6e30.
extern "C" void battle_delete_resource_set_at_0f6e30(ResourceSet *state)
{
    delete_resource_set<cro_address_Battle_0f6e94>(state);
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

// CRO file offset 0xf7008.
extern "C" void battle_delete_resource_set_at_0f7008(ResourceSet *state)
{
    delete_resource_set<cro_address_Battle_0f706c>(state);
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

// CRO file offset 0xf71e0.
extern "C" void battle_delete_resource_set_at_0f71e0(ResourceSet *state)
{
    delete_resource_set<cro_address_Battle_0f7244>(state);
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

// CRO file offset 0xf73b8.
extern "C" void battle_delete_resource_set_at_0f73b8(ResourceSet *state)
{
    delete_resource_set<cro_address_Battle_0f741c>(state);
}

// CRO file offset 0xf7420.
extern "C" ResourceSet *battle_destroy_resource_set_at_0f7420(ResourceSet *state)
{
    state->methods = cro_address_Battle_0f7480;
    release_resources(state);
    return state;
}

extern "C" void *cro_address_Battle_02d040;
extern "C" void cro_target_Battle_one_000268(void *);

// CRO file offset 0x2d01c.
extern "C" void battle_release_global_resource_at_02d01c()
{
    if (cro_address_Battle_02d040) {
        cro_target_Battle_one_000268(cro_address_Battle_02d040);
        cro_address_Battle_02d040 = 0;
    }
}

extern "C" const unsigned char cro_address_Battle_0a8530[];
extern "C" const unsigned char cro_address_Battle_0a856c[];
extern "C" const unsigned char cro_address_Battle_0a8acc[];
extern "C" const unsigned char cro_address_Battle_0a8b08[];

template<class T> static __forceinline T &attachment_field(void *owner, unsigned offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(owner) + offset);
}

typedef void (*AttachmentRelease)(void *);

static __forceinline void clear_nested_attachment(
    void *owner, const unsigned char *methods, unsigned offset, unsigned method, bool clear)
{
    void *resource = attachment_field<void *>(owner, offset);
    attachment_field<const unsigned char *>(owner, 0) = methods;
    if (resource) {
        attachment_field<AttachmentRelease>(attachment_field<void *>(resource, 0), method)(resource);
        if (clear)
            attachment_field<void *>(owner, offset) = 0;
    }
}

// CRO file offset 0xa84f4.
extern "C" void battle_delete_nested_attachment_at_0a84f4(void *owner)
{
    clear_nested_attachment(owner, cro_address_Battle_0a8530, 4, 32, true);
    cro_target_Battle_one_000208(owner);
}

// CRO file offset 0xa8534.
extern "C" void *battle_clear_nested_attachment_at_0a8534(void *owner)
{
    clear_nested_attachment(owner, cro_address_Battle_0a856c, 4, 32, true);
    return owner;
}

// CRO file offset 0xa8a90.
extern "C" void battle_delete_nested_attachment_at_0a8a90(void *owner)
{
    clear_nested_attachment(owner, cro_address_Battle_0a8acc, 4, 32, true);
    cro_target_Battle_one_000208(owner);
}

// CRO file offset 0xa8ad0.
extern "C" void *battle_clear_nested_attachment_at_0a8ad0(void *owner)
{
    clear_nested_attachment(owner, cro_address_Battle_0a8b08, 4, 32, true);
    return owner;
}

extern "C" const unsigned char cro_address_Battle_0a9224[];
extern "C" const unsigned char cro_address_Battle_0a9260[];

// CRO file offset 0xa91e8.
extern "C" void battle_delete_nested_attachment_at_0a91e8(void *owner)
{
    clear_nested_attachment(owner, cro_address_Battle_0a9224, 4, 32, true);
    cro_target_Battle_one_000208(owner);
}

// CRO file offset 0xa9228.
extern "C" void *battle_clear_nested_attachment_at_0a9228(void *owner)
{
    clear_nested_attachment(owner, cro_address_Battle_0a9260, 4, 32, true);
    return owner;
}

extern "C" unsigned char cro_address_Battle_0aa488[];
extern "C" unsigned cro_target_Battle_three_0651a4(void *, void *, unsigned);

// CRO file offset 0xaa450.
extern "C" bool battle_initialize_global_status_at_0aa450()
{
    unsigned char *state = cro_address_Battle_0aa488;
    if (!state[17]) {
        unsigned result = cro_target_Battle_three_0651a4(
            state + 820, attachment_field<void *>(state, 0), 7);
        state[17] = result;
        return result != 0;
    }
    return true;
}

// CRO file offset 0xf6aec. Advance a linear scalar tween.
extern "C" float *battle_update_linear_scalar_tween(ScalarTween *state)
{
    if (state->finished != 1) {
        ResourceSteps steps = state->steps;
        ++steps.count;
        state->steps.count = steps.count;
        const int elapsed = static_cast<int>(steps.count);
        if (steps.limit > elapsed) {
            const float end = static_cast<volatile ScalarTween *>(state)->end;
            const float start = state->start;
            const float distance = end - start;
            state->current = (distance * static_cast<float>(elapsed)) / steps.limit + start;
        } else {
            finish_scalar_tween(state);
        }
    }
    return &state->current;
}

// CRO file offset 0xf6b60. Advance a cosine-eased scalar tween.
extern "C" float *battle_update_cosine_scalar_tween(ScalarTween *state)
{
    if (state->finished != 1) {
        ResourceSteps steps = state->steps;
        ++steps.count;
        state->steps.count = steps.count;
        if (steps.limit > static_cast<int>(steps.count)) {
            const float elapsed_float = static_cast<float>(static_cast<int>(steps.count));
            const float limit_float = static_cast<float>(steps.limit);
            const float pi = 3.14159265f;
            const float progress = elapsed_float / limit_float;
            float angle = pi;
            angle += progress * pi;
            const float cosine = cro_target_Battle_cos_000b18(angle * 40.7436637878418f);
            const float shifted = cosine + 1.0f;
            const float wave = shifted * 0.5f;
            state->current = state->start + (state->end - state->start) * wave;
        } else {
            finish_scalar_tween(state);
        }
    }
    return &state->current;
}
