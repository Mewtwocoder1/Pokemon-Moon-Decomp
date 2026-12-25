struct PackedParameterScratch {unsigned upper,lower;};
struct PackedParameterValues {void *record;unsigned parameter,low_word,high_word;};
__global_reg(1) PackedParameterScratch *packed_parameter;
__global_reg(2) unsigned shifted_high;
__global_reg(3) unsigned previous_command_word;
__global_reg(4) unsigned command_format;
__global_reg(5) unsigned command_index;
__global_reg(6) unsigned command_target;
__global_reg(7) unsigned retained_command_high;
__global_reg(8) unsigned retained_command_low;

// CRO file offsets 0x7d1a0 and 0x7d1a4. Shift a packed format-four parameter into the two command words.
extern "C" __value_in_regs PackedParameterValues battle_participant_live_packed_parameter_shift_0(void *record,unsigned parameter,unsigned low_word,unsigned high_word,unsigned parameter_high)
{
    const unsigned high=parameter_high;

    shifted_high=high<<20;

    unsigned upper=shifted_high|(parameter>>12);
    packed_parameter->upper=upper;
    packed_parameter->lower=parameter<<20;

    PackedParameterValues values={record,parameter,low_word,high_word};
    return values;
}
