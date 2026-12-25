#include "../../../leaf_fields.hpp"

using cro::field;

namespace {
struct XYZ {
    float x,y,z;
};
struct Matrix {
    float values[8];
};
struct MatrixState {
    Matrix matrix;
    unsigned first, second;
};
struct Params {
    uint8_t type;
    uint8_t reserved[3];
    unsigned size, x, y, a, b;
    uint8_t flag;
};
typedef void (*Apply)(void *, void *);
}
extern "C" void cro_target_FieldRo_transform_070370(void *, float, float, float);
extern "C" void cro_target_FieldRo_detach_064684(void *, void *);
extern "C" void cro_target_FieldRo_visit_0647cc(void *, void *);
extern "C" void cro_target_FieldRo_unlink_06643c(void *);
extern "C" bool cro_target_FieldRo_available_0004e4(void *, unsigned);
extern "C" void *cro_target_FieldRo_alloc_000194(unsigned, void *);
extern "C" void *cro_target_FieldRo_ctor_0048a8(void *);

// File 0x002e28, text +0x002ca8.
extern "C" void * field_ro_allocate_node_record(void *object)
{
    void *record = cro_target_FieldRo_alloc_000194(4, field<void *>(object, 8));
    return record ? cro_target_FieldRo_ctor_0048a8(record) : record;
}

#ifdef NON_MATCHING
// File 0x0048f0, text +0x004770.
extern "C" void field_ro_initialize_parameter_limits(Params *object)
{
    unsigned four = 4;
    unsigned capacity = 32;
    unsigned width = 16;
    object->type = 0;
    object->x = four;
    object->y = width;
    object->size = capacity;
    object->a = four;
    object->b = four;
    object->flag = 0;
}

// File 0x004f88, text +0x004e08.
extern "C" void field_ro_apply_swapped_rotation(void *object, float x, float y, float z)
{
    cro_target_FieldRo_transform_070370(object, z, y, x);
}

// File 0x006614, text +0x006494.
extern "C" void field_ro_copy_available_matrix(void *object, Matrix *out)
{
    if (out && field<void *>(object, 32))
        *out = field<Matrix>(object, 180);
}

// File 0x00dab4, text +0x00d934.
extern "C" int field_ro_set_script_position(void *context, const void *params)
{
    void *system = field<void *>(field<void *>(context, 68), 148);
    XYZ point = field<XYZ>(params, 4);
    void *object = field<void *>(field<void *>(system, 44), 292);
    field<uint8_t>(object, 84) = 1;
    field<XYZ>(object, 72) = point;
    return 0;
}

// File 0x01e088, text +0x01df08.
extern "C" void field_ro_copy_matrix_and_flags(void *object, const MatrixState *source)
{
    field<Matrix>(object, 24) = source->matrix;
    field<unsigned>(object, 56) = source->first;
    field<unsigned>(object, 60) = source->second;
    field<uint8_t>(object, 64) = 1;
}

// File 0x0239dc, text +0x02385c.
extern "C" void field_ro_detach_model_subobject(void *object, void *child)
{
    cro_target_FieldRo_detach_064684(&field<uint8_t>(object, 56), child);
}

// File 0x0255b0, text +0x025430.
extern "C" void field_ro_visit_view_child(void *object, void *child)
{
    uint8_t *view = &field<uint8_t>(object, 288);
    cro_target_FieldRo_visit_0647cc(view + 56, &child);
    void *node = field<void *>(view, 212);
    if (node)
        field<Apply *>(node, 0)[4](node, child);
}

// File 0x059de8, text +0x059c68.
extern "C" void field_ro_detach_model_group(void *object, void *child)
{
    cro_target_FieldRo_detach_064684(&field<uint8_t>(object, 560), child);
}

// File 0x06e64c, text +0x06e4cc.
extern "C" unsigned field_ro_select_model_animation(void *object, uint8_t index)
{
    if (index >= 18 && cro_target_FieldRo_available_0004e4(field<void *>(object, 32), 18))
        return 18;
    return 0;
}

// File 0x08e9e0, text +0x08e860.
extern "C" void field_ro_release_base_node(uint8_t *object)
{
    cro_target_FieldRo_unlink_06643c(object - 32);
}
#endif
