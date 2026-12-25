#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned id;

// CRO file offset 0x27130.
extern "C" bool battle_command_live_candidate_match_id_match(unsigned value,unsigned first,unsigned second,unsigned candidate)
{
    return candidate==id;
}
