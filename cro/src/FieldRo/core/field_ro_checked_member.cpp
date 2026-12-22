#ifdef NON_MATCHING
// Use the member address only when the base and the computed
// address are both nonzero. Only the conditional addition is placed.
__global_reg(1) unsigned selected;
__global_reg(4) unsigned base;

// File 0x0526e8, text +0x052568.
extern "C" unsigned field_ro_check_optional_address_at_0526e8(unsigned, unsigned)
{
    if (!base || (selected = base + 8) == 0)
        return 0;
    return 1;
}
#endif
