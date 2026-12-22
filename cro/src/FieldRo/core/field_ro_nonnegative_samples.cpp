#ifdef NON_MATCHING
// Forward a nonnegative value to the floating-point path.
// The comparison and conversion have separate placements.

// File 0x01a694, text +0x01a514.
extern "C" float field_ro_nonnegative_or_fallback(int value, float fallback)
{
    if (value < 0)
        return fallback;
    return static_cast<float>(value);
}
#endif
