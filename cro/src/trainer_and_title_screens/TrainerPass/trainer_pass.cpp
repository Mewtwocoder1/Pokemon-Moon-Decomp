#include <stddef.h>
#include "../../cro_layout_check.hpp"
#include <stdint.h>

namespace {

struct TrainerPassState {
    uint8_t unknown_00[0x20];
    uint32_t word_20;
};

CRO_LAYOUT_CHECK(offsetof(TrainerPassState, word_20) == 0x20, "TrainerPass word_20 offset");

} // namespace

// CRO file offset 0x1450.
extern "C" void trainer_pass_set_word_20(TrainerPassState *state, uint32_t value)
{
    state->word_20 = value;
}

// CRO file offset 0x2a38.
extern "C" uint32_t trainer_pass_return_one()
{
    return 1;
}

// CRO file offset 0x2950.
extern "C" void trainer_pass_empty_callback_at_002950()
{
}

// CRO file offset 0x2954.
extern "C" uint32_t trainer_pass_return_1_at_002954()
{
    return 1;
}

// CRO file offset 0x2a30.
extern "C" uint32_t trainer_pass_return_0_at_002a30()
{
    return 0;
}
