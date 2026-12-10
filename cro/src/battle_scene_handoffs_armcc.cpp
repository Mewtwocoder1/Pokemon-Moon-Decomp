#include "leaf_fields.hpp"
namespace {

typedef unsigned char Byte;
typedef unsigned (*ReadMethod)(void *);

struct SelectionState {
    Byte reserved[2620];
    void *table;
    Byte reserved_after_table[62];
    Byte group;
    Byte reserved_before_flags[6];
    Byte selection_locked;
    Byte selecting;
    Byte selected_entry;
};

struct AnimationPair {
    unsigned start;
    unsigned finish;
};

struct AnimationState {
    Byte reserved[8];
    void *display;
    unsigned reserved_after_display;
    unsigned layout;
    unsigned reserved_after_layout;
    void *panes[2];
    AnimationPair indices[2];
    Byte current;
};

struct ColorTable {
    unsigned header;
    unsigned colors[4][19];
};

struct RenderBuffers {
    Byte *start;
    Byte *commands;
};

} // namespace

extern "C" const void *cro_target_Battle_read_08d1c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_halfword_0dde94(const void *);
extern "C" unsigned cro_target_Battle_halfword_0de0e8(const void *);
extern "C" unsigned cro_target_Battle_halfword_0de3b0(const void *);
extern "C" const Byte *cro_target_Battle_read_0df33c(const void *, unsigned, unsigned);
extern "C" const Byte *cro_target_Battle_address_0de774(const Byte *);
extern "C" void *cro_target_Battle_slot_076a34(void *);
extern "C" void cro_target_Battle_update_09ba5c(void *, unsigned);
extern "C" void cro_target_Battle_initialize_000968(void *, const void *);
extern "C" Byte *cro_target_Battle_render_000958(void *, unsigned);
extern "C" void cro_target_Battle_render_0372f8(void *);

extern "C" unsigned cro_target_Battle_finished_0004d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_visible_0004c0(void *, void *, bool);
extern "C" bool cro_target_Battle_check_07f708(unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_dispatch_0999b0(void *, unsigned);
extern "C" unsigned cro_target_Battle_poll_03ec78(AnimationState *);
extern "C" unsigned cro_target_Battle_finish_03eca8(AnimationState *);
extern "C" unsigned cro_target_Battle_color_043978(const ColorTable *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_color_0df4dc(const ColorTable *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_selected_0af1a4(void *);
extern "C" void *cro_target_Battle_ui_000d90(void *);
extern "C" void *cro_target_Battle_layout_000650(void *, unsigned);
extern "C" void *cro_target_Battle_pane_000658(void *, unsigned);
extern "C" void *cro_target_Battle_finish_0afb6c(void *, unsigned);

extern "C" void cro_target_Battle_select_011064(SelectionState *);
extern "C" void cro_target_Battle_find_08ac04(Byte *, Byte *, SelectionState *, void *, unsigned);

static __forceinline unsigned read_checked_color(unsigned group, const ColorTable *table, unsigned color)
{
    if (!cro_target_Battle_check_07f708(group) || color >= 19) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    return table->colors[group][color];
}

// CRO file offset 0x1105c.
extern "C" void battle_select_for_child_state_at_01105c(const void *owner)
{
    cro_target_Battle_select_011064(cro::field<SelectionState *>(owner, 4));
}

// CRO file offset 0x11064.
extern "C" void battle_select_entry_if_unlocked_at_011064(SelectionState *state)
{
    if (state->selection_locked)
        return;

    state->selecting = 1;
    Byte found = 0;
    const unsigned group = state->group;
    cro_target_Battle_find_08ac04(&found, &state->selected_entry, state, state->table, group);
}

// CRO file offset 0xdde80.
extern "C" unsigned battle_read_selected_halfword_at_0dde80(void *owner, const unsigned *key)
{
    return cro_target_Battle_halfword_0dde94(cro_target_Battle_read_08d1c4(owner, *key));
}

// CRO file offset 0xdde94.
extern "C" unsigned battle_read_selected_halfword_at_0dde94(const void *record)
{
    return cro::field<unsigned short>(record, 576);
}

// CRO file offset 0xde0d4.
extern "C" unsigned battle_read_selected_halfword_at_0de0d4(void *owner, const unsigned *key)
{
    return cro_target_Battle_halfword_0de0e8(cro_target_Battle_read_08d1c4(owner, *key));
}

// CRO file offset 0xde0e8.
extern "C" unsigned battle_read_selected_halfword_at_0de0e8(const void *record)
{
    return cro::field<unsigned short>(record, 20);
}

// CRO file offset 0xde39c.
extern "C" unsigned battle_read_selected_halfword_at_0de39c(void *owner, const unsigned *key)
{
    return cro_target_Battle_halfword_0de3b0(cro_target_Battle_read_08d1c4(owner, *key));
}

// CRO file offset 0xde3b0.
extern "C" unsigned battle_read_selected_halfword_at_0de3b0(const void *record)
{
    return cro::field<unsigned short>(record, 12);
}

// CRO file offset 0xde754.
extern "C" const Byte *battle_get_table_record_payload_at_0de754(const void *owner, unsigned column, unsigned row)
{
    const void *table_owner = cro::field<const void *>(owner, 8);
    return cro_target_Battle_address_0de774(cro_target_Battle_read_0df33c(table_owner, row, column));
}

// CRO file offset 0xde774.
extern "C" const Byte *battle_get_record_payload_at_0de774(const Byte *record)
{
    return record + 8;
}

// CRO file offset 0x9ba40.
extern "C" void battle_set_active_scene_halfword_at_09ba40(void *owner, unsigned value)
{
    void *record = cro_target_Battle_slot_076a34(cro::field<void *>(owner, 216));
    cro_target_Battle_update_09ba5c(record, value);
}

// CRO file offset 0x9ba5c.
extern "C" void battle_set_scene_halfword_at_09ba5c(void *record, unsigned value)
{
    cro::field<unsigned short>(record, 142) = value;
}

// CRO file offset 0x372d4.
extern "C" void battle_initialize_accessor_and_renderer_at_0372d4(void *owner)
{
    const void *data = *cro::field<const void **>(owner, 16);
    cro_target_Battle_initialize_000968(cro::field<void *>(owner, 12), data);
    cro_target_Battle_render_0372f8(cro::field<void *>(owner, 4));
}

// CRO file offset 0x372f8.
extern "C" void battle_initialize_renderer_buffers_at_0372f8(Byte *renderer)
{
    Byte *start = cro_target_Battle_render_000958(renderer + 708, 0);
    Byte **slot = reinterpret_cast<Byte **>(renderer + 712);
    *slot++ = start;
    const RenderBuffers buffers = {start, start + 1606};
    *reinterpret_cast<RenderBuffers *>(slot) = buffers;
}

// CRO file offset 0x3ec70.
extern "C" unsigned battle_poll_scene_animation_start_at_03ec70(const void *owner)
{
    return cro_target_Battle_poll_03ec78(cro::field<AnimationState *>(owner, 1368));
}

// CRO file offset 0x3ec78.
extern "C" unsigned battle_poll_animation_start_at_03ec78(AnimationState *scene)
{
    const unsigned index = scene->current;
    const unsigned done = cro_target_Battle_finished_0004d0(
        scene->display, scene->layout, scene->indices[index].start);
    return done ? 1 : 0;
}

// CRO file offset 0x3eca0.
extern "C" unsigned battle_poll_scene_animation_finish_at_03eca0(const void *owner)
{
    return cro_target_Battle_finish_03eca8(cro::field<AnimationState *>(owner, 1368));
}

// CRO file offset 0x3eca8.
extern "C" unsigned battle_poll_animation_finish_at_03eca8(AnimationState *scene)
{
    const unsigned index = scene->current;
    const unsigned done = cro_target_Battle_finished_0004d0(
        scene->display, scene->layout, scene->indices[index].finish);
    if (done) {
        cro_target_Battle_visible_0004c0(scene->display, scene->panes[scene->current], false);
        return 1;
    }
    return 0;
}

// CRO file offset 0x43970.
extern "C" unsigned battle_read_scene_color_at_043970(const void *owner, unsigned group, unsigned color)
{
    return cro_target_Battle_color_043978(cro::field<const ColorTable *>(owner, 816), group, color);
}

// CRO file offset 0x43978.
extern "C" unsigned battle_read_checked_color_at_043978(const ColorTable *table, unsigned group, unsigned color)
{
    return read_checked_color(group, table, color);
}

// CRO file offset 0xaf198.
extern "C" unsigned battle_dispatch_active_scene_selection_at_0af198(const void *owner)
{
    const void *child = cro::field<const void *>(owner, 4);
    return cro_target_Battle_selected_0af1a4(cro::field<void *>(child, 216));
}

// CRO file offset 0xaf1a4.
extern "C" unsigned battle_dispatch_scene_selection_at_0af1a4(void *state)
{
    void *scene = cro::field<void *>(state, 4);
    const unsigned selected = cro::field<ReadMethod>(cro::field<void *>(scene, 0), 308)(scene);
    void *target = cro::field<void *>(state, 1064);
    return cro_target_Battle_dispatch_0999b0(target, selected);
}

// CRO file offset 0xdf4d4.
extern "C" unsigned battle_read_scene_color_at_0df4d4(const void *owner, unsigned group, unsigned color)
{
    return cro_target_Battle_color_0df4dc(cro::field<const ColorTable *>(owner, 816), group, color);
}

// CRO file offset 0xdf4dc.
extern "C" unsigned battle_read_checked_color_at_0df4dc(const ColorTable *table, unsigned group, unsigned color)
{
    return read_checked_color(group, table, color);
}

// CRO file offset 0xafb1c.
extern "C" void *battle_hide_scene_selection_pane_at_0afb1c(void *scene)
{
    void *display = cro_target_Battle_ui_000d90(scene);
    void *pane = cro_target_Battle_pane_000658(cro_target_Battle_layout_000650(scene, 0), 108);
    cro_target_Battle_visible_0004c0(display, pane, false);
    reinterpret_cast<Byte *>(scene)[293] = 0;

    void *child = cro::field<void *>(scene, 148);
    return cro_target_Battle_finish_0afb6c(cro::field<void *>(child, 216), 1);
}

// CRO file offset 0xafb6c.
extern "C" void *battle_finish_scene_hide_at_0afb6c(void *child, unsigned)
{
    return child;
}
