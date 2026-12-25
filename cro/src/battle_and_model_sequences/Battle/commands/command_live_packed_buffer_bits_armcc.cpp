#include "../../../leaf_fields.hpp"
using cro::field;
struct BufferBits { void *buffer,*record; unsigned data,shifted; }; struct BufferMask { void *buffer; unsigned value; };
__global_reg(1) unsigned header;
__global_reg(2) unsigned used;

// CRO file offset 0x87c48.
extern "C" __value_in_regs BufferBits battle_command_live_packed_buffer_bits_shifted(void *buffer,void *record,unsigned data)
{
    BufferBits args={buffer,record,data,header<<13}; return args;
}

// CRO file offset 0x87c4c.
extern "C" __value_in_regs BufferBits battle_command_live_packed_buffer_bits_used(void *buffer,void *record,unsigned data,unsigned shifted,unsigned extent)
{
    used=extent>>22; BufferBits args={buffer,record,data,shifted}; return args;
}

// CRO file offset 0x87c70.
extern "C" __value_in_regs BufferMask battle_command_live_packed_buffer_bits_rotate(void *buffer)
{
    BufferMask args={buffer,(header>>19)|(header<<13)}; return args;
}
