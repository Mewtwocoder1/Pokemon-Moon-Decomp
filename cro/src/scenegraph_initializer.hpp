#ifndef CRO_SCENEGRAPH_INITIALIZER_HPP
#define CRO_SCENEGRAPH_INITIALIZER_HPP

#include <stdint.h>

struct Inheritance {
    uint32_t parent;
    uint32_t hash;
};

extern "C" {
extern uint32_t dag_inheritance_guard;
extern uint32_t resource_inheritance_guard;
extern uint32_t animation_inheritance_guard;
extern uint32_t dag_hash_guard;
extern uint32_t resource_hash_guard;
extern uint32_t animation_hash_guard;
// The loader binds each pair of hash symbols to the same address.
extern uint32_t dag_hash;
extern uint32_t dag_hash_for_inheritance;
extern uint32_t resource_hash;
extern uint32_t resource_hash_for_inheritance;
extern uint32_t animation_hash;
extern uint32_t animation_hash_for_inheritance;
extern Inheritance dag_inheritance;
extern Inheritance resource_inheritance;
extern Inheritance animation_inheritance;

int guard_acquire(uint32_t *guard);
void guard_release(uint32_t *guard);
Inheritance generate_inheritance(const Inheritance *parent, uint32_t hash);
}

static const uint32_t fnv_prime = 0x1000193u;

static void __forceinline initialize_name_hash(uint32_t *hash, const uint8_t *cursor)
{
    *hash = fnv_prime;
    do {
        const uint32_t previous = *hash;
        // Preserve the original ordering of the hash and multiplier loads.
        __schedule_barrier();
        const uint32_t multiplied = previous * fnv_prime;
        *hash = multiplied;
        const uint8_t byte = *cursor++;
        *hash = multiplied ^ byte;
    } while (*cursor);
}

static void __forceinline initialize_scenegraph_inheritance()
{
    if (!(dag_inheritance_guard & 1) && guard_acquire(&dag_inheritance_guard)) {
        if (!(dag_hash_guard & 1) && guard_acquire(&dag_hash_guard)) {
            const uint8_t *cursor = reinterpret_cast<const uint8_t *>("Node::DagNode");
            initialize_name_hash(&dag_hash, cursor);
            guard_release(&dag_hash_guard);
        }
        dag_inheritance = generate_inheritance(0, dag_hash_for_inheritance);
        guard_release(&dag_inheritance_guard);
    }
    if (!(resource_inheritance_guard & 1) && guard_acquire(&resource_inheritance_guard)) {
        if (!(resource_hash_guard & 1) && guard_acquire(&resource_hash_guard)) {
            const uint8_t *cursor =
                reinterpret_cast<const uint8_t *>("Node::DagNode::ResourceNode");
            initialize_name_hash(&resource_hash, cursor);
            guard_release(&resource_hash_guard);
        }
        resource_inheritance = generate_inheritance(&dag_inheritance, resource_hash_for_inheritance);
        guard_release(&resource_inheritance_guard);
    }
    if (!(animation_inheritance_guard & 1) && guard_acquire(&animation_inheritance_guard)) {
        if (!(animation_hash_guard & 1) && guard_acquire(&animation_hash_guard)) {
            const uint8_t *cursor =
                reinterpret_cast<const uint8_t *>("Node::DagNode::ResourceNode::AnimationResourceNode");
            initialize_name_hash(&animation_hash, cursor);
            guard_release(&animation_hash_guard);
        }
        animation_inheritance = generate_inheritance(&resource_inheritance, animation_hash_for_inheritance);
        guard_release(&animation_inheritance_guard);
    }
}

#endif
