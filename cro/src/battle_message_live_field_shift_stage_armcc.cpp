struct MessageWidthArgs { unsigned first_mask,second_mask,third_mask,shift; };
__global_reg(5) unsigned packed;
__global_reg(4) unsigned *arguments;
__global_reg(8) unsigned index;
__global_reg(2) unsigned fifth_width;

// CRO file offset 0x6309c. Extract the second field while retaining the other masks.
extern "C" __value_in_regs MessageWidthArgs battle_message_capture_live_second_field(unsigned mask,unsigned second_mask,unsigned third_mask,unsigned shift)
{
    arguments[index+1]=(packed>>shift)&mask;
    MessageWidthArgs args={mask,second_mask,third_mask,shift}; return args;
}

// CRO file offset 0x630c4. Extract the fourth field while retaining the other masks.
extern "C" __value_in_regs MessageWidthArgs battle_message_capture_live_fourth_field(unsigned third_mask,unsigned fifth_mask,unsigned fourth_mask,unsigned third_value)
{
    arguments[index+3]=(packed>>fifth_width)&fourth_mask;
    MessageWidthArgs args={third_mask,fifth_mask,fourth_mask,third_value}; return args;
}

// CRO file offset 0x630b0. Store the live second field at its decoded output index.
extern "C" __value_in_regs MessageWidthArgs battle_message_store_live_second_field(unsigned index,unsigned second_mask,unsigned third_mask,unsigned shift,unsigned value)
{
    arguments[index]=value;
    MessageWidthArgs args={index,second_mask,third_mask,shift}; return args;
}
