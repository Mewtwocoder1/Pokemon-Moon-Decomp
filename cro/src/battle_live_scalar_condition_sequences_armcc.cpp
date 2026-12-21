#include <stdint.h>
struct ScalarSequence {unsigned first,second,third,fourth;};
struct TimerPauseState {unsigned char reserved[17],paused;};
struct PairEntry {unsigned words[49],first,second;};
struct HalfPair {unsigned short first,second;};
__global_reg(1) void *saved_owner;
__global_reg(2) unsigned saved_mode;
__global_reg(3) unsigned saved_score;
__global_reg(4) unsigned saved_slot;
__global_reg(5) unsigned saved_cursor;
__global_reg(6) int saved_limit;
__global_reg(7) unsigned *saved_output;
__global_reg(8) unsigned saved_status;

// CRO file offset 0xaa4c0. Signed record stride.
extern "C" __value_in_regs ScalarSequence battle_scalar_sequence_signed_record_stride_0(unsigned record_stride,unsigned second,unsigned record_index,unsigned fourth,unsigned payload)
{
    unsigned value=static_cast<short>(record_index)*static_cast<short>(record_stride);
    ScalarSequence values={value,second,record_index,fourth};
    return values;
}

// CRO file offset 0x8b4f4. Paired entry lookup.
extern "C" __value_in_regs ScalarSequence battle_scalar_sequence_paired_entry_lookup_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const PairEntry *entry=reinterpret_cast<const PairEntry*>(payload);
    unsigned value=entry->first;
    if(value!=reinterpret_cast<unsigned>(saved_owner)) value=entry->second;
    ScalarSequence values={first,second,value,fourth};
    return values;
}

// CRO file offset 0xacc88. Paired halfword lookup.
extern "C" __value_in_regs ScalarSequence battle_scalar_sequence_paired_halfword_lookup_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    const HalfPair *entry=reinterpret_cast<const HalfPair*>(payload);
    unsigned value=entry->first;
    if(value!=third) saved_mode=entry->second;
    ScalarSequence values={first,second,third,fourth};
    return values;
}

// CRO file offset 0x8ed0c. Even status selection.
extern "C" __value_in_regs ScalarSequence battle_scalar_sequence_even_status_selection_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    unsigned result=third;
    unsigned status=payload;
    __schedule_barrier();
    if((first&1)==0) result=status;
    ScalarSequence values={first,second,result,fourth};
    return values;
}

// CRO file offset 0x7a390. Pause state byte.
extern "C" __value_in_regs ScalarSequence battle_scalar_sequence_pause_state_byte_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    unsigned next=payload;
    __schedule_barrier();
    const unsigned state=static_cast<volatile TimerPauseState*>(saved_owner)->paused;
    if(state==1) static_cast<TimerPauseState*>(saved_owner)->paused=next;
    ScalarSequence values={first,second,third,fourth};
    return values;
}

// CRO file offset 0xb3c08. Indexed output.
extern "C" __value_in_regs ScalarSequence battle_scalar_sequence_indexed_output_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned payload)
{
    unsigned char *dst=reinterpret_cast<unsigned char*>(third);
    unsigned char *base=reinterpret_cast<unsigned char*>(payload);
    __schedule_barrier();
    if(base && saved_mode>second) dst=base+second;
    *dst=first;
    ScalarSequence values={first,second,reinterpret_cast<unsigned>(dst),fourth};
    return values;
}
