#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *source;

// CRO file offset 0x61278.
extern "C" void battle_message_live_notice_tail_pair_tail(void *owner,unsigned mode,unsigned char *input)
{
    source=input+120;
}
