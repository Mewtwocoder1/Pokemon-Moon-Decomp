#ifndef RUNTIME_TAGGED_HANDLE_H
#define RUNTIME_TAGGED_HANDLE_H

#include <stddef.h>
#include <stdint.h>

struct tagged_handle_vtable {
    uint8_t unknown_00[0x14];
    /* BX uses the low bit of these code pointers to select ARM or Thumb. */
    uintptr_t slot_14;
    uintptr_t slot_18;
};

struct tagged_handle_target {
    const struct tagged_handle_vtable *vtable;
};

struct tagged_handle {
    /* Bit zero is cleared in place before the object is dispatched. */
    uintptr_t tagged_pointer;
};

struct tagged_handle_owner {
    uint8_t unknown_00[8];
    struct tagged_handle handle;
};

#if defined(__arm__)
_Static_assert(offsetof(struct tagged_handle_vtable, slot_14) == 0x14, "dispatch slot offset");
_Static_assert(offsetof(struct tagged_handle_vtable, slot_18) == 0x18, "sibling dispatch slot offset");
_Static_assert(offsetof(struct tagged_handle_target, vtable) == 0, "vtable offset");
_Static_assert(offsetof(struct tagged_handle_owner, handle) == 8, "embedded handle offset");
#endif

#endif
