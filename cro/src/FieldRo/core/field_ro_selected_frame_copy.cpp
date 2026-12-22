#ifdef NON_MATCHING
// Conditionally transfer the four words of a retained record.
// Only the grouped transfers are placed.
namespace {
struct Words { unsigned value[4]; };
}
__global_reg(1) Words *destination;
__global_reg(2) const Words *source;
extern "C" void apply_record(Words *);

// File 0x082ee8, text +0x082d68.
extern "C" void field_ro_copy_frame_if_positive(int value)
{
    Words out = *destination;
    if (value >= 0)
        out = *source;
    apply_record(&out);
}
#endif
