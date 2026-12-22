namespace {
struct Record {
    unsigned char leading[504];
    unsigned values[5];
};
}

// File 0x08790c, text +0x08778c.
extern "C" bool field_ro_matches_five_values(const Record *record, unsigned first,
    unsigned second, unsigned third, unsigned fourth, unsigned fifth)
{
    return record->values[0] == first && record->values[1] == second &&
           record->values[2] == third && record->values[3] == fourth &&
           record->values[4] == fifth;
}
