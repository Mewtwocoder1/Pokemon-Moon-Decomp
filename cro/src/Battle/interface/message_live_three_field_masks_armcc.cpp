struct ThreeFieldArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned packed;
__global_reg(6) unsigned first_width;
__global_reg(4) unsigned second_width;
__global_reg(1) unsigned third_width;
__global_reg(2) unsigned *arguments;
__global_reg(5) unsigned index;

// CRO file offset 0x631e4.
extern "C" __value_in_regs ThreeFieldArgs battle_message_create_live_three_masks(unsigned unit,unsigned previous,unsigned combined,unsigned last)
{
    ThreeFieldArgs args={unit,unit<<first_width,combined,unit<<second_width}; return args;
}

// CRO file offset 0x631f4.
extern "C" __value_in_regs ThreeFieldArgs battle_message_extract_live_leading_field(unsigned last_mask,unsigned mask,unsigned shift,unsigned middle_mask)
{
    arguments[index]=(packed>>shift)&mask;
    ThreeFieldArgs args={last_mask,mask,shift,middle_mask}; return args;
}

// CRO file offset 0x63210.
extern "C" __value_in_regs ThreeFieldArgs battle_message_extract_live_middle_field(unsigned mask,unsigned last_mask,unsigned next,unsigned first_field)
{
    arguments[index+1]=(packed>>third_width)&mask;
    ThreeFieldArgs args={mask,last_mask,next,first_field}; return args;
}
