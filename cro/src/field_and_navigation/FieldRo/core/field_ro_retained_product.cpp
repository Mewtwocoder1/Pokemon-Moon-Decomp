#ifdef NON_MATCHING
// The two operands stay live across the callback. Only their
// product is placed, with the destination reusing the second word.
// Reserve the caller's live registers across the selected access.
__global_reg(1) unsigned retained_first;
__global_reg(2) unsigned retained_second;
extern "C" unsigned advance();

// File 0x06ef2c, text +0x06edac.
extern "C" unsigned field_ro_multiply_retained_at_06ef2c(unsigned x, unsigned y)
{
    advance();
    const unsigned product = y * x;
    advance();
    return product;
}
#endif
