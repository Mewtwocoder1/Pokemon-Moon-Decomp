#ifndef RUNTIME_CODEC_RESIDUAL_STATE_H
#define RUNTIME_CODEC_RESIDUAL_STATE_H

#include <stddef.h>
#include <stdint.h>

/* Partial state shared by the coefficient decoder and residual transforms. */
struct codec_residual_state {
    uint8_t unknown_000[0x44];
    const uint8_t *sample_clip_table; /* The transforms index from this pointer plus 64. */
    int32_t quantizer;
    uint8_t unknown_04c[0x2c];
    uint32_t coefficient_lookup_64[64];
    uint32_t coefficient_lookup_16[16];
    int32_t residual_coefficients[64];
    uint8_t unknown_2b8[0x100];
    const uint16_t *coefficient_code_table;
};

#if defined(__arm__)
_Static_assert(offsetof(struct codec_residual_state, sample_clip_table) == 0x44, "sample clip table offset");
_Static_assert(offsetof(struct codec_residual_state, quantizer) == 0x48, "quantizer offset");
_Static_assert(offsetof(struct codec_residual_state, coefficient_lookup_64) == 0x78, "64-entry lookup offset");
_Static_assert(offsetof(struct codec_residual_state, coefficient_lookup_16) == 0x178, "16-entry lookup offset");
_Static_assert(offsetof(struct codec_residual_state, residual_coefficients) == 0x1b8, "residual coefficient offset");
_Static_assert(offsetof(struct codec_residual_state, coefficient_code_table) == 0x3b8, "coefficient code table offset");
#endif

#endif
