struct DecimalCountState {
    unsigned remaining;
    unsigned digits;
    unsigned reciprocal;
};

// CRO file offsets 0x9bad8-0x9baec.
extern "C" __value_in_regs DecimalCountState battle_count_decimal_digits_loop(unsigned remaining, unsigned digits, unsigned reciprocal)
{
    do {
        remaining = static_cast<unsigned>((static_cast<unsigned long long>(reciprocal) * remaining) >> 35);
        ++digits;
    } while (remaining >= 10);
    DecimalCountState result = {remaining, digits, reciprocal};
    return result;
}
