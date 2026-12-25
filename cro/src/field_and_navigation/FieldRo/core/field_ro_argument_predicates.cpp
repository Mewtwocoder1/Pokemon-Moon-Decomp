#ifdef NON_MATCHING
// Preserve the original predicate source while forwarding a flag.
// Only the operation that sets the flags is placed.
extern "C" void select_item(unsigned, unsigned, unsigned, unsigned);

// File 0x072e6c, text +0x072cec.
extern "C" void field_ro_test_single_flag_at_072e6c(unsigned a, unsigned b, unsigned c, unsigned)
{
    const unsigned value = a ^ 1u;
    select_item(a, b, c, !value ? 1u : 0u);
}
#endif
