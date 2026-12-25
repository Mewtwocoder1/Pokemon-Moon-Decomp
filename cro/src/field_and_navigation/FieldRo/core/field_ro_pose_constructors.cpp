#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct PoseVector {
    float x, y, z;
};
struct PoseQuaternion {
    float x, y, z, w;
};
struct PoseActor {
    void *methods;
    uint8_t reserved[12];
    void *animation, *resource, *model;
    unsigned reserved_28;
    void *instance, *owner, *context;
    PoseVector position, scale;
    PoseQuaternion rotation;
};
}
extern "C" {
PoseActor *cro_target_FieldRo_base_05a048(void *);
extern uint8_t cro_address_FieldRo_04044c[];
extern uint8_t cro_address_FieldRo_048598[];
extern uint8_t cro_address_FieldRo_049c58[];
extern uint8_t cro_address_FieldRo_04a858[];
extern uint8_t cro_address_FieldRo_04b458[];
}
namespace {
static __forceinline void initialize_vector(PoseVector *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}
static __forceinline void initialize_quaternion(PoseQuaternion *q, float x, float y, float z, float w)
{
    q->x = x;
    q->y = y;
    q->z = z;
    q->w = w;
}
template<uint8_t *Methods>
static __forceinline PoseActor *construct_pose(void *storage)
{
    PoseActor *actor = cro_target_FieldRo_base_05a048(storage);
    actor->animation = 0;
    actor->methods = Methods;
    actor->resource = 0;
    actor->model = 0;
    actor->instance = 0;
    actor->owner = 0;
    actor->context = 0;
    initialize_vector(&actor->position, 0.0f, 0.0f, 0.0f);
    initialize_vector(&actor->scale, 1.0f, 1.0f, 1.0f);
    initialize_quaternion(&actor->rotation, 0.0f, 0.0f, 0.0f, 1.0f);
    return actor;
}
}

// File 0x0403dc, text +0x04025c.
extern "C" PoseActor *field_ro_construct_pose_actor_0403dc(void *storage)
{
    return construct_pose<cro_address_FieldRo_04044c>(storage);
}

// File 0x048528, text +0x0483a8.
extern "C" PoseActor *field_ro_construct_pose_actor_048528(void *storage)
{
    return construct_pose<cro_address_FieldRo_048598>(storage);
}

// File 0x049be8, text +0x049a68.
extern "C" PoseActor *field_ro_construct_pose_actor_049be8(void *storage)
{
    return construct_pose<cro_address_FieldRo_049c58>(storage);
}

// File 0x04a7e8, text +0x04a668.
extern "C" PoseActor *field_ro_construct_pose_actor_04a7e8(void *storage)
{
    return construct_pose<cro_address_FieldRo_04a858>(storage);
}

// File 0x04b3e8, text +0x04b268.
extern "C" PoseActor *field_ro_construct_pose_actor_04b3e8(void *storage)
{
    return construct_pose<cro_address_FieldRo_04b458>(storage);
}
#endif
