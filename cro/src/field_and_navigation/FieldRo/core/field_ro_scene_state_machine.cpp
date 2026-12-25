#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct SceneTask {
    unsigned reserved;
    unsigned state;
    unsigned reserved_8[6];
    void *activity;
    unsigned params;
};
} // namespace

extern "C" {
void *cro_target_FieldRo_heap_0006b4(int);
void *cro_target_FieldRo_alloc_000194(unsigned, void *);
void *cro_target_FieldRo_construct_07dfdc(void *, void *);
void *cro_target_FieldRo_scene_00225c(void *);
unsigned cro_target_FieldRo_prepare_078ef8(void *, void *);
void cro_target_FieldRo_start_0013d4();
void cro_target_FieldRo_update_051848(void *);
unsigned cro_target_FieldRo_poll_07dba4(void *);
unsigned cro_target_FieldRo_finish_07de3c(void *);
void *cro_target_FieldRo_cleanup_07e180(void *);
void cro_target_FieldRo_delete_000184(void *);
}

// File 0x07e208, text +0x07e088.
extern "C" bool field_ro_update_scene_task(SceneTask *task)
{
    // The no-op intrinsics preserve the original diagnostic slots.
    switch (task->state) {
    case 0: {
        void *activity = cro_target_FieldRo_alloc_000194(384, cro_target_FieldRo_heap_0006b4(33));
        if (activity)
            activity = cro_target_FieldRo_construct_07dfdc(activity, &task->params);
        task->activity = activity;
        field<void *>(cro_target_FieldRo_scene_00225c(task), 44) = task->activity;
        ++task->state;
    }
    // Intentional fallthrough.
    case 1: {
        void *scene = cro_target_FieldRo_scene_00225c(task);
        bool ready = cro_target_FieldRo_prepare_078ef8(task->activity, scene) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            goto incomplete;
        cro_target_FieldRo_start_0013d4();
        ++task->state;
        goto incomplete;
    }
    case 2: {
        cro_target_FieldRo_update_051848(field<void *>(field<void *>(cro_target_FieldRo_scene_00225c(task), 48), 144));
        void *activity = task->activity;
        __schedule_barrier();
        __nop();
        bool ready = cro_target_FieldRo_poll_07dba4(activity) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            goto incomplete;
        ++task->state;
    }
    // Intentional fallthrough.
    case 3: {
        bool ready = cro_target_FieldRo_finish_07de3c(task->activity) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            goto incomplete;
        ++task->state;
    }
    // Intentional fallthrough.
    case 4: {
        if (task->activity) {
            void *activity = cro_target_FieldRo_cleanup_07e180(task->activity);
            __nop();
            __nop();
            cro_target_FieldRo_delete_000184(activity);
        }
        task->activity = 0;
        field<void *>(cro_target_FieldRo_scene_00225c(task), 44) = 0;
        ++task->state;
        goto incomplete;
    }
    case 5:
    default:
    incomplete:
        return false;
    case 6:
        return true;
    }
}
