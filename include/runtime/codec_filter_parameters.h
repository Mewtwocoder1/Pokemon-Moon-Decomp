#ifndef RUNTIME_CODEC_FILTER_PARAMETERS_H
#define RUNTIME_CODEC_FILTER_PARAMETERS_H

#include <stddef.h>
#include <stdint.h>

/* Unpacked filter parameters written by the ARM decoder at 0x00123a04. */
struct codec_filter_parameters {
    int32_t predictor_coefficients[8];
    uint32_t repeat_counts[4];
    uint32_t coefficient_rows[4]; /* Six-bit indices into the coefficient table. */
    uint32_t coefficient_columns[4][21]; /* Three-bit indices within each row. */
};

#if defined(__arm__)
_Static_assert(offsetof(struct codec_filter_parameters, repeat_counts) == 0x20, "repeat count offset");
_Static_assert(offsetof(struct codec_filter_parameters, coefficient_rows) == 0x30, "row index offset");
_Static_assert(offsetof(struct codec_filter_parameters, coefficient_columns) == 0x40, "column index offset");
_Static_assert(sizeof(struct codec_filter_parameters) == 0x190, "unpacked filter parameter size");
#endif

#endif
