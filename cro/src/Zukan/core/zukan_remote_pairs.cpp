#ifdef NON_MATCHING
// Pairs beyond the immediate range for a doubleword access. Only the
// grouped operation is placed. The caller computes the record address.
namespace {
struct Pair { unsigned a, b; };
template<unsigned Prefix> struct Record { unsigned prefix[Prefix]; Pair value; };
}
extern "C" void send_pair(Pair);
extern "C" void pick_value(unsigned, unsigned, unsigned, unsigned);
__global_reg(1) unsigned base_4;
__global_reg(2) unsigned base_5;

// File 0x0052e8, text +0x005168.
extern "C" void zukan_compare_flag_one(unsigned a, unsigned b, unsigned c, unsigned)
{
    unsigned value = a ^ 1u;
    pick_value(a, b, c, !value ? 1u : 0u);
}

// File 0x00b160, text +0x00afe0.
extern "C" void zukan_copy_pair_396_input_1_output_2(unsigned, const Pair *input, Record<99> *output)
{
    output->value = *input;
}

// File 0x00b260, text +0x00b0e0.
extern "C" void zukan_forward_pair_396_input_0(const Record<99> *input)
{
    send_pair(input->value);
}

// File 0x00be70, text +0x00bcf0.
extern "C" void zukan_copy_pair_396_input_1_output_3(unsigned, const Pair *input, unsigned, Record<99> *output)
{
    output->value = *input;
}
#endif
