__global_reg(4) unsigned available_value;

struct SecondaryRuleValues { unsigned used, second, remaining; };

// CRO file offset 0x42764. Compute the unused amount from the available and used values.
extern "C" __value_in_regs SecondaryRuleValues battle_participant_capture_remaining(unsigned used, unsigned second)
{
    SecondaryRuleValues result = {used, second, available_value - used};
    return result;
}
