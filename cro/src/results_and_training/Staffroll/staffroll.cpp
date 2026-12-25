#include "../../leaf_fields.hpp"
#include <stddef.h>
#include "../../cro_layout_check.hpp"
#include <stdint.h>

namespace {

struct StaffrollState {
    uint8_t unknown_00[0x28];
    uint8_t byte_28;
    uint8_t byte_29;
};

CRO_LAYOUT_CHECK(offsetof(StaffrollState, byte_28) == 0x28, "Staffroll byte_28 offset");
CRO_LAYOUT_CHECK(offsetof(StaffrollState, byte_29) == 0x29, "Staffroll byte_29 offset");

} // namespace

// CRO file offset 0x0418.
extern "C" void staffroll_set_bytes_29_28(StaffrollState *state, uint8_t byte_29, uint8_t byte_28)
{
    state->byte_29 = byte_29;
    state->byte_28 = byte_28;
}

// CRO file offset 0x0a60.
extern "C" void staffroll_empty_callback_at_000a60()
{
}

// CRO file offset 0x2e1c.
extern "C" uint32_t staffroll_get_word_4_at_002e1c(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x2e24.
extern "C" uint32_t staffroll_return_1_at_002e24()
{
    return 1;
}

// CRO file offset 0x2e2c.
extern "C" uint32_t staffroll_return_0_at_002e2c()
{
    return 0;
}

// CRO file offset 0x2e34.
extern "C" uint32_t staffroll_return_6_at_002e34()
{
    return 6;
}

// CRO file offset 0x34f8.
extern "C" int32_t staffroll_return_minus_1_at_0034f8()
{
    return -1;
}
