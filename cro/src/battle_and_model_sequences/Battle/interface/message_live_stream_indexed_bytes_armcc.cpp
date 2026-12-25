#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned value;
__global_reg(5) unsigned char *stream;

// CRO file offset 0xace30.
extern "C" void battle_message_live_stream_indexed_bytes_saved(unsigned offset)
{
    value=*reinterpret_cast<unsigned char *>(offset+reinterpret_cast<unsigned>(stream));
}

// CRO file offset 0xace84.
extern "C" unsigned battle_message_live_stream_indexed_bytes_byte(unsigned offset)
{
    return *reinterpret_cast<unsigned char *>(offset+reinterpret_cast<unsigned>(stream));
}

// CRO file offset 0xacf54.
extern "C" __value_in_regs LiveArgs battle_message_live_stream_indexed_bytes_argument(unsigned offset,unsigned other,unsigned value,unsigned third)
{
    LiveArgs args={offset,other,*reinterpret_cast<unsigned char *>(offset+reinterpret_cast<unsigned>(stream)),third}; return args;
}
