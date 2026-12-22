#ifdef NON_MATCHING
// File 0x00ac1c, text +0x00aa9c. The caller normalizes the saved
// value for the fourth argument. Only the flag-setting copy is used.
struct Words { unsigned first, second, third, fourth; };
__global_reg(3) unsigned saved_value;

extern "C" __value_in_regs Words field_ro_argument_presence_at_00ac1c(
    unsigned first, unsigned second, unsigned third)
{
    Words result = { first, second, third, saved_value != 0 };
    return result;
}
#endif
