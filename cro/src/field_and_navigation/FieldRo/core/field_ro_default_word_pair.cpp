#ifdef NON_MATCHING
// Select the two defaults at offsets 32 and 36 if the byte
// at offset 48 is the sentinel. Only the first load is placed.
namespace {
struct Source {
    unsigned prefix[8];
    unsigned first, second;
    unsigned reserved[2];
    unsigned char index;
};
}
__global_reg(2) unsigned first;
__global_reg(1) unsigned second;

// File 0x018040, text +0x017ec0.
extern "C" void field_ro_select_default_pair(unsigned, const Source *input)
{
    if (input->index == 255) {
        first = input->first;
        second = input->second;
    }
}
#endif
