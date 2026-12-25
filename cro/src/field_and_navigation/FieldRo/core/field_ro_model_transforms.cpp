#include "../../../leaf_fields.hpp"

using cro::field;

namespace {
struct Position {
    uint32_t x, y, z;
};

struct RotationQuat {
    Position xyz;
    uint32_t w;
};

struct ModelPair {
    uint8_t reserved[16];
    void *source;
    void *destination;
};

struct PositionState {
    uint8_t reserved[72];
    uint8_t state;
    uint8_t before_point[43];
    Position point;
    volatile Position current;
    uint8_t before_saved[24];
    volatile Position saved;
    uint8_t before_reset[156];
    void *reset_target;
};

struct JointMatrix {
    uint32_t rows[3][4];
};

typedef void (*Refresh)(void *, unsigned);
}

extern "C" void *cro_target_FieldRo_movework_0011cc(void *, unsigned);
extern "C" const RotationQuat *cro_target_FieldRo_rotation_00072c(void *);
extern "C" const Position *cro_target_FieldRo_position_00071c(void *);
extern "C" void cro_target_FieldRo_setrotation_000bfc(void *, const RotationQuat *);
extern "C" void cro_target_FieldRo_setposition_000cf4(void *, const Position *);
extern "C" void cro_target_FieldRo_safety_001b14(void *);
extern "C" void cro_target_FieldRo_matrix_06dc4c(JointMatrix *, void *, unsigned);
extern "C" int cro_target_FieldRo_read_05a408(void *, Position *);
extern "C" void cro_target_FieldRo_reset_05a47c(void *);
extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);

// File 0x069db4, text +0x069c34.
extern "C" void field_ro_matrix_translation(Position *out, void *model, unsigned index)
{
    JointMatrix matrix;
    cro_target_FieldRo_matrix_06dc4c(&matrix, model, index);
    Position translation = {matrix.rows[0][3], matrix.rows[1][3], matrix.rows[2][3]};
    *out = translation;
}

#ifdef NON_MATCHING
// File 0x0391e4, text +0x039064.
extern "C" void field_ro_refresh_state_three_position(PositionState *object)
{
    if (object->state != 3)
        return;
    if (cro_target_FieldRo_read_05a408(object, &object->point)) {
        object->saved.x = object->point.x;
        object->saved.y = object->point.y;
        object->saved.z = object->point.z;
        object->current.x = object->saved.x;
        object->current.y = object->saved.y;
        object->current.z = object->saved.z;
        object->state = 0;
        cro_target_FieldRo_reset_05a47c(object->reset_target);
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
}

// File 0x039420, text +0x0392a0.
// File 0x0394f8, text +0x039378.
extern "C" void field_ro_refresh_saved_position(PositionState *object)
{
    if (cro_target_FieldRo_read_05a408(object, &object->point)) {
        object->saved.x = object->point.x;
        object->saved.y = object->point.y;
        object->saved.z = object->point.z;
        object->current.x = object->saved.x;
        object->current.y = object->saved.y;
        object->current.z = object->saved.z;
        object->state = 0;
        cro_target_FieldRo_reset_05a47c(object->reset_target);
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
}

// File 0x043294, text +0x043114.
// File 0x045e38, text +0x045cb8.
extern "C" void field_ro_copy_model_pose(ModelPair *pair)
{
    const Position *position = cro_target_FieldRo_position_00071c(pair->source);
    Position point;
    point.x = position->x;
    point.y = position->y;
    point.z = position->z;
    cro_target_FieldRo_setposition_000cf4(pair->destination, &point);
    const RotationQuat *rotation = cro_target_FieldRo_rotation_00072c(pair->source);
    RotationQuat quat;
    quat.xyz.x = rotation->xyz.x;
    quat.xyz.y = rotation->xyz.y;
    quat.xyz.z = rotation->xyz.z;
    quat.w = rotation->w;
    cro_target_FieldRo_setrotation_000bfc(pair->destination, &quat);
    void *model = pair->destination;
    field<Refresh *>(model, 0)[7](model, 31);
}

// File 0x04d674, text +0x04d4f4.
extern "C" void field_ro_capture_player_rotation(void *, void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 88);
    void *actor = field<void *>(entry, 0);
    const RotationQuat *rotation = cro_target_FieldRo_rotation_00072c(field<void *>(actor, 248));
    RotationQuat &saved = field<RotationQuat>(work, 4);
    saved.xyz.x = rotation->xyz.x;
    saved.xyz.y = rotation->xyz.y;
    saved.xyz.z = rotation->xyz.z;
    saved.w = rotation->w;
    cro_target_FieldRo_safety_001b14(field<void *>(entry, 0));
}

// File 0x08d41c, text +0x08d29c.
extern "C" void field_ro_capture_move_rotation(void *, void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 88);
    void *actor = field<void *>(entry, 0);
    const RotationQuat *rotation = cro_target_FieldRo_rotation_00072c(field<void *>(actor, 248));
    RotationQuat &saved = field<RotationQuat>(work, 4);
    saved.xyz.x = rotation->xyz.x;
    saved.xyz.y = rotation->xyz.y;
    saved.xyz.z = rotation->xyz.z;
    saved.w = rotation->w;
}
#endif
