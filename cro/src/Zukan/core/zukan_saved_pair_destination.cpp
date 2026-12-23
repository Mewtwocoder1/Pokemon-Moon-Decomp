#ifdef NON_MATCHING
// Handle the pair at +1788 while the caller keeps the base
// live in a saved register.
struct Pair { unsigned first, second; };
struct Entry { unsigned prefix[447]; Pair values; };
extern "C" __value_in_regs Pair read_pair();
extern "C" void finish_entry(Entry *);
__global_reg(1) Entry *active;

// File 0x010fa4, text +0x010e24.
extern "C" void zukan_write_entry_pair_0_3(Entry *target, Entry *other)
{
    Entry *dst = target;
    dst->values = read_pair();
    finish_entry(other);
}
#endif
