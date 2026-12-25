typedef unsigned char Byte;
struct Record {
    Byte key;
    Byte reserved[6];
    Byte value;
    Byte present;
    Byte padding;
};
struct RecordList {
    Byte reserved[8];
    Record entries[6];
};

// CRO file offset 0x4ffec.
extern "C" void battle_set_record_value_at_04ffec(RecordList *list, unsigned key, Byte value)
{
    unsigned index = 0;
    Record *match = 0;
    do {
        if (list->entries[index].key == key) {
            match = &list->entries[index];
            break;
        }
        if (list->entries[index + 1].key == key) {
            match = &list->entries[index + 1];
            break;
        }
        index += 2;
    } while (index < 6);
    if (match)
        match->value = value;
}

// CRO file offset 0x50054. The constant store keeps its own register allocation.
extern "C" void battle_set_record_present_at_050054(RecordList *list, unsigned key)
{
    unsigned index = 0;
    Record *match = 0;
    do {
        if (list->entries[index].key == key) {
            match = &list->entries[index];
            break;
        }
        if (list->entries[index + 1].key == key) {
            match = &list->entries[index + 1];
            break;
        }
        index += 2;
    } while (index < 6);
    if (match)
        match->present = 1;
}
