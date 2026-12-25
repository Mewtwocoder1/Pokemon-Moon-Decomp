#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) int limit;

// CRO file offset 0xe0760.
extern "C" bool battle_command_live_scan_positive_limit_within(int index)
{
    return index>=0&&limit>=index;
}
