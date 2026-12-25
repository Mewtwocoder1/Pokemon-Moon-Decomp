#include "field_ro_nodes.hpp"

// File 0x08f2bc, text +0x08f13c. The local loop at section offset 0xe4
// supplies the lookahead schedule for the uncached node names.
extern "C" void field_ro_nodes_lookahead()
{
    initial_float[0] = 0.69813174f;
    initialize_nodes<true, false>();
}

// File 0x0917cc, text +0x09164c. Returning both pointers keeps the hash
// slot in r0 and the cursor in r1. Only the cached hash loop is shared.
struct HashResult {
    uint32_t *slot;
    const uint8_t *end;
};

extern "C" __value_in_regs HashResult field_ro_nodes_cached()
{
    initialize_dag();
    const uint8_t *name = reinterpret_cast<const uint8_t *>("Node::DagNode::ResourceNode");
    uint32_t *hash = &resource_hash;
    *hash = fnv_prime;
    do {
        const uint32_t previous = *hash;
        __schedule_barrier();
        const uint32_t multiplied = previous * fnv_prime;
        *hash = multiplied;
        const uint8_t byte = *name++;
        *hash = multiplied ^ byte;
    } while (*name);
    HashResult result = { hash, name };
    return result;
}
