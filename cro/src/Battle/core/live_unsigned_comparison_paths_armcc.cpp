struct ComparisonValues {unsigned first,second,third,fourth;};
__global_reg(6) int best_score;
__global_reg(1) unsigned comparison_result;

// CRO file offset 0x1cc60. Check the two packed move-type fields.
extern "C" __value_in_regs ComparisonValues battle_live_packed_type_comparison_0(unsigned selected,unsigned first,unsigned second,unsigned packed_first,unsigned packed_second)
{
    const unsigned packed=packed_second;

    if(selected==(packed_first>>27)||selected==(packed>>27)) comparison_result=1;

    ComparisonValues values={selected,first,second,packed_first};
    return values;
}

// CRO file offset 0x8dcb4. Advance the header count within the stream bounds.
extern "C" __value_in_regs ComparisonValues battle_live_header_count_comparison_0(unsigned stream,unsigned cursor,unsigned count,unsigned limit,unsigned total)
{
    const unsigned bound=total;

    if(cursor<limit && ++count<bound) comparison_result=1;

    ComparisonValues values={stream,cursor,count,limit};
    return values;
}
