#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned second;
__global_reg(5) unsigned first;

// CRO file offset 0xacc8c.
extern "C" bool battle_message_live_pair_id_match_match(unsigned index,unsigned count,unsigned id)
{
    return first==id||second==id;
}
