#ifndef NEX_SEQUENCE_STEP_H
#define NEX_SEQUENCE_STEP_H

#include <stddef.h>
#include <stdint.h>

/* nn::nex::StepSequenceJob::Step allocated at VA 0x001c3538. */
struct nex_sequence_step {
    const void *vtable;
    uint32_t descriptor_words[2]; /* Copied from descriptor offsets 0x48 and 0x4c. */
    const void *step_data;
};

#if defined(__arm__)
_Static_assert(offsetof(struct nex_sequence_step, step_data) == 0x0c, "step data offset");
_Static_assert(sizeof(struct nex_sequence_step) == 0x10, "step allocation size");
#endif

#endif
