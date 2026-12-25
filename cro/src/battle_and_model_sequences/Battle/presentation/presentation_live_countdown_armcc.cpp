#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *presentation_state;

// CRO file offset 0x4f040.
extern "C" void battle_presentation_store_countdown(int remaining)
{
    field<int>(presentation_state, 724) = remaining;
}

// CRO file offset 0x4f060.
extern "C" void battle_presentation_clear_pending(unsigned cleared)
{
    field<unsigned>(presentation_state, 720) = cleared;
}
