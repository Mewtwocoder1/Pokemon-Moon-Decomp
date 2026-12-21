struct ResultTargetArguments {unsigned selected,first,second,third;};
struct ResultTargetScratch {unsigned target;};
__global_reg(1) ResultTargetScratch *result_targets;
__global_reg(7) unsigned shifted_target;

// CRO file offset 0x7f510. Extract the next five-bit target identifier.
extern "C" __value_in_regs ResultTargetArguments battle_result_live_packed_target_shift(unsigned selected,unsigned first,unsigned second,unsigned third)
{
    result_targets->target=shifted_target>>27;
    ResultTargetArguments args={selected,first,second,third};
    return args;
}
