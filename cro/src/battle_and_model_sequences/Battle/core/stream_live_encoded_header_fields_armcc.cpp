#include "../../../leaf_fields.hpp"
using cro::field;
struct StreamArgs { unsigned count,index,header,length; };
__global_reg(1) const unsigned char *bytes;
__global_reg(2) unsigned flag;
__global_reg(3) unsigned type;

// CRO file offset 0x8dc60.
extern "C" __value_in_regs StreamArgs battle_stream_live_encoded_header_fields_header(unsigned count,unsigned index,unsigned header,unsigned length)
{
    StreamArgs args={count,index,bytes[index],length}; return args;
}

// CRO file offset 0x8dc70.
extern "C" __value_in_regs StreamArgs battle_stream_live_encoded_header_fields_type(unsigned count,unsigned index,unsigned header,unsigned length,unsigned shifted)
{
    type=shifted>>29; StreamArgs args={count,index,header,length}; return args;
}
