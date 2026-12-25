#ifndef FIELD_RO_NODES_HPP
#define FIELD_RO_NODES_HPP

#include "../../../scenegraph_initializer.hpp"

extern "C" {
extern float initial_float[];
extern uint32_t instance_inheritance_guard;
extern Inheritance instance_inheritance;
extern uint32_t transform_inheritance_guard;
extern Inheritance transform_inheritance;
extern uint32_t transform_hash_guard;
extern uint32_t transform_hash;
extern uint32_t transform_hash_for_inheritance;
extern uint32_t field_inheritance_guard;
extern Inheritance field_inheritance;
extern uint32_t object_inheritance_guard;
extern Inheritance object_inheritance;
extern uint32_t field_transform_inheritance_guard;
extern Inheritance field_transform_inheritance;
}

template<bool LookAhead>
static __forceinline uint32_t local_name_hash(const uint8_t *cursor)
{
    uint32_t value = fnv_prime;
    // In the lookahead form the next byte is tested before folding in
    // the current byte. Node names always contain at least one byte.
    if (LookAhead) {
        do {
            const uint32_t product = value * fnv_prime;
            const uint8_t byte = *cursor++;
            const uint8_t more = *cursor;
            __schedule_barrier();
            value = product ^ byte;
            if (!more)
                break;
        } while (true);
    } else {
        do {
            value *= fnv_prime;
            __schedule_barrier();
            value ^= *cursor++;
        } while (*cursor);
    }
    return value;
}

static __forceinline void initialize_dag()
{
    if (!(dag_inheritance_guard & 1) && guard_acquire(&dag_inheritance_guard)) {
        if (!(dag_hash_guard & 1) && guard_acquire(&dag_hash_guard)) {
            const uint8_t *name = reinterpret_cast<const uint8_t *>(
                "Node::DagNode");
            initialize_name_hash(&dag_hash, name);
            guard_release(&dag_hash_guard);
        }
        dag_inheritance = generate_inheritance(0, dag_hash_for_inheritance);
        guard_release(&dag_inheritance_guard);
    }
}

template<bool LookAhead>
static __forceinline void initialize_instance()
{
    if (!(instance_inheritance_guard & 1) && guard_acquire(&instance_inheritance_guard)) {
        const uint8_t *name = reinterpret_cast<const uint8_t *>(
            "Node::DagNode::InstanceNode");
        instance_inheritance = generate_inheritance(&dag_inheritance, local_name_hash<LookAhead>(name));
        guard_release(&instance_inheritance_guard);
    }
}

static __forceinline void initialize_transform()
{
    if (!(transform_inheritance_guard & 1) && guard_acquire(&transform_inheritance_guard)) {
        if (!(transform_hash_guard & 1) && guard_acquire(&transform_hash_guard)) {
            const uint8_t *name = reinterpret_cast<const uint8_t *>(
                "Node::DagNode::InstanceNode::TransformNode");
            initialize_name_hash(&transform_hash, name);
            guard_release(&transform_hash_guard);
        }
        transform_inheritance = generate_inheritance(&instance_inheritance, transform_hash_for_inheritance);
        guard_release(&transform_inheritance_guard);
    }
}

static __forceinline void initialize_resource()
{
    if (!(resource_inheritance_guard & 1) && guard_acquire(&resource_inheritance_guard)) {
        if (!(resource_hash_guard & 1) && guard_acquire(&resource_hash_guard)) {
            const uint8_t *name = reinterpret_cast<const uint8_t *>(
                "Node::DagNode::ResourceNode");
            initialize_name_hash(&resource_hash, name);
            guard_release(&resource_hash_guard);
        }
        resource_inheritance = generate_inheritance(&dag_inheritance, resource_hash_for_inheritance);
        guard_release(&resource_inheritance_guard);
    }
}

static __forceinline void initialize_animation()
{
    if (!(animation_inheritance_guard & 1) && guard_acquire(&animation_inheritance_guard)) {
        if (!(animation_hash_guard & 1) && guard_acquire(&animation_hash_guard)) {
            const uint8_t *name = reinterpret_cast<const uint8_t *>(
                "Node::DagNode::ResourceNode::AnimationResourceNode");
            initialize_name_hash(&animation_hash, name);
            guard_release(&animation_hash_guard);
        }
        animation_inheritance = generate_inheritance(&resource_inheritance, animation_hash_for_inheritance);
        guard_release(&animation_inheritance_guard);
    }
}

template<bool LookAhead>
static __forceinline void initialize_field()
{
    if (!(field_inheritance_guard & 1) && guard_acquire(&field_inheritance_guard)) {
        const uint8_t *name = reinterpret_cast<const uint8_t *>(
            "Node::DagNode::InstanceNode::FieldNode");
        field_inheritance = generate_inheritance(&instance_inheritance, local_name_hash<LookAhead>(name));
        guard_release(&field_inheritance_guard);
    }
}

template<bool LookAhead>
static __forceinline void initialize_object()
{
    if (!(object_inheritance_guard & 1) && guard_acquire(&object_inheritance_guard)) {
        const uint8_t *name = reinterpret_cast<const uint8_t *>(
            "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode");
        object_inheritance = generate_inheritance(&field_inheritance, local_name_hash<LookAhead>(name));
        guard_release(&object_inheritance_guard);
    }
}

template<bool LookAhead>
static __forceinline void initialize_field_transform()
{
    if (!(field_transform_inheritance_guard & 1) && guard_acquire(&field_transform_inheritance_guard)) {
        const uint8_t *name = reinterpret_cast<const uint8_t *>(
            "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode");
        field_transform_inheritance = generate_inheritance(&transform_inheritance, local_name_hash<LookAhead>(name));
        guard_release(&field_transform_inheritance_guard);
    }
}

template<bool LookAhead, bool FieldFirst>
static __forceinline void initialize_nodes()
{
    initialize_dag();
    initialize_instance<LookAhead>();
    if (FieldFirst)
        initialize_field<LookAhead>();
    initialize_transform();
    initialize_resource();
    initialize_animation();
    if (!FieldFirst)
        initialize_field<LookAhead>();
    initialize_object<LookAhead>();
    initialize_field_transform<LookAhead>();
}

extern "C" {
extern const uint8_t external_node_name[];
extern uint32_t instance_child_guard;
extern Inheritance instance_child;
extern uint32_t object_child_guard;
extern Inheritance object_child;
extern uint32_t external_child_guard;
extern Inheritance external_child;
}

static __forceinline void initialize_instance_child()
{
    if (!(instance_child_guard & 1) && guard_acquire(&instance_child_guard)) {
        const uint8_t *name = reinterpret_cast<const uint8_t *>(
            "Node::DagNode::InstanceNode");
        instance_child = generate_inheritance(&instance_inheritance, local_name_hash<false>(name));
        guard_release(&instance_child_guard);
    }
}

static __forceinline void initialize_object_child()
{
    if (!(object_child_guard & 1) && guard_acquire(&object_child_guard)) {
        const uint8_t *name = reinterpret_cast<const uint8_t *>(
            "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode");
        object_child = generate_inheritance(&object_inheritance, local_name_hash<false>(name));
        guard_release(&object_child_guard);
    }
}

static __forceinline void initialize_external_child()
{
    if (!(external_child_guard & 1) && guard_acquire(&external_child_guard)) {
        const uint8_t *name = external_node_name;
        external_child = generate_inheritance(&object_inheritance, local_name_hash<false>(name));
        guard_release(&external_child_guard);
    }
}

extern "C" {
extern float initial_vector[];
extern uint32_t array_inheritance_guard;
extern Inheritance array_inheritance;
extern uint32_t array_hash_guard;
extern uint32_t array_hash;
extern uint32_t array_hash_for_inheritance;
extern uint32_t top_inheritance_guard;
extern Inheritance top_inheritance;
extern uint32_t top_hash_guard;
extern uint32_t top_hash;
extern uint32_t top_hash_for_inheritance;
extern uint32_t model_inheritance_guard;
extern Inheritance model_inheritance;
extern uint32_t model_hash_guard;
extern uint32_t model_hash;
extern uint32_t model_hash_for_inheritance;
extern const uint8_t second_node_name[];
extern uint32_t second_child_guard;
extern Inheritance second_child;
}

static __forceinline void initialize_array()
{
    if (!(array_inheritance_guard & 1) && guard_acquire(&array_inheritance_guard)) {
        if (!(array_hash_guard & 1) && guard_acquire(&array_hash_guard)) {
            const uint8_t *name = reinterpret_cast<const uint8_t *>(
                "Node::DagNode::ArrayResourceNode");
            initialize_name_hash(&array_hash, name);
            guard_release(&array_hash_guard);
        }
        array_inheritance = generate_inheritance(&resource_inheritance, array_hash_for_inheritance);
        guard_release(&array_inheritance_guard);
    }
}

static __forceinline void initialize_top()
{
    if (!(top_inheritance_guard & 1) && guard_acquire(&top_inheritance_guard)) {
        if (!(top_hash_guard & 1) && guard_acquire(&top_hash_guard)) {
            const uint8_t *name = reinterpret_cast<const uint8_t *>(
                "Node::DagNode::ResourceTopNode");
            initialize_name_hash(&top_hash, name);
            guard_release(&top_hash_guard);
        }
        top_inheritance = generate_inheritance(&array_inheritance, top_hash_for_inheritance);
        guard_release(&top_inheritance_guard);
    }
}

static __forceinline void initialize_model()
{
    if (!(model_inheritance_guard & 1) && guard_acquire(&model_inheritance_guard)) {
        if (!(model_hash_guard & 1) && guard_acquire(&model_hash_guard)) {
            const uint8_t *name = reinterpret_cast<const uint8_t *>(
                "Node::DagNode::ResourceNode::GfMdlResourceNode");
            initialize_name_hash(&model_hash, name);
            guard_release(&model_hash_guard);
        }
        model_inheritance = generate_inheritance(&resource_inheritance, model_hash_for_inheritance);
        guard_release(&model_inheritance_guard);
    }
}

static __forceinline void initialize_second_child()
{
    if (!(second_child_guard & 1) && guard_acquire(&second_child_guard)) {
        const uint8_t *name = second_node_name;
        second_child = generate_inheritance(&object_inheritance, local_name_hash<false>(name));
        guard_release(&second_child_guard);
    }
}

#endif
