#include "seq_editor_imports.hpp"

#include "leaf_fields.hpp"

namespace cro { namespace seq_editor {

struct ReadState {
    uint8_t *base;
    uint32_t *cursor;
    uint32_t unknown_08;
    uint32_t word_0c;
    uint32_t unknown_10;
    uint8_t byte_14;
    uint8_t byte_15;
};

} }

using cro::seq_editor::ReadState;

// CRO file offset 0x0390.
extern "C" void seq_editor_reset_cursor_after_header(ReadState *state)
{
    uint8_t *base = state->base;
    __schedule_barrier();
    state->word_0c = 0;
    state->byte_14 = 0;
    state->byte_15 = 0;
    __schedule_barrier();
    state->cursor = reinterpret_cast<uint32_t *>(base + 16);
}

// CRO file offset 0x0c78.
extern "C" void seq_editor_clear_fields_at_000c78(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}
