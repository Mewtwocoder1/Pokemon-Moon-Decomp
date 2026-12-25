#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct Quaternion { float x, y, z, w; };
struct Work {
    uint8_t reserved, mode, padding[18];
    float speed;
};
struct Context { void *actor; };
}
extern "C" {
void cro_target_FieldRo_update_04ef30(void *, Context *);
Work *cro_target_FieldRo_work_0011cc(Context *, unsigned);
Quaternion *cro_target_FieldRo_history_002324(Context *, unsigned);
const Quaternion *cro_target_FieldRo_rotation_00072c(void *);
}
static __forceinline void update_pose_history(void *object, Context *context)
{
    cro_target_FieldRo_update_04ef30(object, context);
    Work *work = cro_target_FieldRo_work_0011cc(context, 88);
    Quaternion *history = cro_target_FieldRo_history_002324(context, 512);
    if (work->mode != 4 && work->mode != 9) {
        for (unsigned i = 0; i < 32; ++i)
            history[i] = *cro_target_FieldRo_rotation_00072c(field<void *>(context->actor, 248));
        return;
    }
    for (unsigned i = 31; i != 0; --i)
        history[i] = history[i - 1];
    history[0] = *cro_target_FieldRo_rotation_00072c(field<void *>(context->actor, 248));
    float speed = work->speed * (1.0f / 180.0f);
    unsigned index = 0;
    if (work->mode == 4)
        index = static_cast<unsigned>(field<float>(object, 14292) * (speed * 31.0f));
    else if (work->mode == 9)
        index = static_cast<unsigned>(field<float>(object, 14288) * (speed * 31.0f));
    if (index >= 31)
        index = 31;
    Quaternion rotation = history[index];
    field<unsigned>(context->actor, 264) = field<unsigned>(object, 544 + 528 * work->mode);
    field<unsigned>(context->actor, 260) = 1;
    field<Quaternion>(context->actor, 268) = rotation;
}

// File 0x08b4a0, text +0x08b320.
extern "C" void field_ro_pose_history_08b4a0(void *object, Context *context)
{
    update_pose_history(object, context);
}
// File 0x08d558, text +0x08d3d8.
extern "C" void field_ro_pose_history_08d558(void *object, Context *context)
{
    update_pose_history(object, context);
}
#endif
