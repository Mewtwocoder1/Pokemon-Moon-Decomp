struct AnimationIdValues {unsigned first,second,third,fourth;};
__global_reg(2) unsigned animation_base;

// CRO file offset 0xb127c. Fold the packed animation identifier into its base ID.
extern "C" __value_in_regs AnimationIdValues battle_choice_live_animation_id_fold_0(unsigned first,unsigned second,unsigned third,unsigned fourth,int packed)
{
    const int value=packed;

    animation_base=static_cast<unsigned>(value|(value>>8));

    AnimationIdValues result={first,second,third,fourth};
    return result;
}
