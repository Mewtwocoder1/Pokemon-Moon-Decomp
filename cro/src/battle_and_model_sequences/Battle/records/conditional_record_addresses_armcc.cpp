#include "../../../leaf_fields.hpp"

struct EffectSlotList {
    void *roster;
    unsigned char slots[5], count, missing;
};

struct EffectFirstSlot {
    const EffectSlotList *list;
    const unsigned char *selected;
    unsigned code;
};

struct EffectSecondSlot {
    const EffectSlotList *list;
    unsigned first;
    const unsigned char *selected;
};

struct SceneStreamLength {
    unsigned offset;
    unsigned count;
    const unsigned char **data;
    unsigned extent;
};

struct RenderFlagSelection {
    unsigned first;
    unsigned second;
    unsigned selected;
};

// CRO file offsets 0x1a8a0, 0x1a8a4, 0x1aa60, 0x1aa64.
extern "C" __value_in_regs EffectFirstSlot battle_select_reported_effect_slot(const EffectSlotList *list, unsigned count, unsigned code, unsigned minimum_count)
{
    EffectFirstSlot result = {list, count > minimum_count ? &list->slots[0] : &list->missing, code};
    return result;
}

// CRO file offsets 0x1a8f0, 0x1a8f4, 0x1aaac, 0x1aab0.
extern "C" __value_in_regs EffectSecondSlot battle_select_reported_secondary_slot(const EffectSlotList *list, unsigned first, unsigned count, unsigned minimum_count)
{
    EffectSecondSlot result = {list, first, count > minimum_count ? &list->slots[0] : &list->missing};
    return result;
}

// CRO file offset 0xa0360.
extern "C" __value_in_regs RenderFlagSelection battle_select_actor_render_flag(unsigned first, unsigned second, unsigned condition)
{
    RenderFlagSelection result = {first, second, condition == 0 ? first : second};
    return result;
}

// CRO file offset 0x8dc58.
extern "C" __value_in_regs SceneStreamLength battle_read_nonempty_scene_stream_extent(unsigned offset, unsigned count, const unsigned char **data, unsigned extent, unsigned minimum_length)
{
    if ((extent & 0x7fffffffu) > minimum_length) extent &= 0x7fffffffu;
    SceneStreamLength result = {offset, count, data, extent};
    return result;
}
