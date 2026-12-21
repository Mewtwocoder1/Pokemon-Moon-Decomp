struct DamageHit { unsigned short damage; unsigned char slot, effectiveness, survival, flags; };
struct DamageResult { unsigned char ordinary_count, substitute_count, count, reserved; unsigned coefficient; DamageHit hits[1]; };

// CRO file offset 0x22e3c. Sum the damage fields in pairs with an optional leading hit.
extern "C" void battle_sum_damage_hit_pairs(unsigned *total, unsigned *, const DamageResult *result)
{
    unsigned count = result->count;
    const unsigned char *cursor = reinterpret_cast<const unsigned char *>(result) + 2;
    unsigned first = 0;
    if (count) {
        if (count & 1) {
            cursor += 6;
            first = *reinterpret_cast<const unsigned short *>(cursor);
        }
        unsigned second = 0;
        for (unsigned pairs = count >> 1; pairs; --pairs) {
            first += *reinterpret_cast<const unsigned short *>(cursor + 6);
            second += *reinterpret_cast<const unsigned short *>(cursor + 12);
            cursor += 12;
        }
        first += second;
    }
    *total = first;

}
