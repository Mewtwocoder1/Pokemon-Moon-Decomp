#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct Position { float x, y, z; };
struct Rotation { float x, y, z, w; };
struct Node {
    const void *type;
    Node *next;
};
struct NodeOwner {
    unsigned reserved[2];
    void *methods;
};
struct MeshActor {
    unsigned reserved[2];
    void *parent;
    unsigned reserved_12;
    void *animation;
    void *allocator;
    void *model;
    void *motion;
    void *instance;
    void *owner;
    void *context;
    Position position;
    Position scale;
    Rotation rotation;
};
struct MeshParams {
    void *file;
    void *heap;
    void *owner;
    void *context;
    NodeOwner *nodes;
};
typedef Node *(*FirstNode)(void *);
typedef void (*Attach)(void *, void *);
typedef void (*SetMotion)(void *, void *, unsigned, unsigned);
typedef void *(*GetCharacter)(void *, unsigned);
typedef void (*Load)(MeshActor *, void *);
}
extern "C" {
void *cro_target_FieldRo_allocate_000194(unsigned, void *);
void *cro_target_FieldRo_construct_001884(void *, void *);
void *cro_target_FieldRo_construct_001124(void *);
void cro_target_FieldRo_init_0001d4(void *);
void cro_target_FieldRo_copy_0001dc(void *, void *);
void *cro_target_FieldRo_get_0001e4(void *, unsigned);
void cro_target_FieldRo_animinit_0018b4(void *, void *, void *, void *, unsigned);
const Position *cro_target_FieldRo_position_00071c(void *);
const Rotation *cro_target_FieldRo_rotation_00072c(void *);
void cro_target_FieldRo_attach_06fe9c(void *, void *);
void cro_target_FieldRo_destroy_00025c(void *);
void cro_target_FieldRo_loadmodel_03fb34(MeshActor *, void *);
void cro_target_FieldRo_loadmotion_03fc48(MeshActor *, void *);
extern const void *cro_address_FieldRo_03fb24;
extern const void *cro_address_FieldRo_03fb30;
void cro_target_FieldRo_loadmodel_047d18(MeshActor *, void *);
void cro_target_FieldRo_loadmotion_047e2c(MeshActor *, void *);
extern const void *cro_address_FieldRo_047d08;
extern const void *cro_address_FieldRo_047d14;
void cro_target_FieldRo_loadmodel_0493d8(MeshActor *, void *);
void cro_target_FieldRo_loadmotion_0494ec(MeshActor *, void *);
extern const void *cro_address_FieldRo_0493c8;
extern const void *cro_address_FieldRo_0493d4;
void cro_target_FieldRo_loadmodel_049fd8(MeshActor *, void *);
void cro_target_FieldRo_loadmotion_04a0ec(MeshActor *, void *);
extern const void *cro_address_FieldRo_049fc8;
extern const void *cro_address_FieldRo_049fd4;
void cro_target_FieldRo_loadmodel_04abd8(MeshActor *, void *);
void cro_target_FieldRo_loadmotion_04acec(MeshActor *, void *);
extern const void *cro_address_FieldRo_04abc8;
extern const void *cro_address_FieldRo_04abd4;
}

namespace {
template<const void *&Type>
static __forceinline Node *find_node(NodeOwner *owner)
{
    const void *type = Type;
    Node *node = field<FirstNode>(owner->methods, 8)(&owner->methods);
    while (node) {
        if (type == node->type)
            return node;
        node = node->next;
    }
    return node;
}

template<const void *&Type>
static __forceinline bool contains_node(NodeOwner *owner)
{
    const void *type = Type;
    Node *node = field<FirstNode>(owner->methods, 8)(&owner->methods);
    while (node) {
        if (type == node->type)
            return true;
        node = node->next;
    }
    return false;
}

template<Load LoadModel, Load LoadMotion, const void *&TypeA, const void *&TypeB>
static __forceinline void initialize_actor(MeshActor *object, const MeshParams *params)
{
    object->owner = params->owner;
    object->context = params->context;
    void *allocator = cro_target_FieldRo_allocate_000194(8, params->heap);
    if (allocator)
        allocator = cro_target_FieldRo_construct_001884(allocator, params->heap);
    object->allocator = allocator;
    unsigned resource;
    cro_target_FieldRo_init_0001d4(&resource);
    cro_target_FieldRo_copy_0001dc(&resource, params->file);
    void *animation = cro_target_FieldRo_allocate_000194(216, params->heap);
    if (animation)
        animation = cro_target_FieldRo_construct_001124(animation);
    object->animation = animation;
    LoadModel(object, cro_target_FieldRo_get_0001e4(&resource, 0));
    cro_target_FieldRo_animinit_0018b4(object->animation, object->allocator, params->heap, object->instance, 0);
    __schedule_barrier();
    LoadMotion(object, cro_target_FieldRo_get_0001e4(&resource, 1));
    animation = object->animation;
    field<SetMotion>(field<void *>(animation, 0), 56)(animation, object->motion, 0, 31);
    NodeOwner *nodes = params->nodes;
    if (contains_node<TypeA>(nodes)) {
        Node *node = find_node<TypeA>(nodes);
        void *actor = field<void *>(node, 248);
        if (actor) {
            const Rotation *rotation = cro_target_FieldRo_rotation_00072c(actor);
            const Position *position = cro_target_FieldRo_position_00071c(actor);
            object->position = *position;
            object->scale.x = 1.0f;
            object->scale.y = 1.0f;
            object->scale.z = 1.0f;
            object->rotation = *rotation;
        } else {
            object->scale.y = 0.0f;
            object->scale.z = 0.0f;
            object->scale.x = 0.0f;
        }
    } else if (contains_node<TypeB>(nodes)) {
        Node *node = find_node<TypeB>(nodes);
        void *actor = field<GetCharacter>(field<void *>(node, 0), 48)(node, field<uint8_t>(node, 184));
        if (actor) {
            const Rotation *rotation = cro_target_FieldRo_rotation_00072c(actor);
            const Position *position = cro_target_FieldRo_position_00071c(actor);
            object->position.x = position->x;
            object->position.y = position->y;
            object->position.z = position->z;
            object->scale.x = 1.0f;
            object->scale.y = 1.0f;
            object->scale.z = 1.0f;
            object->rotation.x = rotation->x;
            object->rotation.y = rotation->y;
            object->rotation.z = rotation->z;
            object->rotation.w = rotation->w;
        } else {
            object->scale.y = 0.0f;
            object->scale.z = 0.0f;
            object->scale.x = 0.0f;
        }
    }
    void *instance = object->instance;
    field<unsigned>(instance, 120) |= 1;
    field<unsigned>(instance, 32) = field<unsigned>(object, 44);
    field<unsigned>(instance, 36) = field<unsigned>(object, 48);
    field<unsigned>(instance, 40) = field<unsigned>(object, 52);
    field<unsigned>(instance, 44) = field<unsigned>(object, 56);
    field<unsigned>(instance, 48) = field<unsigned>(object, 60);
    field<unsigned>(instance, 52) = field<unsigned>(object, 64);
    field<Rotation>(instance, 56) = object->rotation;
    void *owner = field<void *>(object->owner, 16);
    field<Attach>(field<void *>(owner, 0), 16)(owner, object->instance);
    cro_target_FieldRo_attach_06fe9c(object->parent, object->instance);
    unsigned *temp = &resource;
    __schedule_barrier();
    __nop();
    cro_target_FieldRo_destroy_00025c(temp);
}
}

// File 0x03f7ec, text +0x03f66c.
extern "C" void field_ro_initialize_mesh_actor_03f7ec(MeshActor *object, const MeshParams *params)
{
    initialize_actor<cro_target_FieldRo_loadmodel_03fb34,
        cro_target_FieldRo_loadmotion_03fc48, cro_address_FieldRo_03fb24,
        cro_address_FieldRo_03fb30>(object, params);
}

// File 0x0479d0, text +0x047850.
extern "C" void field_ro_initialize_mesh_actor_0479d0(MeshActor *object, const MeshParams *params)
{
    initialize_actor<cro_target_FieldRo_loadmodel_047d18,
        cro_target_FieldRo_loadmotion_047e2c, cro_address_FieldRo_047d08,
        cro_address_FieldRo_047d14>(object, params);
}

// File 0x049090, text +0x048f10.
extern "C" void field_ro_initialize_mesh_actor_049090(MeshActor *object, const MeshParams *params)
{
    initialize_actor<cro_target_FieldRo_loadmodel_0493d8,
        cro_target_FieldRo_loadmotion_0494ec, cro_address_FieldRo_0493c8,
        cro_address_FieldRo_0493d4>(object, params);
}

// File 0x049c90, text +0x049b10.
extern "C" void field_ro_initialize_mesh_actor_049c90(MeshActor *object, const MeshParams *params)
{
    initialize_actor<cro_target_FieldRo_loadmodel_049fd8,
        cro_target_FieldRo_loadmotion_04a0ec, cro_address_FieldRo_049fc8,
        cro_address_FieldRo_049fd4>(object, params);
}

// File 0x04a890, text +0x04a710.
extern "C" void field_ro_initialize_mesh_actor_04a890(MeshActor *object, const MeshParams *params)
{
    initialize_actor<cro_target_FieldRo_loadmodel_04abd8,
        cro_target_FieldRo_loadmotion_04acec, cro_address_FieldRo_04abc8,
        cro_address_FieldRo_04abd4>(object, params);
}
#endif
