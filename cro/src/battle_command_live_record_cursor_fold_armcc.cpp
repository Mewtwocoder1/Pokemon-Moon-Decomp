struct SlotCountScan { const unsigned char *cursor; unsigned pairs,count,second_total; };
__global_reg(2) unsigned first_total;
__global_reg(4) unsigned next_count;

// CRO file offset 0x906c0.
extern "C" __value_in_regs SlotCountScan battle_command_scan_live_odd_slot_count(const unsigned char *cursor,unsigned pairs,unsigned count,unsigned second_total)
{
    if(count&1) first_total=*++cursor;
    SlotCountScan result={cursor,pairs,count,second_total}; return result;
}

// CRO file offset 0x906d4.
extern "C" __value_in_regs SlotCountScan battle_command_scan_live_even_slot_count(const unsigned char *cursor,unsigned pairs,unsigned count,unsigned second_total)
{
    cursor+=2;
    next_count=*cursor;
    SlotCountScan result={cursor,pairs,count,second_total}; return result;
}

// CRO file offset 0x906f0.
extern "C" unsigned battle_command_combine_live_slot_totals(void *owner,unsigned pairs,unsigned count,unsigned second_total)
{
    return first_total+second_total;
}
