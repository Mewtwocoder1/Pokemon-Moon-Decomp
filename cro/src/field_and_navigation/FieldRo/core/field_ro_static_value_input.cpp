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
extern "C" void post_value(unsigned, Value *);

// File 0x092260, text +0x0920e0.
extern "C" void field_ro_post_local_value_at_092260(unsigned initial)
{
    static Value first;
    first.value = prepare_value(first.value);
    post_value(initial, &first);
}
#endif
