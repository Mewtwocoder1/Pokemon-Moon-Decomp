#ifndef RUNTIME_OPERAND_DISPATCH_H
#define RUNTIME_OPERAND_DISPATCH_H

#include <stddef.h>
#include <stdint.h>

/* Partial ARM layout used by the dispatch entries at 0x0052620c–0x005263cc. */
struct operand_dispatch_state {
    uint8_t unknown_00[0x14];
    uint32_t selected_value;
    uint32_t unknown_18;
    int32_t selection_count;
    uint8_t unknown_20[0x14];
    const uint32_t *selection_values;
    uint32_t operand_values[16]; /* Tagged operands use a four-bit index. */
    uint8_t unknown_78[0x18];
    uint32_t packed_flags;
};

#if defined(__arm__) && !defined(__cplusplus)
_Static_assert(offsetof(struct operand_dispatch_state, selection_values) == 0x34, "selection table offset");
_Static_assert(offsetof(struct operand_dispatch_state, operand_values) == 0x38, "operand slots offset");
_Static_assert(offsetof(struct operand_dispatch_state, packed_flags) == 0x90, "packed flags offset");
#endif

#endif
