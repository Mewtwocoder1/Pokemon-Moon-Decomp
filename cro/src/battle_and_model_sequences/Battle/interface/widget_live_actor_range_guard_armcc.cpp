#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) int first;
__global_reg(7) int second;

// CRO file offset 0x6bb40.
extern "C" bool battle_widget_live_actor_range_guard_range(int left,int right)
{
    return left<right&&first<second;
}
