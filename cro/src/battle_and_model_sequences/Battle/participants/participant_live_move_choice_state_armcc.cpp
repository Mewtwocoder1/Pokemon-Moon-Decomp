#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0880bc[];
__global_reg(1) unsigned char *state;

// CRO file offset 0x88018.
extern "C" void battle_participant_live_move_choice_state_state()
{
    state=cro_address_Battle_0880bc;
}
