#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

static __forceinline unsigned reserve_first_resource_bit(BattleResourceBitmap *bitmap)
{
    const unsigned count = bitmap->word_count;
    for (unsigned word = 0; word < count; ++word) {
        unsigned *words = bitmap->words;
        const unsigned used = words[word];
        if (used == ~0u)
            continue;
        for (int bit = 0; bit < 32; ++bit) {
            if (!(used & (1u << bit))) {
                unsigned allocation = word * 32 + bit;

                words[word] = used | (1u << bit);
                return allocation;
            }
        }
    }
    cro_target_Battle_three_0001b8(0, 0, 0);
    return ~0u;
}

// CRO file offset 0x786a4. Reserve the first unused resource bit.
extern "C" void battle_reserve_slot_resource(BattleResourceOwner *owner, BattleSlotResources *slot, unsigned index)
{
    void *heap = owner->heap;
    __schedule_barrier();
    unsigned allocation = reserve_first_resource_bit(owner->bitmap);
    if (allocation == ~0u)
        cro_target_Battle_three_0001b8(0, 0, 0);
    BattleSlotResource *resource =
        cro_target_Battle_slotresourceallocate_000210(220, owner->methods->resolve_heap(owner, heap));
    if (resource)
        resource = cro_target_Battle_slotresourceconstruct_07437c(resource, owner);
    slot->tracked[index] = resource;
    resource->methods->initialize(resource, slot->buffers[index], owner->resource_context, allocation);
    resource = slot->tracked[index];
    resource->methods->set_mode(resource, false);
    cro_target_Battle_slotresourceattach_000800(owner->resource_list, slot->tracked[index], 64);
}

// CRO file offset 0x787b8. Reserve the first unused resource bit.
extern "C" void battle_reserve_configured_resource(BattleResourceOwner *owner, BattleSlotResources *slot, unsigned index)
{
    void *heap = owner->heap;
    __schedule_barrier();
    unsigned allocation = reserve_first_resource_bit(owner->bitmap);
    if (allocation == ~0u)
        cro_target_Battle_three_0001b8(0, 0, 0);
    BattleSlotResource *resource =
        cro_target_Battle_slotresourceallocate_000210(220, owner->methods->resolve_heap(owner, heap));
    if (resource)
        resource = cro_target_Battle_slotresourceconstruct_07437c(resource, owner);
    slot->tracked[index] = resource;
    resource->methods->initialize(resource, slot->buffers[index], owner->resource_context, allocation);
    resource = slot->tracked[index];
    resource->methods->set_mode(resource, true);
    resource = slot->tracked[index];
    resource->methods->set_position(resource, 0.0f, 0.0f, 5.0f);
    resource = slot->tracked[index];
    resource->methods->set_rotation(resource, 0.0f, 180.0f, 0.0f);
    resource = slot->tracked[index];
    resource->methods->set_scale(resource, 0.12f, 0.12f, 0.12f);
    cro_target_Battle_slotresourceattach_000800(owner->resource_list, slot->tracked[index], 64);
}
