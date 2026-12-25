#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned clear;
__global_reg(3) unsigned offset;

// CRO file offset 0x1f1cc.
extern "C" void battle_effect_live_participant_slot_clear_clear(void *owner,unsigned char *state)
{
    state[offset]=clear;
}
