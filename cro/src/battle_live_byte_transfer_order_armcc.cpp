#include <stdint.h>
struct ByteRecordResult {unsigned first,second,third,fourth;};
struct MovePacket {unsigned char prefix[4],command,first,second,third,fourth,fifth;};
struct ObjectParameters {unsigned char prefix[513],first;unsigned char skip1[13],second;unsigned char skip2[13],third;unsigned char skip3[13],fourth;};
__global_reg(1) unsigned saved_value;
__global_reg(2) unsigned saved_index;
__global_reg(3) ObjectParameters *object_parameters;
__global_reg(4) MovePacket *move_packet;
__global_reg(5) unsigned saved_count;
__global_reg(6) unsigned saved_limit;
__global_reg(7) unsigned *saved_output;
__global_reg(8) unsigned saved_type;

// CRO file offset 0x15590. Preserve the command byte.
extern "C" __value_in_regs ByteRecordResult battle_byte_transfer_command_byte_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned retained=payload;
    __schedule_barrier();
    const unsigned command=static_cast<volatile MovePacket*>(move_packet)->command;
    *saved_output=retained;
    __schedule_barrier();
    *reinterpret_cast<volatile unsigned*>(saved_output+1)=command;
    ByteRecordResult result={first,second,third,fourth};
    return result;
}

// CRO file offset 0x7bb2c. Preserve the fourth field.
extern "C" __value_in_regs ByteRecordResult battle_byte_transfer_fourth_field_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned retained=payload;
    __schedule_barrier();
    const unsigned command=static_cast<volatile ObjectParameters*>(object_parameters)->fourth;
    *saved_output=command;
    __schedule_barrier();
    saved_type=retained;
    ByteRecordResult result={first,second,third,fourth};
    return result;
}
