#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned move;
__global_reg(1) unsigned char *request;

// CRO file offset 0x21eac.
extern "C" void battle_effect_live_selected_move_word_move()
{
    move=field<unsigned short>(request,6);
}
