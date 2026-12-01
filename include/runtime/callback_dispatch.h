#ifndef RUNTIME_CALLBACK_DISPATCH_H
#define RUNTIME_CALLBACK_DISPATCH_H

#include <stddef.h>
#include <stdint.h>

struct callback_dispatch_vtable {
    uint32_t unknown_00[2];
    uintptr_t enter_callback;
    uintptr_t tail_callback; /* BX uses the low bit to select ARM or Thumb. */
};

struct callback_dispatch_receiver {
    const struct callback_dispatch_vtable *vtable;
};

struct bound_member_callback {
    const void *vtable;
    void *receiver;
    uintptr_t target; /* Function address or byte offset into the receiver vtable. */
    int32_t adjustment_and_virtual; /* Bit zero selects virtual dispatch. */
    void *argument;
};

/* Partial owner layout used by the mode update at 0x0023232c. */
struct mode_dispatch_owner {
    uint8_t unknown_00[0x30];
    int8_t mode;
    uint8_t unknown_31[7];
    uint32_t mode_state[2];
    uintptr_t pending_callback; /* Cleared before dispatch. */
    void *pending_argument;
    uint32_t unknown_48;
    struct callback_dispatch_receiver receiver;
};

/* Partial stack layout at the lowest SP in the ARM dispatcher at 0x001dc06c. */
struct callback_dispatch_frame {
    uint8_t locals_000[0x220];
    const struct callback_dispatch_receiver *receiver;
    uint8_t locals_224[0x48];
    uint32_t saved_d8_words[2]; /* VFP save begins at SP + 0x26c. */
    uint32_t saved_r4_to_r11[8];
    uint32_t saved_lr;
};

#if defined(__arm__)
_Static_assert(offsetof(struct callback_dispatch_vtable, enter_callback) == 0x08, "entry callback offset");
_Static_assert(offsetof(struct callback_dispatch_vtable, tail_callback) == 0x0c, "tail callback offset");
_Static_assert(offsetof(struct bound_member_callback, adjustment_and_virtual) == 0x0c, "member adjustment offset");
_Static_assert(offsetof(struct bound_member_callback, argument) == 0x10, "member argument offset");
_Static_assert(offsetof(struct mode_dispatch_owner, mode) == 0x30, "mode byte offset");
_Static_assert(offsetof(struct mode_dispatch_owner, mode_state) == 0x38, "mode state offset");
_Static_assert(offsetof(struct mode_dispatch_owner, pending_callback) == 0x40, "pending callback offset");
_Static_assert(offsetof(struct mode_dispatch_owner, pending_argument) == 0x44, "pending argument offset");
_Static_assert(offsetof(struct mode_dispatch_owner, receiver) == 0x4c, "mode receiver offset");
_Static_assert(offsetof(struct callback_dispatch_frame, receiver) == 0x220, "receiver slot offset");
_Static_assert(offsetof(struct callback_dispatch_frame, saved_d8_words) == 0x26c, "VFP save offset");
_Static_assert(offsetof(struct callback_dispatch_frame, saved_r4_to_r11) == 0x274, "core save offset");
_Static_assert(offsetof(struct callback_dispatch_frame, saved_lr) == 0x294, "link save offset");
_Static_assert(sizeof(struct callback_dispatch_frame) == 0x298, "total frame size");
#endif

#endif
