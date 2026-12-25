#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" {
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void cro_target_FieldRo_stop_000624(const char *, unsigned, const char *);
void *cro_target_FieldRo_script_0004ec();
void cro_target_FieldRo_suspend_0004fc(void *);
void *cro_target_FieldRo_heap_0006b4(int);
void cro_target_FieldRo_free_0001c4(void *);
void cro_target_FieldRo_delete_000184(void *);
void *cro_target_FieldRo_new_000194(unsigned, void *);
unsigned cro_target_FieldRo_msgid_00087c(uint16_t, uint8_t, void *);
void cro_target_FieldRo_visible_06e020(void *, unsigned, bool);
void cro_target_FieldRo_visible_000564(void *, unsigned, int);
void cro_target_FieldRo_unload_0760ec(void *, unsigned);
void cro_target_FieldRo_unload_00070c(void *, unsigned);
void *cro_target_FieldRo_party_00056c(void *, unsigned);
void cro_target_FieldRo_friendship_00058c(void *, void *, int);
void cro_target_FieldRo_feed_000594(void *, unsigned);
unsigned cro_target_FieldRo_form_0005bc(void *);
unsigned cro_target_FieldRo_bgm_0005c4(void *, uint16_t, unsigned, bool);
unsigned cro_target_FieldRo_bgm_0005cc(void *);
void cro_target_FieldRo_enqueue_01788c(void *, unsigned, unsigned);
void cro_target_FieldRo_drop_0266a0(void *, unsigned);
void cro_target_FieldRo_drop_00099c(void *, unsigned);
unsigned cro_target_FieldRo_translate_000b9c(void *, int);
int cro_target_FieldRo_count_03dedc(void *, unsigned);
void cro_target_FieldRo_release_000ba4(void *, unsigned);
void cro_target_FieldRo_time_000bac(void *);
void cro_target_FieldRo_time_000bb4(void *);
void cro_target_FieldRo_time_000bbc(void *, int, int);
void cro_target_FieldRo_time_000bc4(void *);
void cro_target_FieldRo_time_000c5c(void *);
bool cro_target_FieldRo_load_000c34(void *, int);
void cro_target_FieldRo_temp_0006ec(void *, uint16_t, unsigned);
void *cro_target_FieldRo_encount_000964(void *);
bool cro_target_FieldRo_started_000c7c(void *, bool);
bool cro_target_FieldRo_capture_000c84(void *);
void cro_target_FieldRo_capture_000c8c(void *);
void cro_target_FieldRo_unload_000cac(void *, void *, unsigned);
void cro_target_FieldRo_unload_0007ec(void *, unsigned);
bool cro_target_FieldRo_loaded_000cc4(void *, int);
void cro_target_FieldRo_setup_000ccc(void *, unsigned);
void cro_target_FieldRo_battle_000df4(void *, bool, bool);
unsigned cro_target_FieldRo_win_000de4(void *, uint8_t, uint8_t);
unsigned cro_target_FieldRo_type_000e04(void *);
unsigned cro_target_FieldRo_rank_000e0c(void *);
void cro_target_FieldRo_clear_000e14(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_category_000e24(void *);
unsigned cro_target_FieldRo_rule_000e1c(void *);
void cro_target_FieldRo_rule_000e2c(void *, unsigned, unsigned);
void cro_target_FieldRo_event_000e34(void *, void *, uint16_t, unsigned);
void *cro_target_FieldRo_new_000f14(unsigned, void *, int);
void *cro_target_FieldRo_battle_000f1c(void *);
void cro_target_FieldRo_battle_000f24(void *, void *);
void cro_target_FieldRo_result_000f4c(void *);
void *cro_target_FieldRo_message_000a3c(void *, void *, void *);
void cro_target_FieldRo_message_000ffc(void *, unsigned, void *);
void cro_target_FieldRo_message_001004(void *);
}
namespace {
static __forceinline void *system_of(void *context)
{
    return field<void *>(field<void *>(context, 68), 148);
}
static __forceinline void *script(void *context)
{
    return field<void *>(system_of(context), 52);
}
static __forceinline uint8_t *battle_save(void *state)
{
    return field<uint8_t *>(field<void *>(state, 36), 4) + 430284;
}
struct Params { unsigned id, kind; };
struct Window {
    uint8_t reserved[36];
    void *window;
    uint8_t reserved_40[16];
    unsigned id;
};
struct BattleWork {
    void *script_work;
    void *system;
};
struct ResourceState {
    uint8_t padding[8];
    void *allocation;
    uint8_t reserved_12[20];
    uint8_t *value;
};
struct MessageParams {
    uint8_t reserved[40];
    void *heap;
    unsigned reserved_44;
    struct Pair { unsigned first, second; } pair;
    unsigned reserved_56;
    void *data;
    uint8_t reserved_64[41];
    uint8_t active;
};
struct SystemFields {
    uint8_t reserved[36];
    void *data;
    unsigned reserved_40;
    void *world;
    void *field;
    void *script;
};
struct AlolaTime {
    unsigned words[6];
};
}

// File 0x00cb48, text +0x00c9c8.
extern "C" int field_ro_release_script_allocation(void *context, const unsigned *args)
{
    void **slot = &field<void *>(field<void *>(script(context), 32), 8);
    if (!*slot)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    void *entry = *slot;
    if (field<void *>(entry, 8)) {
        cro_target_FieldRo_free_0001c4(field<void *>(entry, 8));
        field<void *>(entry, 8) = 0;
    }
    if (*slot) {
        cro_target_FieldRo_delete_000184(*slot);
        *slot = 0;
    }
    return 0;
}

// File 0x011960, text +0x0117e0.
extern "C" int field_ro_set_alola_fake_time(void *context, const unsigned *args)
{
    int hour = args[1];
    int minute = args[2];
    AlolaTime time;
    cro_target_FieldRo_time_000bac(&time);
    cro_target_FieldRo_time_000bb4(&time);
    cro_target_FieldRo_time_000bbc(&time, hour, minute);
    cro_target_FieldRo_time_000bc4(&time);
    return 0;
}

// File 0x0131bc, text +0x01303c.
extern "C" bool field_ro_load_script_model(void *context, const unsigned *args)
{
    int id = args[1];
    bool result = cro_target_FieldRo_load_000c34(field<void *>(script(context), 56), id);
    if (!result)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return result;
}

// File 0x013a98, text +0x013918.
extern "C" int field_ro_clear_alola_fake_time(void *)
{
    AlolaTime time;
    cro_target_FieldRo_time_000bac(&time);
    cro_target_FieldRo_time_000bb4(&time);
    cro_target_FieldRo_time_000c5c(&time);
    cro_target_FieldRo_time_000bc4(&time);
    return 0;
}

// File 0x013cfc, text +0x013b7c.
extern "C" int field_ro_request_encounter_field_capture_if_needed(void *context)
{
    void *effect = cro_target_FieldRo_encount_000964(field<void *>(field<void *>(system_of(context), 36), 216));
    if (!cro_target_FieldRo_started_000c7c(effect, true))
        return 0;
    if (cro_target_FieldRo_capture_000c84(effect))
        cro_target_FieldRo_capture_000c8c(effect);
    return 1;
}

// File 0x015d10, text +0x015b90.
extern "C" unsigned field_ro_get_saved_win_count(void *context, const unsigned *args)
{
    uint8_t rank = args[1];
    uint8_t type = args[2];
    void *system = system_of(context);
    void *battle = *field<void **>(system, 64);
    void *save = battle_save(system);
    if (field<uint8_t>(battle, 1460))
        save = field<void *>(battle, 1472);
    if (!field<uint8_t>(battle, 1460))
        return cro_target_FieldRo_win_000de4(save, type, rank);
    return reinterpret_cast<uintptr_t>(save);
}

// File 0x015d6c, text +0x015bec.
extern "C" int field_ro_start_facility_battle(void *context, const unsigned *args)
{
    bool first = args[1] != 0;
    bool second = args[2] != 0;
    cro_target_FieldRo_battle_000df4(*field<void **>(system_of(context), 64), first, second);
    return 0;
}

// File 0x015de8, text +0x015c68.
extern "C" int field_ro_clear_facility_wins_for_current_type_and_rank(void *context)
{
    void *save = battle_save(system_of(context));
    unsigned type = cro_target_FieldRo_type_000e04(save);
    unsigned rank = cro_target_FieldRo_rank_000e0c(save);
    cro_target_FieldRo_clear_000e14(save, type, rank);
    return 0;
}

// File 0x015e74, text +0x015cf4.
extern "C" int field_ro_set_facility_rule_from_regulation(void *context)
{
    void *battle = *field<void **>(system_of(context), 64);
    void *regulation = &field<uint8_t>(battle, 1488);
    cro_target_FieldRo_category_000e24(regulation);
    cro_target_FieldRo_rule_000e1c(regulation);
    unsigned rule = cro_target_FieldRo_rule_000e1c(regulation);
    unsigned category = cro_target_FieldRo_category_000e24(regulation);
    cro_target_FieldRo_rule_000e2c(battle, category, rule);
    return 0;
}

// File 0x0163c8, text +0x016248.
extern "C" int field_ro_create_battle_facility_manager(void *context)
{
    void *system = system_of(context);
    void *manager = cro_target_FieldRo_new_000f14(8, cro_target_FieldRo_heap_0006b4(11), 1);
    if (manager)
        manager = cro_target_FieldRo_battle_000f1c(manager);
    field<void *>(system, 64) = manager;
    cro_target_FieldRo_battle_000f24(manager, system);
    return 0;
}

// File 0x016ae0, text +0x016960.
extern "C" void field_ro_set_message_and_open_talk_window(Window *object, unsigned id)
{
    object->id = id;
    if (!object->window)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    if (object->window) {
        cro_target_FieldRo_message_000ffc(object->window, object->id, 0);
        cro_target_FieldRo_message_001004(object->window);
    }
}

#ifdef NON_MATCHING
// File 0x00a604, text +0x00a484.
extern "C" int field_ro_set_bg_visibility(void *context, const unsigned *args)
{
    unsigned id = args[1];
    bool visible = args[2] != 0;
    SystemFields *system = static_cast<SystemFields *>(system_of(context));
    void *world = system->world;
    void *script_system = system->script;
    void *parts = field<void *>(field<void *>(world, 184), 76);
    cro_target_FieldRo_visible_06e020(parts, id, visible);
    cro_target_FieldRo_visible_000564(script_system, id, visible);
    return 0;
}

// File 0x00aa30, text +0x00a8b0.
extern "C" int field_ro_feed_party_member(void *context, const unsigned *args)
{
    unsigned slot = args[1];
    int value = args[2];
    SystemFields *system = static_cast<SystemFields *>(system_of(context));
    void *party = field<void *>(system->data, 12);
    void *member = cro_target_FieldRo_party_00056c(party, slot);
    void *status = field<uint8_t *>(system->data, 4) + 3744;
    cro_target_FieldRo_friendship_00058c(member, status, value);
    cro_target_FieldRo_feed_000594(member, 255);
    return value;
}

// File 0x00abe0, text +0x00aa60.
extern "C" unsigned field_ro_get_field_bgm(void *context, const unsigned *args)
{
    int id = args[1];
    bool option = args[2] != 0;
    SystemFields *system = static_cast<SystemFields *>(system_of(context));
    void *sound = field<void *>(system->data, 88);
    if (id == -1)
        return cro_target_FieldRo_bgm_0005cc(sound);
    unsigned form = cro_target_FieldRo_form_0005bc(sound);
    return cro_target_FieldRo_bgm_0005c4(field<void *>(system->data, 88), id, form, option);
}

// File 0x00ac44, text +0x00aac4.
extern "C" int field_ro_enqueue_script_resource(void *context, const unsigned *args)
{
    unsigned id = *++args;
    unsigned value = args[1];
    uint8_t *state = field<uint8_t *>(script(context), 32) + 8;
    if (!field<void *>(state, 12))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    void *queue = field<void *>(state, 12);
    if (queue)
        cro_target_FieldRo_enqueue_01788c(queue, id, value);
    return 1;
}

// File 0x00b8f8, text +0x00b778.
extern "C" int field_ro_unload_bg_parts(void *context, const unsigned *args)
{
    unsigned id = args[1];
    SystemFields *system = static_cast<SystemFields *>(system_of(context));
    void *world = system->world;
    void *script_system = system->script;
    void *parts = field<void *>(field<void *>(world, 184), 76);
    cro_target_FieldRo_visible_06e020(parts, id, false);
    cro_target_FieldRo_visible_000564(script_system, id, 0);
    cro_target_FieldRo_unload_0760ec(parts, id);
    cro_target_FieldRo_unload_00070c(script_system, id);
    return 0;
}

// File 0x00d8b8, text +0x00d738.
extern "C" unsigned field_ro_get_trainer_message_id(void *context, const unsigned *args)
{

    Params params = field<Params>(args, 4);
    uint16_t id = params.id;
    uint8_t kind = params.kind;
    return cro_target_FieldRo_msgid_00087c(id, kind, cro_target_FieldRo_heap_0006b4(11));
}

// File 0x00fa20, text +0x00f8a0.
extern "C" int field_ro_terminate_drop_item(void *context, const unsigned *args)
{
    uint16_t id = args[1];
    void *state = system_of(context);
    void *items = field<void *>(field<void *>(state, 48), 124);
    if (static_cast<unsigned>(id) - 5000 < 4) {
        cro_target_FieldRo_drop_0266a0(items, id);
        void *data = field<void *>(state, 36);
        void *manager = field<void *>(data, 264) && field<void *>(data, 268)
            ? field<void *>(data, 5256) : field<void *>(data, 248);
        cro_target_FieldRo_drop_00099c(manager, id);
    }
    return 1;
}

// File 0x011904, text +0x011784.
extern "C" int field_ro_release_unused_script_effect(void *context, const unsigned *args)
{
    unsigned id = args[1];
    void *state = system_of(context);
    void *script_state = field<void *>(state, 52);
    void *effects = field<void *>(field<void *>(state, 44), 216);
    unsigned translated = cro_target_FieldRo_translate_000b9c(field<void *>(script_state, 48), id);
    if (cro_target_FieldRo_count_03dedc(effects, translated))
        return 0;
    cro_target_FieldRo_release_000ba4(field<void *>(script_state, 48), id);
    return 1;
}

// File 0x0138dc, text +0x01375c.
extern "C" int field_ro_read_and_release_script_value(void *context, const unsigned *args)
{
    unsigned id = args[1];
    BattleWork *work = &field<BattleWork>(field<void *>(context, 68), 144);
    void *target = work->script_work;
    ResourceState *state = field<ResourceState *>(field<void *>(work->system, 52), 32);
    if (!state->value)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    cro_target_FieldRo_temp_0006ec(target, id, *state->value);
    if (state->value) {
        cro_target_FieldRo_delete_000184(state->value);
        state->value = 0;
    }
    return 0;
}

// File 0x0142f8, text +0x014178.
extern "C" int field_ro_unload_dressup_animation(void *context, const unsigned *args)
{
    SystemFields *system = field<SystemFields *>(cro_target_FieldRo_script_0004ec(), 28);
    unsigned id = args[1];
    uint8_t *actor = static_cast<uint8_t *>(system->world);
    uint8_t *resource = field<uint8_t *>(system->data, 204);
    cro_target_FieldRo_unload_000cac(resource + 452, actor + 300, id);
    cro_target_FieldRo_unload_0007ec(resource + 424, id);
    return 0;
}

// File 0x0145ec, text +0x01446c.
extern "C" bool field_ro_setup_loaded_script_model(void *context, const unsigned *args)
{
    unsigned id = args[1];
    SystemFields *system = static_cast<SystemFields *>(system_of(context));
    void *state = system->script;
    unsigned result = cro_target_FieldRo_loaded_000cc4(field<void *>(state, 56), id);
    if (result)
        cro_target_FieldRo_setup_000ccc(field<void *>(field<void *>(state, 56), 4), id);
    return result;
}

// File 0x015ec8, text +0x015d48.
extern "C" int field_ro_start_battle_event(void *context, const unsigned *args)
{
    unsigned id = args[1];
    unsigned value = args[2];
    void *system = system_of(context);
    void *script_system = cro_target_FieldRo_script_0004ec();
    void *work = field<void *>(field<void *>(context, 68), 144);
    cro_target_FieldRo_event_000e34(system, work, id, value);
    cro_target_FieldRo_suspend_0004fc(script_system);
    return 0;
}

// File 0x0164c8, text +0x016348.
extern "C" int field_ro_report_battle_selection(void *context, const unsigned *args)
{
    unsigned result = 0;
    unsigned id = args[1];
    BattleWork *work = &field<BattleWork>(field<void *>(context, 68), 144);
    void *target = *reinterpret_cast<void **>(work);
    void *battle = *field<void **>(field<void *>(work, 4), 64);
    if (field<uint8_t>(battle, 1771) == 4) {
        result = 1;
        cro_target_FieldRo_result_000f4c(battle);
    }
    cro_target_FieldRo_temp_0006ec(target, id, result);
    return 0;
}

// File 0x016a78, text +0x0168f8.
extern "C" void field_ro_create_message_data(MessageParams *object, void *data, unsigned first, unsigned second)
{
    void *entry = cro_target_FieldRo_new_000194(48, object->heap);
    if (entry)
        entry = cro_target_FieldRo_message_000a3c(entry, data, object->heap);
    object->data = entry;
    object->active = 1;
    MessageParams::Pair pair = {first, second};
    object->pair = pair;
}
#endif
