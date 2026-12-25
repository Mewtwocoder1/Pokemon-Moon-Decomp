#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
#include <math.h>

using cro::field;
namespace {
struct Vector3 {
    float x, y, z;
};
struct Quaternion {
    float x, y, z, w;
};
struct Matrix34 {
    float v[12];
};
struct MatrixWorkspace {
    uint8_t reserved_0[24];
    Matrix34 rotation;
    uint8_t reserved_72[8];
    Matrix34 pitch;
    uint8_t reserved_128[24];
    Matrix34 yaw;
    uint8_t reserved_200[32];
    Matrix34 roll;
    Matrix34 product;
};
struct MeshPose {
    uint8_t reserved_0[32];
    void *instance;
    uint8_t reserved_36[8];
    Vector3 position, scale;
    Quaternion rotation;
};
}
extern "C" {
float cro_target_FieldRo_cos_0001ac(float);
float cro_target_FieldRo_sin_0001b4(float);
void *cro_target_FieldRo_constructarray_00018c(void *, void *, unsigned, unsigned);
void cro_target_FieldRo_multiply_0001bc(Matrix34 *, const Matrix34 *, const Matrix34 *);
extern uint8_t cro_address_FieldRo_0482d4[];
extern uint8_t cro_address_FieldRo_049994[];
extern uint8_t cro_address_FieldRo_04a594[];
extern uint8_t cro_address_FieldRo_04b194[];
}
namespace {
template<uint8_t *Constructor>
static __forceinline Matrix34 *construct_matrix(Matrix34 *matrix)
{
    return static_cast<Matrix34 *>(cro_target_FieldRo_constructarray_00018c(matrix, Constructor, 16, 3));
}

template<uint8_t *Constructor>
static __forceinline void transform_pose(MeshPose *object, bool rotate, const Vector3 *translation)
{
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    float w = 1.0f;
    if (rotate) {
        MatrixWorkspace work;
        float c = cro_target_FieldRo_cos_0001ac(0.0f);
        float s = cro_target_FieldRo_sin_0001b4(0.0f);
        float negative = -s;
        Matrix34 *m = construct_matrix<Constructor>(&work.yaw);
        m->v[0] = c;
        m->v[1] = 0.0f;
        m->v[2] = s;
        m->v[3] = 0.0f;
        m->v[4] = 0.0f;
        m->v[5] = 1.0f;
        m->v[6] = 0.0f;
        m->v[7] = 0.0f;
        m->v[8] = negative;
        m->v[9] = 0.0f;
        m->v[10] = c;
        m->v[11] = 0.0f;
        c = cro_target_FieldRo_cos_0001ac(0.0f);
        s = cro_target_FieldRo_sin_0001b4(0.0f);
        negative = -s;
        m = construct_matrix<Constructor>(&work.pitch);
        m->v[0] = 1.0f;
        m->v[1] = 0.0f;
        m->v[2] = 0.0f;
        m->v[3] = 0.0f;
        m->v[4] = 0.0f;
        m->v[5] = c;
        m->v[6] = negative;
        m->v[7] = 0.0f;
        m->v[8] = 0.0f;
        m->v[9] = s;
        m->v[10] = c;
        m->v[11] = 0.0f;
        const float pi = 3.14159265358979323846f;
        c = cro_target_FieldRo_cos_0001ac(pi);
        s = cro_target_FieldRo_sin_0001b4(pi);
        negative = -s;
        m = construct_matrix<Constructor>(&work.roll);
        m->v[0] = c;
        m->v[1] = negative;
        m->v[2] = 0.0f;
        m->v[3] = 0.0f;
        m->v[4] = s;
        m->v[5] = c;
        m->v[6] = 0.0f;
        m->v[7] = 0.0f;
        m->v[8] = 0.0f;
        m->v[9] = 0.0f;
        m->v[10] = 1.0f;
        m->v[11] = 0.0f;

        m = construct_matrix<Constructor>(&work.product);
        m->v[0] = 0.0f;
        m->v[1] = 0.0f;
        m->v[2] = 0.0f;
        m->v[3] = 0.0f;
        m->v[4] = 0.0f;
        m->v[5] = 0.0f;
        m->v[6] = 0.0f;
        m->v[7] = 0.0f;
        m->v[8] = 0.0f;
        m->v[9] = 0.0f;
        m->v[10] = 0.0f;
        m->v[11] = 0.0f;
        cro_target_FieldRo_multiply_0001bc(m, &work.yaw, &work.pitch);
        m = construct_matrix<Constructor>(&work.rotation);
        m->v[0] = 0.0f;
        m->v[1] = 0.0f;
        m->v[2] = 0.0f;
        m->v[3] = 0.0f;
        m->v[4] = 0.0f;
        m->v[5] = 0.0f;
        m->v[6] = 0.0f;
        m->v[7] = 0.0f;
        m->v[8] = 0.0f;
        m->v[9] = 0.0f;
        m->v[10] = 0.0f;
        m->v[11] = 0.0f;
        cro_target_FieldRo_multiply_0001bc(m, &work.product, &work.roll);

        const Matrix34 &rotation = work.rotation;
        float a = rotation.v[0], b = rotation.v[5], c2 = rotation.v[10];
        float trace = a + b + c2;
        if (trace >= 0.0f) {
            float root = sqrtf(trace + 1.0f);
            w = root * 0.5f;
            float factor = -0.5f / root;
            x = (rotation.v[6] - rotation.v[9]) * factor;
            y = (rotation.v[8] - rotation.v[2]) * factor;
            z = (rotation.v[1] - rotation.v[4]) * factor;
        } else {
            float maximum = a;
            unsigned index = 0;
            if (a < b) {
                maximum = b;
                index = 1;
            }
            if (c2 > maximum)
                index = 2;
            switch (index) {
            case 0: {
                float root = sqrtf(a - b - c2 + 1.0f);
                x = root * 0.5f;
                float factor = 0.5f / root;
                y = (rotation.v[4] + rotation.v[1]) * factor;
                z = (rotation.v[2] + rotation.v[8]) * factor;
                w = (rotation.v[9] - rotation.v[6]) * factor;
                break;
            }
            case 1: {
                float root = sqrtf(b - a - c2 + 1.0f);
                y = root * 0.5f;
                float factor = 0.5f / root;
                z = (rotation.v[9] + rotation.v[6]) * factor;
                x = (rotation.v[4] + rotation.v[1]) * factor;
                w = (rotation.v[2] - rotation.v[8]) * factor;
                break;
            }
            case 2: {
                float root = sqrtf(c2 - a - b + 1.0f);
                z = root * 0.5f;
                float factor = 0.5f / root;
                x = (rotation.v[2] + rotation.v[8]) * factor;
                y = (rotation.v[9] + rotation.v[6]) * factor;
                w = (rotation.v[1] - rotation.v[4]) * factor;
                break;
            }
            }
        }
    }
    const Quaternion old = object->rotation;
    Quaternion result;
    result.x = old.w * x + old.x * w + old.y * z - old.z * y;
    result.y = old.w * y + old.y * w + old.z * x - old.x * z;
    result.z = old.w * z + old.z * w + old.x * y - old.y * x;
    result.w = old.w * w - old.x * x - old.y * y - old.z * z;
    object->rotation = result;
    object->position.x += translation->x;
    object->position.y += translation->y;
    object->position.z += translation->z;
    void *instance = object->instance;
    field<unsigned>(instance, 120) |= 1;
    field<unsigned>(instance, 32) = field<unsigned>(object, 44);
    field<unsigned>(instance, 36) = field<unsigned>(object, 48);
    field<unsigned>(instance, 40) = field<unsigned>(object, 52);
    field<unsigned>(instance, 44) = field<unsigned>(object, 56);
    field<unsigned>(instance, 48) = field<unsigned>(object, 60);
    field<unsigned>(instance, 52) = field<unsigned>(object, 64);
    field<Quaternion>(instance, 56) = object->rotation;
}
}


// File 0x047fa4, text +0x047e24.
extern "C" void field_ro_transform_mesh_pose_047fa4(MeshPose *object, bool rotate, const Vector3 *translation)
{
    transform_pose<cro_address_FieldRo_0482d4>(object, rotate, translation);
}

// File 0x049664, text +0x0494e4.
extern "C" void field_ro_transform_mesh_pose_049664(MeshPose *object, bool rotate, const Vector3 *translation)
{
    transform_pose<cro_address_FieldRo_049994>(object, rotate, translation);
}

// File 0x04a264, text +0x04a0e4.
extern "C" void field_ro_transform_mesh_pose_04a264(MeshPose *object, bool rotate, const Vector3 *translation)
{
    transform_pose<cro_address_FieldRo_04a594>(object, rotate, translation);
}

// File 0x04ae64, text +0x04ace4.
extern "C" void field_ro_transform_mesh_pose_04ae64(MeshPose *object, bool rotate, const Vector3 *translation)
{
    transform_pose<cro_address_FieldRo_04b194>(object, rotate, translation);
}
#endif
