#include "../../../field_ro_imports.hpp"

#include "../../../leaf_fields.hpp"

using cro::field;

namespace {
typedef bool (*WaitFunction)(void *, unsigned, void *);

struct GameState {
    uint8_t reserved[32];
    void *events;
    void *data;
    unsigned reserved_40;
    void *world;
    void *scene;
    void *script;
};

struct Event {
    uint8_t *methods;
    uint8_t reserved[20];
    unsigned state, result, mode;
};

struct ScriptState {
    uint8_t reserved[28];
    GameState *game;
    void *work;
    uint8_t reserved_36[162];
    uint8_t pending;
};

struct ScriptArgs {
    unsigned opcode, first, second;
};
struct ScriptWork {
    uint8_t reserved[144];
    void *work;
    GameState *game;
};
struct Context {
    uint8_t reserved[68];
    ScriptWork *work;
};

struct ScriptResource {
    uint8_t reserved[8];
    void *base;
    unsigned reserved_12[2];
    void *resource;
    void *member;
};

struct CommandParams {
    unsigned kind;
    unsigned id;
    void *file_manager;
    void *heap;
    void *allocator;
};

#ifdef NON_MATCHING
static __forceinline GameState *system_of(void *context)
{
    return field<GameState *>(field<void *>(context, 68), 148);
}
#endif
}

extern "C" {
void *cro_target_FieldRo_backbuffer_0006a4(void *, void *);
void cro_target_FieldRo_blur_0006ac(void *, uint8_t, uint8_t, void *, bool);
ScriptState *cro_target_FieldRo_script_0004ec();
void cro_target_FieldRo_wait_0004f4(void *, void *, WaitFunction, unsigned, void *);
void cro_target_FieldRo_suspend_0004fc(void *);
void cro_target_FieldRo_offcheck_0005b4(void *, unsigned);
void *cro_target_FieldRo_heap_0006b4(int);
void cro_target_FieldRo_load_06b6e4(void *, unsigned, void *, void *);
void cro_target_FieldRo_load_000784(void *, unsigned, int);
void cro_target_FieldRo_chara_00086c(void *, void *, unsigned);
void cro_target_FieldRo_enable_06db4c(void *, unsigned);
void *cro_target_FieldRo_heap_000acc(void *);
void *cro_target_FieldRo_alloc_000194(unsigned, void *);
Event *cro_target_FieldRo_event_000ad4(void *, void *);
void cro_target_FieldRo_event_000adc(void *, Event *);
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void cro_target_FieldRo_check_069b88(Event *, void *, unsigned);
void cro_target_FieldRo_next_0007b4(void *, Event *);
void cro_target_FieldRo_end_0007bc(void *);
void *cro_target_FieldRo_file_000494(void *);
void cro_target_FieldRo_load_036470(void *, const CommandParams *);
void cro_target_FieldRo_clear_000c74(void *);
void cro_target_FieldRo_dressup_000cd4(void *, void *, void *, unsigned);
void cro_target_FieldRo_chara_000cdc(void *, void *, unsigned);
unsigned cro_target_FieldRo_form_0005bc(void *);
unsigned cro_target_FieldRo_find_000504(void *, unsigned);
bool cro_target_FieldRo_loaded_000d44(void *, unsigned);
void cro_target_FieldRo_load_000d4c(void *, unsigned, unsigned);
bool cro_target_FieldRo_loaded_000fdc(void *, unsigned);
void cro_target_FieldRo_setup_000fe4(void *, void *, void *, unsigned);
bool cro_target_FieldRo_loaded_000fec(void *, void *, unsigned);
void cro_target_FieldRo_setup_000ff4(void *, void *, void *, void *, unsigned);
unsigned cro_target_FieldRo_camera_0002d4(void *);
unsigned cro_target_FieldRo_value_0002dc(void *);
}

extern "C" int cro_address_FieldRo_006160[];
extern "C" void * cro_address_FieldRo_012dd0;

// File 0x006124, text +0x005fa4.
extern "C" bool field_ro_check_camera_version_006124(void *object, int *out)
{
    uint8_t *save = field<uint8_t *>(field<void *>(object, 36), 4) + 406100;
    unsigned version = cro_target_FieldRo_camera_0002d4(save);
    int value = cro_address_FieldRo_006160[version];
    if (out)
        *out = value;
    return value > 1065353216;
}

// File 0x012d8c, text +0x012c0c.
extern "C" void * field_ro_check_script_work_slot_012d8c(void *context)
{
    void *work = field<void *>(field<void *>(context, 68), 144);
    if (!field<void *>(work, 20) && cro_address_FieldRo_012dd0)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return field<void *>(work, 20);
}

#ifdef NON_MATCHING
extern "C" void * cro_address_FieldRo_00b514;
extern "C" void * cro_address_FieldRo_00b518;
extern "C" uint8_t cro_address_FieldRo_00c494[];
extern "C" void * cro_address_FieldRo_00c6a8;
extern "C" uint8_t cro_address_FieldRo_00d844[];
extern "C" uint8_t cro_address_FieldRo_00e250[];
extern "C" uint8_t cro_address_FieldRo_00d984[];
extern "C" uint8_t cro_address_FieldRo_010484[];
extern "C" unsigned cro_address_FieldRo_0114bc[];
extern "C" uint8_t cro_address_FieldRo_0114c0[];
extern "C" unsigned cro_address_FieldRo_014f7c[];
extern "C" uint8_t cro_address_FieldRo_014f80[];
extern "C" uint8_t cro_address_FieldRo_011548[];
extern "C" void * cro_address_FieldRo_012858;
extern "C" uint8_t cro_address_FieldRo_013de8[];
extern "C" uint8_t cro_address_FieldRo_014748[];
extern "C" uint8_t cro_address_FieldRo_0148d0[];
extern "C" uint8_t cro_address_FieldRo_0157b8[];
extern "C" void * cro_address_FieldRo_0169d0;
extern "C" void * cro_address_FieldRo_016a74;
extern "C" unsigned cro_address_FieldRo_005dd8[];

// File 0x00b4bc, text +0x00b33c.
extern "C" int field_ro_start_motion_blur_00b4bc(Context *context, const ScriptArgs *command)
{
    ScriptWork *work = context->work;
    unsigned blend = command->first;
    unsigned anime = command->second;
    uint8_t *blur = field<uint8_t *>(work->game->world, 144) + 2936;
    void *surface = cro_target_FieldRo_backbuffer_0006a4(cro_address_FieldRo_00b518, cro_address_FieldRo_00b514);
    cro_target_FieldRo_blur_0006ac(blur, blend, anime, surface, true);
    return 0;
}

// File 0x00c440, text +0x00c2c0.
extern "C" int field_ro_wait_on_script_work_00c440(Context *context, const ScriptArgs *command)
{
    ScriptState *script = cro_target_FieldRo_script_0004ec();
    void *work = context->work->work;
    unsigned value = command->first;
    cro_target_FieldRo_wait_0004f4(script, context, reinterpret_cast<WaitFunction>(cro_address_FieldRo_00c494), static_cast<uint8_t>(value), work);
    cro_target_FieldRo_suspend_0004fc(script);
    cro_target_FieldRo_offcheck_0005b4(script->work, 1);
    return 0;
}

// File 0x00c650, text +0x00c4d0.
extern "C" int field_ro_load_background_parts_00c650(void *context, const unsigned *args)
{
    unsigned id = args[1];
    GameState *system = system_of(context);
    void *world = system->world;
    void *script = system->script;
    void *parts = field<void *>(field<void *>(world, 184), 76);
    void *heap = cro_target_FieldRo_heap_0006b4(11);
    cro_target_FieldRo_load_06b6e4(parts, id, heap, cro_address_FieldRo_00c6a8);
    cro_target_FieldRo_load_000784(script, id, 1);
    return 0;
}

// File 0x00d7dc, text +0x00d65c.
extern "C" int field_ro_wait_dynamic_animation_00d7dc(void *context, const ScriptArgs *command)
{
    ScriptState *script = cro_target_FieldRo_script_0004ec();
    GameState *game = script->game;
    unsigned id = command->first;
    uint8_t *resource = field<uint8_t *>(game->data, 204);
    void *heap = cro_target_FieldRo_heap_0006b4(11);
    cro_target_FieldRo_chara_00086c(resource + 424, heap, id);
    cro_target_FieldRo_wait_0004f4(script, context, reinterpret_cast<WaitFunction>(cro_address_FieldRo_00d844), id, 0);
    cro_target_FieldRo_suspend_0004fc(script);
    return 0;
}

// File 0x00e1e8, text +0x00e068.
extern "C" int field_ro_wait_dynamic_animation_00e1e8(void *context, const ScriptArgs *command)
{
    ScriptState *script = cro_target_FieldRo_script_0004ec();
    GameState *game = script->game;
    unsigned id = command->first;
    uint8_t *resource = field<uint8_t *>(game->data, 204);
    void *heap = cro_target_FieldRo_heap_0006b4(11);
    cro_target_FieldRo_chara_00086c(resource + 424, heap, id);
    cro_target_FieldRo_wait_0004f4(script, context, reinterpret_cast<WaitFunction>(cro_address_FieldRo_00e250), id, 0);
    cro_target_FieldRo_suspend_0004fc(script);
    return 0;
}

// File 0x00d920, text +0x00d7a0.
extern "C" int field_ro_wait_for_script_resource_00d920(void *context)
{
    ScriptState *script = cro_target_FieldRo_script_0004ec();
    ScriptResource *resource = field<ScriptResource *>(system_of(context)->script, 32);
    if (resource->member) {
        cro_target_FieldRo_enable_06db4c(resource->member, 0);
        cro_target_FieldRo_wait_0004f4(script, context, reinterpret_cast<WaitFunction>(cro_address_FieldRo_00d984), 0, resource->member);
        cro_target_FieldRo_suspend_0004fc(script);
    }
    return 0;
}

// File 0x010414, text +0x010294.
extern "C" int field_ro_create_script_event_010414(void *context)
{
    void *manager = system_of(context)->events;
    void *memory = cro_target_FieldRo_alloc_000194(36, cro_target_FieldRo_heap_000acc(manager));
    if (memory != 0) {
        void *heap = cro_target_FieldRo_heap_000acc(manager);
        uint8_t *event = reinterpret_cast<uint8_t *>(cro_target_FieldRo_event_000ad4(memory, heap));
        reinterpret_cast<unsigned *>(event)[7] = 0;
        *reinterpret_cast<uint8_t **>(event) = cro_address_FieldRo_010484;
        reinterpret_cast<unsigned *>(event)[6] = 1;
        cro_target_FieldRo_event_000adc(manager, reinterpret_cast<Event *>(event));
    }
    return 0;
}

// File 0x011404, text +0x011284.
extern "C" int field_ro_create_indexed_script_event_011404(void *context, const unsigned *args)
{
    GameState *system = system_of(context);
    unsigned index = args[1];
    if (index >= 7) {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return 0;
    }
    void *manager = system->events;
    unsigned mode = cro_address_FieldRo_0114bc[index];
    void *memory = cro_target_FieldRo_alloc_000194(36, cro_target_FieldRo_heap_000acc(manager));
    uint8_t *event = 0;
    if (memory) {
        event = reinterpret_cast<uint8_t *>(cro_target_FieldRo_event_000ad4(memory, cro_target_FieldRo_heap_000acc(manager)));
        reinterpret_cast<unsigned *>(event)[8] = ~0u;
        *reinterpret_cast<uint8_t **>(event) = cro_address_FieldRo_0114c0;
        reinterpret_cast<unsigned *>(event)[6] = 1;
    }
    cro_target_FieldRo_event_000adc(manager, reinterpret_cast<Event *>(event));
    cro_target_FieldRo_check_069b88(reinterpret_cast<Event *>(event), system, mode);
    return 0;
}

// File 0x014ec4, text +0x014d44.
extern "C" int field_ro_create_indexed_script_event_014ec4(void *context, const unsigned *args)
{
    GameState *system = system_of(context);
    unsigned index = args[1];
    if (index >= 7) {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return 0;
    }
    void *manager = system->events;
    unsigned mode = cro_address_FieldRo_014f7c[index];
    void *memory = cro_target_FieldRo_alloc_000194(36, cro_target_FieldRo_heap_000acc(manager));
    uint8_t *event = 0;
    if (memory) {
        event = reinterpret_cast<uint8_t *>(cro_target_FieldRo_event_000ad4(memory, cro_target_FieldRo_heap_000acc(manager)));
        reinterpret_cast<unsigned *>(event)[8] = ~0u;
        *reinterpret_cast<uint8_t **>(event) = cro_address_FieldRo_014f80;
        reinterpret_cast<unsigned *>(event)[6] = 1;
    }
    cro_target_FieldRo_event_000adc(manager, reinterpret_cast<Event *>(event));
    cro_target_FieldRo_check_069b88(reinterpret_cast<Event *>(event), system, mode);
    return 0;
}

// File 0x0114c4, text +0x011344.
extern "C" int field_ro_queue_next_script_event_0114c4(void *)
{
    ScriptState *script = cro_target_FieldRo_script_0004ec();
    void *manager = script->game->events;
    void *memory = cro_target_FieldRo_alloc_000194(28, cro_target_FieldRo_heap_000acc(manager));
    uint8_t *event = static_cast<uint8_t *>(memory);
    if (event) {
        event = reinterpret_cast<uint8_t *>(cro_target_FieldRo_event_000ad4(event, cro_target_FieldRo_heap_000acc(manager)));
        *reinterpret_cast<uint8_t **>(event) = cro_address_FieldRo_011548;
        reinterpret_cast<unsigned *>(event)[6] = 0;
    }
    cro_target_FieldRo_next_0007b4(script, reinterpret_cast<Event *>(event));
    cro_target_FieldRo_end_0007bc(script);
    cro_target_FieldRo_suspend_0004fc(script);
    return 0;
}

// File 0x0127f0, text +0x012670.
extern "C" int field_ro_load_script_command_params_0127f0(void *context, const unsigned *args)
{
    void *world = system_of(context)->world;
    void *file_manager = cro_target_FieldRo_file_000494(system_of(context));
    void *heap = cro_target_FieldRo_heap_0006b4(11);
    void *manager = field<void *>(world, 192);
    CommandParams params;
    params.heap = heap;
    params.kind = 268;
    params.id = args[1];
    params.file_manager = file_manager;
    params.allocator = cro_address_FieldRo_012858;
    cro_target_FieldRo_load_036470(field<void *>(manager, 48), &params);
    return 0;
}

// File 0x013d5c, text +0x013bdc.
extern "C" int field_ro_queue_cleared_script_event_013d5c(void *context)
{
    GameState *system = system_of(context);
    void *manager = system->events;
    void *script = system->script;
    cro_target_FieldRo_clear_000c74(script);
    void *memory = cro_target_FieldRo_alloc_000194(28, cro_target_FieldRo_heap_000acc(manager));
    uint8_t *event = static_cast<uint8_t *>(memory);
    if (event) {
        event = reinterpret_cast<uint8_t *>(cro_target_FieldRo_event_000ad4(event, cro_target_FieldRo_heap_000acc(manager)));
        *reinterpret_cast<uint8_t **>(event) = cro_address_FieldRo_013de8;
        reinterpret_cast<unsigned *>(event)[6] = 0;
    }
    cro_target_FieldRo_next_0007b4(script, reinterpret_cast<Event *>(event));
    cro_target_FieldRo_end_0007bc(script);
    cro_target_FieldRo_suspend_0004fc(script);
    return 0;
}

// File 0x0146c0, text +0x014540.
extern "C" int field_ro_wait_dressup_animation_0146c0(void *context, const unsigned *args)
{
    ScriptState *script = cro_target_FieldRo_script_0004ec();
    unsigned id = args[1];
    uint8_t *params = static_cast<uint8_t *>(script->game->world) + 300;
    uint8_t *resource = field<uint8_t *>(script->game->data, 204);
    void *heap = cro_target_FieldRo_heap_0006b4(11);
    cro_target_FieldRo_dressup_000cd4(resource + 452, heap, params, id);
    cro_target_FieldRo_chara_000cdc(resource + 424, heap, id);
    cro_target_FieldRo_wait_0004f4(script, context, reinterpret_cast<WaitFunction>(cro_address_FieldRo_014748), id, 0);
    cro_target_FieldRo_suspend_0004fc(script);
    return 1;
}

// File 0x014834, text +0x0146b4.
extern "C" int field_ro_create_form_event_014834(void *context)
{
    GameState *system = system_of(context);
    void *script = system->script;
    if (cro_target_FieldRo_form_0005bc(field<void *>(system->data, 88))) {
        void *manager = system->events;
        void *memory = cro_target_FieldRo_alloc_000194(36, cro_target_FieldRo_heap_000acc(manager));
        uint8_t *event = 0;
        if (memory) {
            event = reinterpret_cast<uint8_t *>(cro_target_FieldRo_event_000ad4(memory, cro_target_FieldRo_heap_000acc(manager)));
            reinterpret_cast<unsigned *>(event)[7] = 0;
            *reinterpret_cast<uint8_t **>(event) = cro_address_FieldRo_0148d0;
            reinterpret_cast<unsigned *>(event)[6] = 0;
        }
        cro_target_FieldRo_event_000adc(manager, reinterpret_cast<Event *>(event));
        reinterpret_cast<unsigned *>(event)[7] = 1;
        cro_target_FieldRo_suspend_0004fc(script);
    }
    return 1;
}

// File 0x015730, text +0x0155b0.
extern "C" int field_ro_wait_for_model_load_015730(void *context, const unsigned *args)
{
    ScriptState *script = cro_target_FieldRo_script_0004ec();
    GameState *game = script->game;
    unsigned id = args[1];
    uint8_t *resource = field<uint8_t *>(game->data, 204);
    if (cro_target_FieldRo_loaded_000d44(resource + 424, id)) {
        script->pending = 0;
        return 0;
    }
    cro_target_FieldRo_load_000d4c(resource, 2, id);
    cro_target_FieldRo_wait_0004f4(script, context, reinterpret_cast<WaitFunction>(cro_address_FieldRo_0157b8), id, 0);
    cro_target_FieldRo_suspend_0004fc(script);
    script->pending = 1;
    return 0;
}

// File 0x016980, text +0x016800.
extern "C" bool field_ro_setup_loaded_chara_animation_016980(const void *script, unsigned id)
{
    uint8_t *resource = field<uint8_t *>(static_cast<const ScriptState *>(script)->game->data, 204);
    if (cro_target_FieldRo_loaded_000fdc(resource + 424, id)) {
        void *allocator = cro_address_FieldRo_0169d0;
        void *heap = cro_target_FieldRo_heap_0006b4(11);
        cro_target_FieldRo_setup_000fe4(resource + 424, allocator, heap, id);
        return true;
    }
    return false;
}

// File 0x0169dc, text +0x01685c.
extern "C" bool field_ro_setup_loaded_dressup_animation_0169dc(const void *script, unsigned id)
{
    GameState *system = static_cast<const ScriptState *>(script)->game;
    uint8_t *resource = field<uint8_t *>(system->data, 204);
    uint8_t *params = static_cast<uint8_t *>(system->world) + 300;
    if (!cro_target_FieldRo_loaded_000fec(resource + 452, params, id) ||
        !cro_target_FieldRo_loaded_000fdc(resource + 424, id))
        return false;
    void *allocator = cro_address_FieldRo_016a74;
    void *heap = cro_target_FieldRo_heap_0006b4(11);
    cro_target_FieldRo_setup_000ff4(resource + 452, allocator, heap, params, id);
    cro_target_FieldRo_setup_000fe4(resource + 424, allocator, heap, id);
    return true;
}

// File 0x005d74, text +0x005bf4.
extern "C" bool field_ro_get_camera_value_difference_005d74(void *object, unsigned *out)
{
    unsigned difference = 0;
    uint8_t *save = field<uint8_t *>(field<void *>(object, 36), 4) + 406100;
    unsigned version = cro_target_FieldRo_camera_0002d4(save);
    unsigned total = cro_target_FieldRo_value_0002dc(save);
    const unsigned *table = cro_address_FieldRo_005dd8;
    unsigned target = table[version];
    if (target > total)
        difference = target - total;
    if (out)
        *out = difference;
    if (difference == 0 && version < 4)
        return true;
    return false;
}
#endif
