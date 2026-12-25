#ifdef NON_MATCHING
// Guarded source for the verified instruction windows in the layout manifest.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct Context {
    uint8_t reserved[68];
    void *work;
};
struct Script {
    uint8_t reserved[28];
    void *system;
};
struct ActorManager {
    unsigned reserved[3];
    void *model;
    uint8_t reserved_16[368];
    void *allocator;
    uint8_t reserved_388[64];
    unsigned transition;
};
struct Event {
    void *methods;
    void *system;
    ActorManager *actors;
    void *model;
    uint8_t *params;
};
struct EventSlot {
    uint8_t reserved[32];
    Event *event;
};
struct ScriptState {
    uint8_t reserved[36];
    void *data;
    unsigned reserved_40;
    uint8_t *world;
    unsigned reserved_48;
    void *script;
};
struct TransitionCopy {
    unsigned first[7], reserved;
    unsigned second[10];
};
typedef void (*ModelMethod)(void *, unsigned);
typedef void (*Destroy)(Event *);
}

extern "C" {
extern uint8_t cro_address_FieldRo_011d74[];
extern uint8_t cro_address_FieldRo_011fac[];
extern uint8_t cro_address_FieldRo_01346c[];
Script *cro_target_FieldRo_script_0004ec();
void *cro_target_FieldRo_heap_0006b4(int);
void *cro_target_FieldRo_alloc_000194(unsigned, void *);
void cro_target_FieldRo_set_000a84(void *, int, unsigned, unsigned);
void cro_target_FieldRo_reset_000a8c(ActorManager *, unsigned);
void cro_target_FieldRo_prepare_000a94(void *);
void cro_target_FieldRo_copy_000aac(void *, const void *, unsigned);
void cro_target_FieldRo_configure_000ab4(void *, unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_wait_000a9c(void *, void *);
void cro_target_FieldRo_begin_000aa4(void *, void *);
unsigned cro_target_FieldRo_ready_000abc(void *, void *);
void cro_target_FieldRo_finish_000ac4(void *, void *, void *);
void cro_target_FieldRo_update_06a244(void *, unsigned);
}

namespace {
template<unsigned Offset, uint8_t *Methods>
static __forceinline int update_transition(Context *context, const unsigned *args)
{
    unsigned value = args[1];
    ScriptState *system = static_cast<ScriptState *>(cro_target_FieldRo_script_0004ec()->system);
    uint16_t *stage = reinterpret_cast<uint16_t *>(static_cast<uint8_t *>(field<void *>(context->work, 144))+4);
    ActorManager *actors = field<ActorManager *>(system->data, 204);
    uint8_t *params = system->world + 300;
    void *model = actors->model;
    switch (*stage) {
    case 0: {
        Event *event = static_cast<Event *>(cro_target_FieldRo_alloc_000194(20, cro_target_FieldRo_heap_0006b4(11)));
        bool allocated = event != 0;
        __schedule_barrier();
        __nop();
        if (allocated) {
            event->system = 0;
            event->methods = Methods;
            event->actors = 0;
            event->model = 0;
            event->params = 0;
        }
        event->system = system;
        event->params = params;
        event->actors = actors;
        event->model = model;
        field<ModelMethod>(field<void *>(model, 0), 20)(model, 0);
        field<EventSlot *>(system->script, 32)->event = event;
        goto advance;
    }
    case 1: {
        Event *event = field<EventSlot *>(system->script, 32)->event;
        for (int i = 0; i < 2; ++i)
            cro_target_FieldRo_set_000a84(event->model, i, 0, 0);
        cro_target_FieldRo_reset_000a8c(event->actors, 0);
        cro_target_FieldRo_prepare_000a94(&event->actors->transition);
        field<uint16_t>(params, Offset) = value;
        void *state = field<void *>(system->data, 4);
        TransitionCopy copy;
        cro_target_FieldRo_copy_000aac(copy.first, params + 12, 28);
        cro_target_FieldRo_copy_000aac(copy.second, params, 40);
        cro_target_FieldRo_configure_000ab4(static_cast<uint8_t *>(state)+3744, copy.second[0], copy.second[1], copy.second[2]);
        ActorManager *manager = event->actors;
        void *target = event->params;
        bool ready = cro_target_FieldRo_wait_000a9c(&manager->transition, target) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            cro_target_FieldRo_begin_000aa4(&manager->transition, target);
    }
    advance:
        ++*stage;
        break;
    case 2: {
        Event *event = field<EventSlot *>(system->script, 32)->event;
        bool ready = cro_target_FieldRo_wait_000a9c(&event->actors->transition, event->params) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            break;
        void *target = event->params;
        ActorManager *manager = event->actors;
        bool finished = cro_target_FieldRo_ready_000abc(&manager->transition, target) != 0;
        __schedule_barrier();
        __nop();
        if (!finished)
            cro_target_FieldRo_finish_000ac4(&manager->transition, manager->allocator, target);
        cro_target_FieldRo_update_06a244(static_cast<ScriptState *>(event->system)->world, 0);
        bool present = event != 0;
        __schedule_barrier();
        __nop();
        if (present)
            field<Destroy>(event->methods, 4)(event);
        field<EventSlot *>(system->script, 32)->event = 0;
        *stage = 0;
        return 1;
    }
    default:
        break;
    }
    return 0;
}
}

// File 0x011b40, text +0x0119c0.
extern "C" int field_ro_apply_model_transition_a(Context *context, const unsigned *args)
{
    return update_transition < 4, cro_address_FieldRo_011d74>(context, args);
}

// File 0x011d78, text +0x011bf8.
extern "C" int field_ro_apply_model_transition_b(Context *context, const unsigned *args)
{
    return update_transition < 8, cro_address_FieldRo_011fac>(context, args);
}
#endif
