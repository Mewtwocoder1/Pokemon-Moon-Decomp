extern "C" const unsigned short cro_address_Battle_0b2b74[6];

// CRO file offset 0xb2b38.
extern "C" bool battle_contains_table_value_at_0b2b38(unsigned key)
{
    for (unsigned index = 0; index < 6; index += 2) {
        const unsigned short *pair = &cro_address_Battle_0b2b74[index];
        if (pair[0] == key || pair[1] == key)
            return true;
    }
    return false;
}
