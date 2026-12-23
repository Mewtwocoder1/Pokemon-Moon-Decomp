#ifdef NON_MATCHING
// Pairs are adjacent 32-bit fields with word alignment. The record
// at +1788 is assigned after a call that initializes the temporary.
struct Pair { unsigned first, second; };
struct Entry { unsigned prefix[447]; Pair values; };
extern "C" __value_in_regs Pair receive_pair();

// File 0x010cfc, text +0x010b7c.
extern "C" void zukan_assign_pair_other_1_0(
    Entry *target, Entry *other)
{
    Pair p = receive_pair();
    other->values = p;
}

// File 0x0167e4, text +0x016664.
extern "C" __value_in_regs Pair zukan_read_pair_1_496_0(
    unsigned, const unsigned *src)
{
    const Pair *p = reinterpret_cast<const Pair *>(src + 124);
    return *p;
}
#endif
