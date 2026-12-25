#ifdef NON_MATCHING
// Copy the five-word prefix while retaining the source for the
// following fields. Only the grouped load and store are placed.
namespace {
struct Prefix { unsigned words[5]; };
}
__global_reg(4) Prefix *prefix_destination;

// File 0x050318, text +0x050198.
extern "C" const Prefix *field_ro_copy_record_prefix(const Prefix *source)
{
    *prefix_destination = *source;
    return source;
}
#endif
