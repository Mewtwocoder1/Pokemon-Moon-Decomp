#ifndef GFX_PACKED_ROW_STATE_H
#define GFX_PACKED_ROW_STATE_H

#include <stddef.h>
#include <stdint.h>

/* Partial layout shared by the ARM row writers at 0x00109dc4 and 0x0010bbdc. */
struct packed_row_state {
    uint8_t unknown_00[0x14];
    uint8_t *output;
    uint8_t unknown_18[0x5c];
    uint32_t row_stride_74;
    uint32_t row_stride_78; /* Used by the writers at 0x0010ac04 and 0x0010ae5c. */
    uint32_t row_stride_7c;
    uint8_t unknown_80[0x300];
    uint8_t input_380; /* Address of the first input window. */
    uint8_t unknown_381[0x7f];
    uint8_t input_400; /* Address of the second input window. */
};

#if defined(__arm__)
_Static_assert(offsetof(struct packed_row_state, output) == 0x14, "row output offset");
_Static_assert(offsetof(struct packed_row_state, row_stride_74) == 0x74, "first row stride offset");
_Static_assert(offsetof(struct packed_row_state, row_stride_78) == 0x78, "second row stride offset");
_Static_assert(offsetof(struct packed_row_state, row_stride_7c) == 0x7c, "third row stride offset");
_Static_assert(offsetof(struct packed_row_state, input_380) == 0x380, "first input offset");
_Static_assert(offsetof(struct packed_row_state, input_400) == 0x400, "second input offset");
#endif

#endif
