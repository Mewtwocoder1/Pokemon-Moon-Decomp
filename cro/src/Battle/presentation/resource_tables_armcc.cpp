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

extern "C" ItemManagerState cro_address_Battle_0ac744;
extern "C" ItemManagerState cro_address_Battle_0ac8dc;
extern "C" ItemManagerState cro_address_Battle_0ac934;
extern "C" ItemManagerState cro_address_Battle_0acbd8;
extern "C" ItemManagerState cro_address_Battle_0accec;
extern "C" ItemManagerState cro_address_Battle_0acd20;
extern "C" const Byte cro_address_Battle_0ac748[];
extern "C" const Byte cro_address_Battle_0ac8d8[];
extern "C" const Byte cro_address_Battle_0acb80[][2];
extern "C" unsigned cro_target_Battle_seededtargetindex_000600(void *, unsigned);
extern "C" int cro_target_Battle_divide_000528(int, int);
extern "C" unsigned cro_target_Battle_divideunsigned_0001a8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_typeaffinity_001810(unsigned, Byte, signed char);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_itembuffer_000798(unsigned, void *);
extern "C" Resource *cro_target_Battle_itemmanageralloc_000210(unsigned, void *);
extern "C" Resource *cro_target_Battle_itemmanagerctor_001a88(Resource *, void *, unsigned, unsigned);

// CRO file offset 0xac6f4.
extern "C" unsigned battle_roll_target_category(unsigned category)
{
    if (category != 5)
        return category;
    const Byte roll = cro_target_Battle_seededtargetindex_000600(cro_address_Battle_0ac744.context, 100);
    for (Byte index = 0; index < 6; ++index)
        if (roll < cro_address_Battle_0ac748[index])
            return index;
    return category;
}

// CRO file offset 0xac880.
extern "C" unsigned battle_roll_category_chance(unsigned category, int divisor)
{
    if (category < 4) {
        Byte bound = cro_target_Battle_divide_000528(cro_address_Battle_0ac8d8[category], divisor);
        if (!bound)
            bound = 1;
        return static_cast<Byte>(cro_target_Battle_seededtargetindex_000600(cro_address_Battle_0ac8dc.context, bound)) == 0;
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0xac8e0.
extern "C" unsigned battle_collect_type_affinities(unsigned type, Byte *output)
{
    Byte count = 0;
    const ItemManagerState &state = cro_address_Battle_0ac934;
    for (unsigned i = 0; i < 18; ++i) {
        const unsigned selected_type = type;
        __schedule_barrier();
        const signed char mode = state.mode;
        __schedule_barrier();
        const unsigned affinity = cro_target_Battle_typeaffinity_001810(selected_type, static_cast<Byte>(i), mode);
        if (affinity == 6 || affinity == 0)
            output[count++] = static_cast<Byte>(i);
    }
    return count;
}

// CRO file offset 0xacb30.
extern "C" unsigned battle_apply_percentage_stage(unsigned value,unsigned stage)
{
    if (stage < 13) {
        const Byte *ratio = cro_address_Battle_0acb80[stage];
        const short numerator = ratio[0];
        __schedule_barrier();
        const unsigned denominator = ratio[1];
        __schedule_barrier();
        const short base = static_cast<short>(value);
        const unsigned result = cro_target_Battle_divideunsigned_0001a8(numerator * base, denominator);
        return static_cast<Byte>(result > 100 ? 100 : result);
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return value;
}

// CRO file offset 0xacb84.
extern "C" void battle_open_item_manager(void *context, Byte mode, void *heap)
{
    ItemManagerState &state = cro_address_Battle_0acbd8;
    state.context = context;
    state.buffer = cro_target_Battle_itembuffer_000798(1440, heap);
    Resource *manager = cro_target_Battle_itemmanageralloc_000210(16, heap);
    if (manager)
        manager = cro_target_Battle_itemmanagerctor_001a88(manager, heap, 1, 1);
    state.manager = manager;
    state.mode = mode;
}

// CRO file offset 0xacc2c.
extern "C" unsigned battle_random_unlisted_item(const unsigned short *excluded, unsigned excluded_count)
{
    ItemManagerState &state = cro_address_Battle_0accec;
    unsigned short *items = static_cast<unsigned short *>(state.buffer);
    unsigned short count = 0;
    for (unsigned short item = 1; item < 720; ++item) {
        bool found = false;
        for (unsigned i = 0; i < excluded_count; ++i) {
            if (excluded[i] == item) {
                found = true;
                break;
            }
        }
        if (!found)
            items[count++] = item;
    }
    if (!count)
        return 0;
    const unsigned short index = cro_target_Battle_seededtargetindex_000600(state.context, count);
    return static_cast<unsigned short *>(state.buffer)[index];
}

// CRO file offset 0xaccf0.
extern "C" unsigned battle_random_inclusive_range(unsigned first, unsigned second)
{
    unsigned low = first;
    if (first > second) {
        low = second;
        second = first;
    }
    const unsigned bound = second - low + 1;
    __schedule_barrier();
    return cro_target_Battle_seededtargetindex_000600(cro_address_Battle_0acd20.context, bound) + low;
}
