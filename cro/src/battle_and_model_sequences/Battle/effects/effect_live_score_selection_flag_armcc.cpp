#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) int score;
__global_reg(6) unsigned selected;

// CRO file offset 0x2efb4.
extern "C" void battle_effect_live_score_selection_flag_selected(int threshold)
{
    selected=score<=threshold;
}
