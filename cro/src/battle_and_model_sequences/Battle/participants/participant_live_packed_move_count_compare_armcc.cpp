#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned count;

// CRO file offset 0x87c50.
extern "C" bool battle_participant_live_packed_move_count_compare_within(unsigned first,unsigned second,unsigned third,unsigned packed)
{
    return count<=packed>>23;
}
