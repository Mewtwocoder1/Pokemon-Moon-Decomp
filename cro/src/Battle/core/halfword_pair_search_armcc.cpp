// CRO file offset 0x93348. Check two allowed record IDs together.

// CRO file offset 0x93348. Scan the six allowed record pairs.
extern "C" bool battle_search_allowed_stage_record(unsigned record, unsigned index, const unsigned short *allowed)
{
    for (; index < 12; index += 2) {
        const unsigned short *pair = allowed + index;
        const unsigned first = pair[0];
        if (first == record || pair[1] == record)
            return true;
    }
    return false;
}
