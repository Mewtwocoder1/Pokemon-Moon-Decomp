#ifdef NON_MATCHING
struct Pair { unsigned first, second; };
struct Entry { unsigned prefix[447]; Pair values; };
extern "C" __value_in_regs Pair read_pair();
extern "C" void finish_entry(Entry *);
__global_reg(1) Entry *active;
__global_reg(2) Entry *owner;

// File 0x002f58, text +0x002dd8.
extern "C" void box_pair_store_0_0(
    Entry *dst, Entry *other)
{
    dst->values = read_pair();
}
#endif
