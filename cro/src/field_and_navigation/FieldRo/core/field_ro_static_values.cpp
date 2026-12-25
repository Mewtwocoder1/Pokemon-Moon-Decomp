#ifdef NON_MATCHING
// Keep the local value live across the call. Only the address
// computation is placed at the guarded initialization site.
extern "C" unsigned read_value();
extern "C" unsigned prepare_value(unsigned);
namespace {
struct Value {
    unsigned value;
    Value() : value(read_value()) {}
};
}
// Reserve the caller's live registers across the selected access.
// Reserve the caller's live registers across the selected access.
__global_reg(1) unsigned saved_word;
__global_reg(2) unsigned retained_word;

// File 0x092248, text +0x0920c8.
extern "C" Value *field_ro_local_value_address_at_092248(unsigned)
{
    static Value first;
    first.value = prepare_value(first.value);
    return &first;
}
#endif
