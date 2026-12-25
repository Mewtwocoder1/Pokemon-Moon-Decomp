#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) int previous;
__global_reg(1) int current;

// CRO file offset 0x16458.
extern "C" void battle_turn_live_stat_difference_previous(unsigned stage)
{
    previous=static_cast<signed char>(stage);
}

// CRO file offset 0x164d8.
extern "C" int battle_turn_live_stat_difference_delta()
{
    return previous-current;
}
