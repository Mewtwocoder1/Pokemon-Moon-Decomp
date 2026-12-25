#include <stdint.h>
struct RecordWords {unsigned first,second,third,fourth;};
__global_reg(1) unsigned char *record_owner;
__global_reg(2) unsigned saved_record_index;
__global_reg(3) unsigned saved_record_count;
__global_reg(4) unsigned saved_record_flags;
__global_reg(5) unsigned saved_record_type;
__global_reg(6) unsigned char *record_view;
__global_reg(7) unsigned char *record_table;
__global_reg(8) unsigned saved_record_state;

struct RequestStart {unsigned vtable,code,detail,spare,flags; unsigned char padding[128]; unsigned inner;};
struct PacketStart {unsigned initial[9],first,second,value,auxiliary,flags; unsigned char type,mode,reserved[2]; unsigned final; unsigned char padding[8]; unsigned inner;};

// CRO file offset 0x61200. Locate the inner record.
extern "C" __value_in_regs RecordWords battle_record_address_request_inner_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned copied=payload;
    __schedule_barrier();
    unsigned *inner=&reinterpret_cast<RequestStart*>(record_owner)->inner;
    reinterpret_cast<volatile RequestStart*>(record_owner)->flags=copied;
    *reinterpret_cast<unsigned**>(record_table)=inner;
    RecordWords result={first,second,third,fourth};
    return result;
}

// CRO file offset 0x98980. Locate the inner record.
extern "C" __value_in_regs RecordWords battle_record_address_packet_inner_12(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned copied=payload;
    __schedule_barrier();
    unsigned *inner=&reinterpret_cast<PacketStart*>(third)->inner;
    __schedule_barrier();
    reinterpret_cast<volatile PacketStart*>(third)->final=copied;
    __schedule_barrier();
    *reinterpret_cast<unsigned**>(record_table)=inner;
    RecordWords result={first,second,third,fourth};
    return result;
}

// CRO file offset 0xeb50. Locate the inner record.
extern "C" __value_in_regs RecordWords battle_record_address_context_tail_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const unsigned copied=payload;
    __schedule_barrier();
    unsigned *inner=reinterpret_cast<unsigned*>(record_owner+6144);
    *reinterpret_cast<volatile unsigned*>(record_table)=copied;
    *reinterpret_cast<unsigned**>(record_table)=inner;
    RecordWords result={first,second,third,fourth};
    return result;
}
