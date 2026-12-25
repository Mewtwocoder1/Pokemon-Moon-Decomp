#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) int expected;

// CRO file offset 0x665c0.
extern "C" bool battle_message_live_slot_match_condition_matches(int first,int second)
{
    return first==expected||second==expected;
}
