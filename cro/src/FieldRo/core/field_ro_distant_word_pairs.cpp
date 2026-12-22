#ifdef NON_MATCHING
// Word pairs beyond the immediate range of an ARM doubleword transfer.
// Each placement uses the grouped load or store at the computed address.
namespace {
struct Pair { unsigned first, second; };
struct Source { unsigned prefix[87]; Pair value; };
struct Destination { unsigned prefix[83]; Pair value; };
struct Row { unsigned prefix[236]; Pair value; };
}
extern "C" void send_pair(Pair);
extern "C" void send_row(unsigned, unsigned, Pair);

// File 0x0184dc, text +0x01835c.
extern "C" void field_ro_copy_distant_pair(unsigned, const Source *input, Destination *output)
{
    output->value = input->value;
}

// File 0x01854c, text +0x0183cc.
extern "C" void field_ro_send_distant_pair(const Source *input)
{
    send_pair(input->value);
}

// File 0x037fe8, text +0x037e68.
extern "C" void field_ro_send_row_pair(unsigned, unsigned, const Row *input)
{
    send_row(0, 0, input->value);
}
#endif
