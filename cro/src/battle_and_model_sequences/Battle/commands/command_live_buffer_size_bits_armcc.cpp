#include "../../../leaf_fields.hpp"
using cro::field;
struct BufferArgs { void *buffer; unsigned opcode,channel,size; };
__global_reg(4) unsigned shifted_state;

// CRO file offset 0x855f4.
extern "C" __value_in_regs BufferArgs battle_command_live_buffer_size_bits_state(void *buffer,unsigned opcode,unsigned channel,unsigned size,unsigned state)
{
    shifted_state=state<<13; BufferArgs args={buffer,opcode,channel,size}; return args;
}

// CRO file offset 0x855f8.
extern "C" __value_in_regs BufferArgs battle_command_live_buffer_size_bits_end(void *buffer,unsigned opcode,unsigned channel,unsigned size)
{
    unsigned end=size+(shifted_state>>23); if(end<=500) size=end; BufferArgs args={buffer,opcode,channel,size}; return args;
}

// CRO file offset 0x85604.
extern "C" __value_in_regs BufferArgs battle_command_live_buffer_size_bits_address(void *buffer,unsigned opcode,unsigned channel,unsigned size)
{
    unsigned char *entry=static_cast<unsigned char *>(buffer)+(shifted_state>>23); if(size) field<unsigned>(entry,4)=0; BufferArgs args={buffer,opcode,channel,size}; return args;
}
