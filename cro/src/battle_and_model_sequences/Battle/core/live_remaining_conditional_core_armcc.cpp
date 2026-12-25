struct ScalarValues {unsigned first,second,third,fourth;};
struct SortState {unsigned previous,end;};
__global_reg(1) SortState *sort_state;
__global_reg(2) void *subject;
__global_reg(3) void *care_manager;
__global_reg(4) unsigned saved_slot;
__global_reg(5) unsigned saved_count;
__global_reg(6) unsigned sort_index;
__global_reg(7) unsigned *saved_output;
__global_reg(8) unsigned saved_flags;

// CRO file offset 0x78528. Evaluate the offset from the live record state.
extern "C" __value_in_regs ScalarValues battle_core_conditional_offset_0(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned retained,unsigned previous)
{
    const unsigned next=retained;
    __schedule_barrier();
    const unsigned prior=previous;
    unsigned offset=next;
    if(third>first) offset=12;
    saved_output[0]=offset;
    saved_output[1]=prior;
    ScalarValues result={first,second,third,fourth};return result;
}

// CRO file offset 0x4bdb4. Evaluate the sort compare from the live record state.
extern "C" __value_in_regs ScalarValues battle_core_conditional_sort_compare_1(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned retained,unsigned previous)
{
    const unsigned prior=previous;
    __schedule_barrier();
    const unsigned next=retained;
    if(sort_index<next) saved_flags=1;
    *saved_output=prior;
    ScalarValues result={first,second,third,fourth};return result;
}
