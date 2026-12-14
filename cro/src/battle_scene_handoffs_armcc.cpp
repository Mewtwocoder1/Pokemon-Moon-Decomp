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

struct AnimationModeSource;
struct AnimationModeMethods {
    void (*reserved[31])();
    unsigned (*mode)(AnimationModeSource *);
};

struct AnimationModeSource {
    const AnimationModeMethods *methods;
};

struct AnimationGroup {
    unsigned reserved;
    AnimationModeSource *source;
    Byte padding[1388];
    Byte layers[4];
    Byte unused[28];
    void *layout;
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

// Each placement has its own relative call to the animation import.
#define BATTLE_ANIMATION_GROUP_POLL(name) \
    extern "C" unsigned name(AnimationGroup *group) \
    { \
        if (group->source->methods->mode(group->source) == 2) { \
            int index = 0; \
            do { \
                unsigned ready = cro_target_Battle_finished_0004d0( \
                    group->layout, 0, group->layers[index]); \
                bool waiting = ready == 0; \
                __schedule_barrier(); \
                __nop(); \
                if (waiting) \
                    return ready; \
                ++index; \
            } while (index < 4); \
        } \
        return 1; \
    }

// CRO file offsets 0xb06f4 and 0xb074c.
BATTLE_ANIMATION_GROUP_POLL(battle_poll_animation_group_at_0b06f4)
BATTLE_ANIMATION_GROUP_POLL(battle_poll_animation_group_at_0b074c)
#undef BATTLE_ANIMATION_GROUP_POLL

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

namespace {

struct SceneRefreshState {
    Byte reserved[116];
    Byte mode;
};

struct ScenePaneOwner {
    Byte reserved[12];
    void *state;
    void *view;
    Byte padding[12];
    void *pane;
    unsigned unknown;
    void *fallback;
    Byte reserved_before_dirty[116];
    Byte dirty;
};

} // namespace

extern "C" unsigned cro_target_Battle_query_091660(void *);
extern "C" void cro_target_Battle_visibility_0004c0(void *, void *, unsigned);
extern "C" int cro_target_Battle_query_02da4c(SceneRefreshState *);
extern "C" void cro_target_Battle_refresh_07a41c(SceneRefreshState *);
extern "C" void cro_target_Battle_activate_000de0(void *, unsigned);
extern "C" void cro_target_Battle_update_0702d8(void *);

// CRO file offset 0x2925c.
extern "C" void battle_update_scene_pane_at_02925c(ScenePaneOwner *owner, void *state)
{
    ScenePaneOwner *view = owner;
    owner->state = state;
    if (cro_target_Battle_query_091660(state)) {
        cro_target_Battle_visibility_0004c0(view->view, view->pane, 0);
    } else {
        const bool show = !cro_target_Battle_query_091660(view->state);
        __schedule_barrier();
        __nop();
        if (show || view->fallback)
            cro_target_Battle_visibility_0004c0(view->view, view->pane, 1);
    }
    view->dirty = 1;
}

// CRO file offset 0x2d61c.
extern "C" void battle_refresh_scene_when_needed_at_02d61c(SceneRefreshState *state)
{
    if (cro_target_Battle_query_02da4c(state) || state->mode != 2)
        cro_target_Battle_refresh_07a41c(state);
}

// CRO file offset 0x464cc.
extern "C" void battle_activate_scene_and_update_at_0464cc(void *owner)
{
    cro_target_Battle_activate_000de0(owner, 1);
    cro_target_Battle_update_0702d8(owner);
}

namespace {

struct SceneRenderNode {
    unsigned reserved;
    void *drawable;
};

struct SceneRenderSource {
    Byte reserved[160];
    SceneRenderNode *node;
};

struct SceneRenderBinding {
    Byte reserved[708];
    void *first_path;
    void *second_path;
    unsigned unknown;
    SceneRenderSource *source;
    unsigned state;
};

} // namespace

extern "C" void cro_target_Battle_remove_001050(void *, void *);
extern "C" void cro_target_Battle_remove_001058(void *, void *);

// CRO file offset 0x47454.
extern "C" Byte *battle_reserve_scene_record_at_047454(Byte *pool)
{
    unsigned index = cro::field<unsigned>(pool, 0);
    if (index >= 12) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return pool + 576;
    }

    Byte *entry = pool + 4 + 52 * index;
    cro::field<unsigned>(pool, 0) = index + 1;
    return entry;
}

// CRO file offset 0x4e4ec.
extern "C" void battle_remove_scene_render_target_at_04e4ec(
    SceneRenderBinding *owner, SceneRenderSource *source)
{
    SceneRenderNode *node = source->node;
    cro_target_Battle_remove_001050(owner->first_path, node->drawable);
    node = source->node;
    cro_target_Battle_remove_001058(owner->second_path, node->drawable);
    owner->source = source;
    owner->state = 2;
}

namespace {

struct SceneCommandContext {
    Byte reserved[216];
    void *context;
};

struct SceneCommandReceiver;
struct SceneCommandMethods {
    Byte reserved[324];
    unsigned (*query)(SceneCommandReceiver *);
};

struct SceneCommandReceiver {
    const SceneCommandMethods *methods;
    Byte reserved[228];
    void *receiver;
};

} // namespace

extern "C" void cro_target_Battle_read_000e80(void *, Byte *, unsigned);
extern "C" void cro_target_Battle_first_07548c(void *);
extern "C" void cro_target_Battle_second_076f2c(void *);
extern "C" void cro_target_Battle_read_0005b0(void *, unsigned *, unsigned);
extern "C" unsigned cro_target_Battle_get_07b448(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_apply_03c1f8(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_send_055ce4(void *, unsigned, SceneCommandReceiver *);

// CRO file offset 0x50eb0.
extern "C" void battle_apply_scene_choice_at_050eb0(void *command, SceneCommandContext *scene)
{
    Byte value;
    cro_target_Battle_read_000e80(command, &value, 1);
    if (value) {
        cro_target_Battle_first_07548c(scene->context);
    } else {
        void *context = scene->context;
        __schedule_barrier();
        __nop();
        cro_target_Battle_second_076f2c(context);
    }
}

// CRO file offset 0x56fdc.
extern "C" void battle_apply_scene_command_at_056fdc(void *command, void *scene)
{
    unsigned key;
    cro_target_Battle_read_0005b0(command, &key, 1);
    unsigned value = cro_target_Battle_get_07b448(scene, key, 0);
    cro_target_Battle_apply_03c1f8(scene, value, 1, 1);
}

// CRO file offset 0x59ea0.
extern "C" void battle_send_scene_command_at_059ea0(void *command, SceneCommandReceiver *scene)
{
    unsigned key;
    cro_target_Battle_read_0005b0(command, &key, 1);
    unsigned value = scene->methods->query(scene);
    cro_target_Battle_send_055ce4(scene->receiver, value, scene);
}

extern "C" void cro_target_Battle_delete_001040(void *, void *);
extern "C" void cro_target_Battle_delete_001048(void *, void *);

// CRO file offset 0x4e4bc. Place the return and tail call at 0x4e4e4.
extern "C" void battle_delete_managed_scene_model_at_04e4bc(
    SceneRenderBinding *owner, SceneRenderSource *source)
{
    SceneRenderNode *node = source->node;
    cro_target_Battle_delete_001040(owner->first_path, node->drawable);
    node = source->node;
    return cro_target_Battle_delete_001048(owner->second_path, node->drawable);
}
