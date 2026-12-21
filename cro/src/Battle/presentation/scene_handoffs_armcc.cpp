#include "../../leaf_fields.hpp"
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

struct SceneColor;
struct SceneColorMethods {
    void (*destroy)(SceneColor *);
    void (*release)(SceneColor *);
};
struct SceneColor {
    const SceneColorMethods *methods;
    Byte index;
    Byte reserved_005[19];
};
struct ColorTable {
    const void *methods;
    SceneColor *colors[4][19];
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
extern "C" void cro_target_Battle_resetcolor_08b034(SceneColor *);
extern "C" SceneColor *cro_target_Battle_allocatecolor_000210(unsigned, void *);
extern "C" SceneColor *cro_target_Battle_initializecolor_0414f8(SceneColor *, unsigned);
extern "C" void cro_target_Battle_freecolortable_000208(ColorTable *);
extern "C" const unsigned char cro_address_Battle_043ac4[];
extern "C" const unsigned char cro_address_Battle_043b34[];
extern "C" const unsigned char cro_address_Battle_043ba0[];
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
    return reinterpret_cast<unsigned>(table->colors[group][color]);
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

// CRO file offset 0x439d4. Reset each checked color in the table.
extern "C" void battle_reset_scene_colors(ColorTable *table)
{
    unsigned index;
    for (unsigned group = 0; group < 4; ++group) {
        SceneColor **const colors = table->colors[static_cast<Byte>(group)];
        for (index = 0; index < 19; ++index) {
            const unsigned group_index = static_cast<Byte>(group);
            const unsigned color = static_cast<Byte>(index);
            __schedule_barrier();
            SceneColor *entry;
            if (cro_target_Battle_check_07f708(group_index) && color < 19) {
                entry = colors[color];
            } else {
                cro_target_Battle_assert_000188(0, 0, 0, 0);
                entry = 0;
            }
            cro_target_Battle_resetcolor_08b034(entry);
        }
    }
}

// CRO file offset 0x43a58. Allocate the four groups of scene colors.
extern "C" ColorTable *battle_initialize_scene_color_table(ColorTable *table, void *heap)
{
    table->methods = cro_address_Battle_043ac4;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned index = 0; index < 19; ++index) {
            const unsigned color_index = static_cast<Byte>(index);
            __schedule_barrier();
            SceneColor *color = cro_target_Battle_allocatecolor_000210(sizeof(SceneColor), heap);
            if (color)
                color = cro_target_Battle_initializecolor_0414f8(color, color_index);
            table->colors[group][index] = color;
        }
    }
    return table;
}

static __forceinline void release_scene_colors(ColorTable *table)
{
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned index = 0; index < 19; ++index) {
            SceneColor *&entry = table->colors[group][index];
            SceneColor *const color = entry;
            if (color) {
                color->methods->release(color);
                entry = 0;
            }
        }
    }
}

// CRO file offset 0x43ac8. Release the scene colors and delete their table.
extern "C" void battle_delete_scene_color_table(ColorTable *table)
{
    table->methods = cro_address_Battle_043b34;
    release_scene_colors(table);
    return cro_target_Battle_freecolortable_000208(table);
}

// CRO file offset 0x43b38. Release the scene colors and return their table.
extern "C" ColorTable *battle_destroy_scene_color_table(ColorTable *table)
{
    table->methods = cro_address_Battle_043ba0;
    release_scene_colors(table);
    return table;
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

namespace {

struct ChoiceRecipient;
struct ChoiceMethods {
    void (*reserved[34])();
    void (*apply)(ChoiceRecipient *, int);
};
struct ChoiceRecipient { const ChoiceMethods *methods; };
struct ChoiceScene { unsigned reserved[85]; void *recipients; };
struct ChoiceRequest { unsigned reserved[3]; unsigned key; };
struct ChoiceOutputs { int count; signed char choice; };

} // namespace

extern "C" ChoiceRecipient **cro_target_Battle_find_06dc18(void *, unsigned, int *);

// CRO file offset 0x50ef8.
extern "C" void battle_apply_choice_to_recipients_at_050ef8(void *command, ChoiceScene *scene, const ChoiceRequest *request)
{
    ChoiceOutputs outputs;
    const unsigned key = request->key;
    cro_target_Battle_read_000e80(command, reinterpret_cast<Byte *>(&outputs.choice), 1);
    ChoiceRecipient **entries = cro_target_Battle_find_06dc18(scene->recipients, key, &outputs.count);
    for (int index = 0; index < outputs.count; ++index) {
        ChoiceRecipient *entry = entries[index];
        const ChoiceMethods *methods = entry->methods;
        __schedule_barrier();
        void (*apply)(ChoiceRecipient *, int) = methods->apply;
        __schedule_barrier();
        apply(entry, outputs.choice);
    }
}

namespace {

struct ScenePanState;
struct PanMethods {
    void (*reserved[73])();
    bool (*blocked)(ScenePanState *);
    void (*reserved_296[7])();
    unsigned (*query)(ScenePanState *);
};
struct PanSource {
    unsigned reserved[44];
    unsigned sound;
};
struct ScenePanState {
    const PanMethods *methods;
    unsigned reserved[55];
    void *context;
    unsigned reserved_228[11];
    PanSource *first_source;
};
struct PanRequest {
    unsigned reserved;
    unsigned begin;
    unsigned end;
    unsigned index;
};
struct PanInputs {
    unsigned pan;
    unsigned initial_pan;
};
} // namespace

extern "C" void cro_target_Battle_words_000f68(unsigned, float, unsigned);
extern "C" void cro_target_Battle_words_001118(void *, unsigned, unsigned, unsigned, float, float, unsigned, unsigned);

// CRO file offset 0x51194. Only matching instruction windows are placed.
extern "C" void battle_apply_scene_pan_at_051194(void *command, ScenePanState *scene, const PanRequest *request)
{
    const unsigned index = request->index;
    const unsigned duration = request->end - request->begin;
    PanInputs inputs;
    cro_target_Battle_read_0005b0(command, &inputs.initial_pan, 1);
    cro_target_Battle_read_0005b0(command, &inputs.pan, 1);
    const unsigned handle = scene->methods->query(scene);
    if (scene->methods->blocked(scene))
        return;
    const float scale = 1.0f / 127.0f;
    if (duration) {
        const float initial = static_cast<float>(static_cast<int>(inputs.initial_pan)) * scale;
        const float target = static_cast<float>(static_cast<int>(inputs.pan)) * scale;
        cro_target_Battle_words_001118(scene->context, handle, duration, reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound,
            initial, target, index, 1);
    } else {
        cro_target_Battle_words_000f68(reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound, static_cast<float>(static_cast<int>(inputs.pan)) * scale, index);
    }
}

union PanWord { unsigned integer; float bits; };
struct PanStackWords { PanWord pan; PanWord initial_pan; };
extern "C" void cro_target_Battle_stage_051218(void *, unsigned, unsigned, unsigned, float, float, float, unsigned, unsigned);

// CRO file offsets 0x5120c and 0x51254. Pass the raw words in VFP registers
// to match the loads ahead of the original signed conversions.
extern "C" void battle_load_scene_pan_stack_words(void *command, ScenePanState *scene, const PanRequest *request)
{
    __schedule_barrier();
    const unsigned index = request->index;
    const unsigned duration = request->end - request->begin;
    PanStackWords inputs;
    cro_target_Battle_read_0005b0(command, &inputs.initial_pan.integer, 1);
    cro_target_Battle_read_0005b0(command, &inputs.pan.integer, 1);
    const unsigned handle = scene->methods->query(scene);
    if (scene->methods->blocked(scene))
        return;
    const float scale = 1.0f / 127.0f;
    if (duration) {
        const float initial = inputs.initial_pan.bits;
        const float target = inputs.pan.bits;
        cro_target_Battle_stage_051218(scene->context, handle, duration, reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound,
            initial, scale, target, index, 1);
    } else {
        const float pan = inputs.pan.bits;
        __schedule_barrier();
        cro_target_Battle_words_000f68(reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound, pan, index);
    }
}

// CRO file offsets 0x511a4 and 0x511b0. Keep the request index load
// separate from the range reads while compiling the argument setup.
extern "C" void battle_stage_scene_pan_request(void *command, ScenePanState *scene, const volatile PanRequest *request)
{
    const unsigned index = request->index;
    const unsigned duration = request->end - request->begin;
    __schedule_barrier();
    PanInputs inputs;
    cro_target_Battle_read_0005b0(command, &inputs.initial_pan, 1);
    cro_target_Battle_read_0005b0(command, &inputs.pan, 1);
    const unsigned handle = scene->methods->query(scene);
    if (scene->methods->blocked(scene))
        return;
    const float scale = 1.0f / 127.0f;
    if (duration) {
        const float initial = static_cast<float>(static_cast<int>(inputs.initial_pan)) * scale;
        const float target = static_cast<float>(static_cast<int>(inputs.pan)) * scale;
        cro_target_Battle_words_001118(scene->context, handle, duration, reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound,
            initial, target, index, 1);
    } else {
        cro_target_Battle_words_000f68(reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound, static_cast<float>(static_cast<int>(inputs.pan)) * scale, index);
    }
}

namespace {

struct PanBounds {
    unsigned first;
    unsigned last;
};

struct PanGroupedRequest {
    unsigned reserved;
    PanBounds bounds;
    unsigned index;
};

} // namespace

extern "C" void cro_target_Battle_words_0511a4(
    const PanBounds *, ScenePanState *, const PanGroupedRequest *);
extern "C" void cro_target_Battle_words_0511ac(
    unsigned, ScenePanState *, const PanGroupedRequest *, unsigned);

// CRO file offset 0x511a0.
extern "C" void battle_address_pan_bounds_at_0511a0(
    void *, ScenePanState *scene, const PanGroupedRequest *request)
{
    return cro_target_Battle_words_0511a4(&request->bounds, scene, request);
}

// CRO file offset 0x511a8.
extern "C" void battle_read_pan_bounds_at_0511a8(
    const PanBounds *bounds, ScenePanState *scene, const PanGroupedRequest *request)
{
    const PanBounds values = *bounds;
    return cro_target_Battle_words_0511ac(values.first, scene, request, values.last);
}

// CRO file offset 0x511fc. Passing the same trailing argument twice in
// this probe matches the original branch spans. Its calls are outside the window.
extern "C" void battle_branch_on_scene_pan(void *command, ScenePanState *scene, const PanRequest *request)
{
    const unsigned index = request->index;
    const unsigned duration = request->end - request->begin;
    PanInputs inputs;
    cro_target_Battle_read_0005b0(command, &inputs.initial_pan, 1);
    cro_target_Battle_read_0005b0(command, &inputs.pan, 1);
    const unsigned handle = scene->methods->query(scene);
    if (scene->methods->blocked(scene))
        return;
    const float scale = 1.0f / 127.0f;
    if (duration) {
        const float initial = static_cast<float>(static_cast<int>(inputs.initial_pan)) * scale;
        const float target = static_cast<float>(static_cast<int>(inputs.pan)) * scale;
        cro_target_Battle_words_001118(scene->context, handle, duration, reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound,
            initial, target, index, index);
    } else {
        cro_target_Battle_words_000f68(reinterpret_cast<PanSource *const *>(reinterpret_cast<const Byte *>(scene) + 272)[index]->sound, static_cast<float>(static_cast<int>(inputs.pan)) * scale, index);
    }
}

extern "C" void cro_target_Battle_words_05123c(ScenePanState *, unsigned, volatile unsigned *);

// CRO file offset 0x51224. Place the immediate and outgoing stack store.
extern "C" void battle_stage_scene_pan_mode_at_051224(ScenePanState *scene)
{
    volatile unsigned words[2];
    words[1] = 1;
    cro_target_Battle_words_05123c(scene, 1, words);
}

extern "C" unsigned cro_target_Battle_probe_0511bc(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_probe_05123c(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x511b8. The probe keeps two derived values live across
// the call so the compiler saves the duration in the original register.
extern "C" void battle_subtract_scene_pan_bounds_at_0511b8(
    unsigned first, unsigned output, unsigned count, unsigned last)
{
    const unsigned next_output = output + 1;
    const unsigned next_count = count + 2;
    const unsigned duration = last - first;
    const unsigned result = cro_target_Battle_probe_0511bc(first, output, count);
    cro_target_Battle_probe_05123c(result, next_output, next_count, duration);
}

namespace {

struct HandoffProgress {
    Byte reserved[168];
    Byte ready;
    Byte transition;
};
struct HandoffState {
    Byte reserved[40];
    HandoffProgress *progress;
    Byte stage;
    Byte phase;
};
} // namespace

extern "C" void cro_target_Battle_words_06c674(HandoffState *, unsigned);
extern "C" void cro_target_Battle_words_0512c8(HandoffState *);
extern "C" void cro_target_Battle_words_051664(HandoffState *);
// CRO file offset 0x51280. The entry frame is placed separately.
extern "C" void battle_check_scene_handoff_at_051280(HandoffState *state)
{
    if (state->stage == 1)
        cro_target_Battle_words_06c674(state, 2);
    if (state->stage == 2) {
        if (state->progress->ready != 2)
            return cro_target_Battle_words_051664(state);
        cro_target_Battle_words_06c674(state, 3);
    }
    return cro_target_Battle_words_0512c8(state);
}
extern "C" void cro_target_Battle_words_051334(HandoffState *);
extern "C" void cro_target_Battle_words_05130c(HandoffState *);
// CRO file offset 0x512c8. Only the matching phase and progress checks are placed.
extern "C" void battle_check_scene_handoff_phase_at_0512c8(HandoffState *state)
{
    if (state->stage == 3) {
        const Byte phase = state->phase;
        if (phase == 0 || phase != 1)
            return cro_target_Battle_words_051664(state);
        const Byte step = state->progress->transition;
        if (step == 1 || step == 2)
            return cro_target_Battle_words_051664(state);
        if (step != 3)
            state->phase = 0;
        else
            return cro_target_Battle_words_051664(state);
        cro_target_Battle_words_05130c(state);
    }
    return cro_target_Battle_words_051334(state);
}

namespace {

struct HandoffListener;
struct HandoffListenerMethods { void (*reserved[68])(); bool (*enabled)(HandoffListener *); };
struct HandoffListener { const HandoffListenerMethods *methods; };
struct HandoffPanel { Byte reserved[112]; HandoffListener *listener; };
struct HandoffContainer { Byte reserved[36]; HandoffPanel *panel; };
struct HandoffResponder;
struct HandoffResponderMethods { void (*reserved[8])(); unsigned (*busy)(HandoffResponder *); };
struct HandoffResponder { const HandoffResponderMethods *methods; };
struct HandoffDispatchState {
    Byte reserved[28];
    HandoffContainer *container;
    Byte reserved_32[8];
    HandoffResponder *responder;
    Byte stage;
};
} // namespace

extern "C" void cro_target_Battle_words_000708(HandoffResponder *, bool);
extern "C" void cro_target_Battle_handoff_051334(HandoffDispatchState *);
extern "C" void cro_target_Battle_words_05162c(HandoffDispatchState *);
extern "C" void cro_target_Battle_words_051358(HandoffDispatchState *);
extern "C" void cro_target_Battle_handoff_05130c(HandoffDispatchState *);
// CRO file offset 0x5130c. The leading call keeps the state in its saved
// register. Only the following virtual and direct calls are placed.
extern "C" void battle_update_handoff_responder_at_05130c(HandoffDispatchState *state)
{
    cro_target_Battle_handoff_05130c(state);
    HandoffListener *listener = state->container->panel->listener;
    bool enabled = listener->methods->enabled(listener);
    HandoffResponder *responder = state->responder;
    __schedule_barrier();
    cro_target_Battle_words_000708(responder, enabled);
    return cro_target_Battle_handoff_051334(state);
}
// CRO file offsets 0x51334 and 0x51340. Place the stage and responder checks.
extern "C" void battle_check_handoff_responder_at_051334(HandoffDispatchState *state)
{
    cro_target_Battle_words_000708(state->responder, true);
    if (state->stage != 4 || state->responder->methods->busy(state->responder))
        return cro_target_Battle_words_05162c(state);
    return cro_target_Battle_words_051358(state);
}

namespace {

struct HandoffMessageSource { unsigned reserved; void *source; };
struct HandoffMessageContext {
    Byte reserved[20];
    Byte mode;
    unsigned message;
    Byte reserved_28[8];
    HandoffMessageSource *messages;
    Byte reserved_40[13];
    Byte enabled;
    unsigned short selector;
};
struct HandoffMessageState {
    Byte reserved[28];
    HandoffMessageContext *container;
    Byte reserved_32[24];
    void *destination;
};
} // namespace

extern "C" void cro_target_Battle_probe_051358(HandoffMessageState *);
extern "C" void cro_target_Battle_gate_0515e8(HandoffMessageState *);
extern "C" void cro_target_Battle_gate_05139c(HandoffMessageContext *);
extern "C" void cro_target_Battle_gate_051590(HandoffMessageState *);
extern "C" void cro_target_Battle_gate_000ea8(void *, unsigned, void *);

// CRO file offset 0x51358. Only the matching checks and message read are placed.
extern "C" void battle_check_handoff_message_at_051358(HandoffMessageState *state)
{
    cro_target_Battle_probe_051358(state);
    HandoffMessageContext *container = state->container;
    if (!container->enabled)
        return cro_target_Battle_gate_0515e8(state);
    if (container->mode != 2)
        return cro_target_Battle_gate_05139c(container);
    unsigned message = container->message;
    if (message == ~0u)
        return cro_target_Battle_gate_05139c(container);
    cro_target_Battle_gate_000ea8(container->messages->source, message, state->destination);
    __nop();
    __nop();
    return cro_target_Battle_gate_051590(state);
}
extern "C" unsigned cro_target_Battle_gate_0b2b78(unsigned);
extern "C" unsigned cro_target_Battle_gate_09a500(HandoffMessageSource *);
extern "C" void cro_target_Battle_gate_0513c8(HandoffMessageState *);
extern "C" void cro_target_Battle_gate_051408(HandoffMessageState *);

// CRO file offset 0x5139c. Place the matching fallback query windows.
extern "C" void battle_query_handoff_fallback_at_05139c(HandoffMessageContext *container, HandoffMessageState *state)
{
    unsigned result = cro_target_Battle_gate_0b2b78(container->selector);
    if (result && !cro_target_Battle_gate_09a500(state->container->messages))
        return cro_target_Battle_gate_051408(state);
    return cro_target_Battle_gate_0513c8(state);
}

namespace {

struct HandoffChoiceEntry { void *object; };
struct HandoffChoiceBox {
    Byte reserved[28];
    HandoffChoiceEntry *primary;
    HandoffChoiceEntry *secondary;
    Byte reserved_36[18];
    unsigned short selector;
};
struct HandoffChoiceState { Byte reserved[28]; HandoffChoiceBox *box; };
} // namespace

extern "C" void cro_target_Battle_probe_0513c8(HandoffChoiceState *);
extern "C" void cro_target_Battle_probe_051494(HandoffChoiceBox *);
extern "C" bool cro_target_Battle_probe_0907fc(HandoffChoiceEntry *, unsigned);
extern "C" void cro_target_Battle_probe_0515e8(HandoffChoiceState *);
extern "C" void cro_target_Battle_probe_0514e4(void *, HandoffChoiceState *);
extern "C" bool cro_target_Battle_probe_001128(unsigned, unsigned);

// CRO file offset 0x513c8. The leading call keeps the state in its saved register.
extern "C" void battle_check_primary_handoff_choice(HandoffChoiceState *state)
{
    cro_target_Battle_probe_0513c8(state);
    HandoffChoiceBox *box = state->box;
    HandoffChoiceEntry *entry = box->primary;
    if (!entry)
        return cro_target_Battle_probe_051494(box);
    if (!cro_target_Battle_probe_0907fc(entry, 19))
        return cro_target_Battle_probe_0515e8(state);
    void *object = state->box->primary->object;
    __schedule_barrier();
    return cro_target_Battle_probe_0514e4(object, state);
}
// CRO file offset 0x51494. Place the selector and entry query windows.
extern "C" void battle_check_secondary_handoff_choice(HandoffChoiceBox *box, HandoffChoiceState *state)
{
    if (!box->secondary || !cro_target_Battle_probe_001128(3, box->selector))
        return cro_target_Battle_probe_0515e8(state);
    if (!cro_target_Battle_probe_0907fc(state->box->secondary, 19))
        return cro_target_Battle_probe_0515e8(state);
    void *object = state->box->secondary->object;
    __schedule_barrier();
    return cro_target_Battle_probe_0514e4(object, state);
}

namespace {

struct HandoffWordSet;
struct HandoffTextBuffer;
struct HandoffTextBufferMethods { void (*reserved)(); void (*destroy)(HandoffTextBuffer *); };
struct HandoffTextBuffer { const HandoffTextBufferMethods *methods; };
struct HandoffTextContext {
    unsigned reserved;
    void *messages;
    Byte reserved_8[80];
    HandoffWordSet *words;
};
struct HandoffTextBox { Byte reserved[36]; HandoffTextContext *text; };
struct HandoffHeapContext { Byte reserved[8]; void *heap; };
struct HandoffTextState {
    Byte reserved[28];
    HandoffTextBox *box;
    HandoffHeapContext *allocator;
    Byte reserved_36[20];
    HandoffTextBuffer *output;
};
} // namespace

extern "C" void *cro_target_Battle_text_000350(unsigned, void *, unsigned);
extern "C" HandoffTextBuffer *cro_target_Battle_text_000260(void *, unsigned, void *);
extern "C" void cro_target_Battle_text_000ea8(void *, unsigned, HandoffTextBuffer *);
extern "C" void cro_target_Battle_text_000eb0(HandoffWordSet *, unsigned, const void *);
extern "C" void cro_target_Battle_text_001130(HandoffWordSet *, unsigned, unsigned);
extern "C" void cro_target_Battle_text_000d88(HandoffWordSet *, HandoffTextBuffer *, const HandoffTextBuffer *);
extern "C" void cro_target_Battle_text_051590(HandoffTextState *);
extern "C" void cro_target_Battle_text_0515e8(HandoffTextState *);

// CRO file offset 0x514e4. Place the buffer setup, formatting, and cleanup windows.
extern "C" void battle_dispatch_handoff_text(HandoffTextState *state, const void *selected)
{
    if (!selected)
        return cro_target_Battle_text_0515e8(state);
    void *allocation = cro_target_Battle_text_000350(16, state->allocator->heap, 1);
    HandoffTextBuffer *buffer;
    if (allocation)
        buffer = cro_target_Battle_text_000260(allocation, 108, state->allocator->heap);
    else
        buffer = 0;
    cro_target_Battle_text_000ea8(state->box->text->messages, 62, buffer);
    HandoffWordSet *words = state->box->text->words;
    cro_target_Battle_text_000eb0(words, 0, selected);
    cro_target_Battle_text_001130(words, 1, 373);
    cro_target_Battle_text_000d88(words, state->output, buffer);
    __nop();
    if (buffer)
        buffer->methods->destroy(buffer);
    return cro_target_Battle_text_051590(state);
}

namespace {

struct HandoffTransitionResponse { Byte reserved[168]; Byte readiness; };
struct HandoffTransitionState {
    Byte reserved[40];
    HandoffTransitionResponse *response;
    Byte stage;
    Byte phase;
    Byte reserved_46[10];
    void *output;
    Byte reserved_60[2];
    Byte reported;
};
} // namespace

extern "C" void cro_target_Battle_phase_06c674(HandoffTransitionState *, unsigned);
extern "C" void cro_target_Battle_phase_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_phase_000708(HandoffTransitionResponse *, bool);
extern "C" void cro_target_Battle_phase_06754c(HandoffTransitionResponse *, void *);
extern "C" void cro_target_Battle_phase_05162c(HandoffTransitionState *);
extern "C" void cro_target_Battle_phase_051590(HandoffTransitionState *);
extern "C" void cro_target_Battle_phase_0515e8(HandoffTransitionState *);
// CRO file offset 0x51590.
extern "C" void battle_finish_handoff_transition(HandoffTransitionState *state)
{
    cro_target_Battle_phase_051590(state);
    cro_target_Battle_phase_06c674(state, 3);
    const Byte phase = 1;
    if (state->stage != 3)
        cro_target_Battle_phase_000188(0, 0, 0, 0);
    state->phase = phase;
    cro_target_Battle_phase_000708(state->response, false);
    cro_target_Battle_phase_06754c(state->response, state->output);
    __nop();
    __nop();
    return cro_target_Battle_phase_05162c(state);
}

// CRO file offset 0x515e8.
extern "C" void battle_report_handoff_fallback(HandoffTransitionState *state)
{
    cro_target_Battle_phase_0515e8(state);
    if (!state->reported) {
        if (state->stage <= 2) {
            cro_target_Battle_phase_06c674(state, 6);
            __nop();
            __nop();
        } else {
            cro_target_Battle_phase_06c674(state, 5);
        }
        state->reported = 1;
    }
    return cro_target_Battle_phase_05162c(state);
}
// CRO file offset 0x515c0.
extern "C" void battle_write_handoff_phase(HandoffTransitionState *state, unsigned phase)
{
    cro_target_Battle_phase_051590(state);
    state->phase = phase;
    cro_target_Battle_phase_000708(state->response, false);
    return cro_target_Battle_phase_05162c(state);
}
extern "C" unsigned cro_target_Battle_mark_051618(HandoffTransitionState *);
// CRO file offset 0x51624.
extern "C" unsigned battle_mark_handoff_reported(HandoffTransitionState *state)
{
    unsigned status = cro_target_Battle_mark_051618(state);
    state->reported = 1;
    return status;
}

namespace {

struct HandoffExitView { unsigned char reserved[168]; unsigned char ready; };
struct HandoffExitState {
    unsigned char reserved[40];
    HandoffExitView *view;
    unsigned char stage;
};
} // namespace

extern "C" void cro_target_Battle_exit_05162c(HandoffExitState *);
extern "C" void cro_target_Battle_exit_06c674(HandoffExitState *, unsigned);
extern "C" void cro_target_Battle_exit_000700(HandoffExitView *);
// CRO file offset 0x5162c. Place the stage checks and return-value setup.
extern "C" unsigned battle_finish_scene_handoff_at_05162c(HandoffExitState *state)
{
    cro_target_Battle_exit_05162c(state);
    if (state->stage == 5) {
        if (state->view->ready != 4)
            goto update;
        cro_target_Battle_exit_06c674(state, 6);
    }
    if (state->stage == 6)
        return 2;
update:
    HandoffExitView *view = state->view;
    if (view)
        cro_target_Battle_exit_000700(view);
    return 0;
}

extern "C" const void *cro_target_Battle_text_0dfba4(HandoffTextContext *);
extern "C" void cro_target_Battle_text_001120(HandoffWordSet *, unsigned, const void *);

// CRO file offset 0x5143c.
extern "C" void battle_format_handoff_player_text(HandoffTextBuffer *buffer, HandoffTextState *state)
{
    HandoffTextContext *text = state->box->text;
    HandoffWordSet *words = text->words;
    cro_target_Battle_text_000ea8(text->messages, 65, buffer);
    const void *player = cro_target_Battle_text_0dfba4(state->box->text);
    cro_target_Battle_text_001120(words, 0, player);
    cro_target_Battle_text_000d88(words, state->output, buffer);
    if (buffer)
        buffer->methods->destroy(buffer);
    return cro_target_Battle_text_051590(state);
}

// CRO file offset 0x88184.
extern "C" void battle_initialize_short_record_at_088184(volatile unsigned *record, unsigned first, unsigned second)
{
    const unsigned old_word = record[1];
    __schedule_barrier();
    record[0] = first;
    __schedule_barrier();
    const unsigned high_bit = old_word & 0x80000000u;
    record[1] = (high_bit | second) & 0x7fffffffu;
    __schedule_barrier();
    record[2] = 0;
    record[3] = 0;
    record[4] = 0;
    record[5] = 0;
}
