#ifdef NON_MATCHING
// Conditionally transfer the four words of a retained record.
// Only the grouped transfers are placed.
namespace {
struct Words { unsigned value[4]; };
}
__global_reg(1) Words *destination;
__global_reg(2) const Words *source;

// File 0x05c5ac, text +0x05c42c.
extern "C" void field_ro_copy_saved_if_positive(int value)
{
    if (value >= 0)
        *destination = *source;
}
#endif
