#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned offset;

// CRO file offset 0xab5d0.
extern "C" unsigned battle_message_live_packed_slot_lookup_value(unsigned owner,const unsigned char *table)
{
    return table[offset];
}
