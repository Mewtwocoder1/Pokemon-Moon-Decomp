#ifdef NON_MATCHING
// Form a pointer to a retained record for a subsequent access.
// Only the computation of the record address is placed.
struct Retained { unsigned first, second; };
extern "C" void use_retained(unsigned, unsigned, unsigned, Retained *);

// File 0x02d9d8, text +0x02d858.
extern "C" void zukan_retained_address_2_1(unsigned first, unsigned second, const Retained *source, const unsigned *source_word)
{
    static Retained record;
    record = *source;
    use_retained(first, 0, 0, &record);
}
#endif
