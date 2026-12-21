#include <stdint.h>
struct ByteRecordResult {unsigned first,second,third,fourth;};
struct MovePacket {unsigned char prefix[4],command,first,second,third,fourth,fifth;};
struct ObjectParameters {unsigned char prefix[513],first;unsigned char skip1[13],second;unsigned char skip2[13],third;unsigned char skip3[13],fourth;};
struct CopyDescriptor {unsigned words[17],last;};
__global_reg(1) unsigned saved_value;
__global_reg(2) unsigned saved_index;
__global_reg(3) ObjectParameters *object_parameters;
__global_reg(4) MovePacket *move_packet;
__global_reg(5) unsigned saved_count;
__global_reg(6) unsigned saved_limit;
__global_reg(7) unsigned *saved_output;
__global_reg(8) unsigned saved_type;

// CRO file offset 0x48850. Primary signed selector.
extern "C" __value_in_regs ByteRecordResult battle_byte_primary_signed_selector_1(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const signed char *selectors=reinterpret_cast<const signed char*>(fourth);
    const unsigned retained=payload;
    __schedule_barrier();
    *saved_output=retained;
    __schedule_barrier();
    if(selectors[second]==static_cast<int>(third)) saved_type=first;
    ByteRecordResult result={payload,second,third,fourth};
    return result;
}

// CRO file offset 0x48884. Secondary signed selector.
extern "C" __value_in_regs ByteRecordResult battle_byte_secondary_signed_selector_1(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const signed char *selectors=reinterpret_cast<const signed char*>(fourth);
    const unsigned retained=payload;
    __schedule_barrier();
    *saved_output=retained;
    __schedule_barrier();
    if(selectors[second]==static_cast<int>(third)) saved_type=first;
    ByteRecordResult result={payload,second,third,fourth};
    return result;
}

// CRO file offset 0x9df58. Descriptor last word.
extern "C" __value_in_regs ByteRecordResult battle_byte_descriptor_last_word_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const CopyDescriptor *source=reinterpret_cast<const CopyDescriptor*>(payload);
    __schedule_barrier();
    reinterpret_cast<CopyDescriptor*>(fourth)->last=source->last;
    ByteRecordResult result={first,second,third,fourth};
    return result;
}

// CRO file offset 0x923fc. Nonempty group status.
extern "C" __value_in_regs ByteRecordResult battle_byte_nonempty_group_status_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    if(static_cast<int>(payload)>0) saved_value=1;
    ByteRecordResult result={first,second,third,fourth};
    return result;
}
