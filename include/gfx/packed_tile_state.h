#ifndef GFX_PACKED_TILE_STATE_H
#define GFX_PACKED_TILE_STATE_H

#include <stddef.h>
#include <stdint.h>

/* Shared by the packed tile updates at 0x0026ad3c and 0x0026b1c8. */
struct packed_tile_state {
    uint8_t unknown_000[0x308];
    /* Destination address biased by the coordinates passed to the callback. */
    uintptr_t biased_destination;
    uint8_t unknown_30c[0x16];
    uint8_t tile_width;
    uint8_t tile_height;
    uint8_t unknown_324[8];
    /* BX preserves the callback's ARM/Thumb state bit. */
    uintptr_t update_callback;
    uint32_t *destination_words;
    const uint32_t *source_words;
    uint8_t unknown_338[4];
    uint32_t source_row_stride;
};

#if defined(__arm__)
_Static_assert(offsetof(struct packed_tile_state, biased_destination) == 0x308, "biased destination offset");
_Static_assert(offsetof(struct packed_tile_state, tile_width) == 0x322, "tile width offset");
_Static_assert(offsetof(struct packed_tile_state, tile_height) == 0x323, "tile height offset");
_Static_assert(offsetof(struct packed_tile_state, update_callback) == 0x32c, "callback offset");
_Static_assert(offsetof(struct packed_tile_state, destination_words) == 0x330, "destination offset");
_Static_assert(offsetof(struct packed_tile_state, source_words) == 0x334, "source offset");
_Static_assert(offsetof(struct packed_tile_state, source_row_stride) == 0x33c, "stride offset");
#endif

#endif
