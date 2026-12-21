struct PackedScalarValues {unsigned first,second,third,fourth;};

struct PackedArgumentScratch {unsigned preceding_value;};
__global_reg(1) PackedArgumentScratch *argument_scratch;

// CRO file offset 0x19ff8. Retain the preceding argument while extracting the selected field.
extern "C" __value_in_regs PackedScalarValues battle_live_status_mask_retained_2(unsigned detail,unsigned payload_address,unsigned preceding_argument,unsigned command_flags,unsigned enable_mask)
{
    const unsigned field_mask=enable_mask;
    __schedule_barrier();
    argument_scratch->preceding_value=preceding_argument;
    __schedule_barrier();
    unsigned result=field_mask&~(command_flags>>2);

    PackedScalarValues values={detail,payload_address,result,command_flags};
    return values;
}

// CRO file offset 0x6320c. Retain the preceding argument while extracting the selected field.
extern "C" __value_in_regs PackedScalarValues battle_live_upper_message_retained_2(unsigned middle_mask,unsigned upper_mask,unsigned lower_mask,unsigned previous_field,unsigned shifted_upper)
{
    const unsigned field_mask=shifted_upper;
    __schedule_barrier();
    argument_scratch->preceding_value=previous_field;
    __schedule_barrier();
    unsigned result=field_mask&upper_mask;

    PackedScalarValues values={middle_mask,upper_mask,lower_mask,result};
    return values;
}

// CRO file offset 0x63218. Retain the preceding argument while extracting the selected field.
extern "C" __value_in_regs PackedScalarValues battle_live_middle_message_retained_2(unsigned middle_mask,unsigned lower_mask,unsigned previous_field,unsigned upper_value,unsigned shifted_middle)
{
    const unsigned field_mask=shifted_middle;
    __schedule_barrier();
    argument_scratch->preceding_value=previous_field;
    __schedule_barrier();
    unsigned result=field_mask&middle_mask;

    PackedScalarValues values={middle_mask,lower_mask,result,upper_value};
    return values;
}
