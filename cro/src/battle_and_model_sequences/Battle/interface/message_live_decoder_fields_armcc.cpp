#include "../../../leaf_fields.hpp"
using cro::field;
struct DecodeArgs { unsigned position; void *args; unsigned byte; };
__global_reg(6) unsigned command;
__global_reg(5) const unsigned char *bytes;
__global_reg(3) unsigned field_count;
__global_reg(1) const unsigned char *input;

// CRO file offset 0xacf20.
extern "C" void battle_message_live_decoder_fields_last_byte_base()
{
    bytes=input+11;
}

// CRO file offset 0xacf64.
extern "C" __value_in_regs DecodeArgs battle_message_live_decoder_fields_network_order(unsigned word,void *args,unsigned last)
{
    DecodeArgs values={word,reinterpret_cast<void *>(__rev(word)),last}; return values;
}
