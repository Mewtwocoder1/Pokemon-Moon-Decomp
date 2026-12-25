#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) int score;
__global_reg(3) int base;

// CRO file offset 0x171a8.
extern "C" void battle_turn_live_random_score_difference_difference()
{
    score=base-score;
}
