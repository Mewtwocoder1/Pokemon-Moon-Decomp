struct DispatchRecord {
    unsigned char command;
    unsigned char reserved[27];
};

// CRO file offset 0x46f4. Check the dispatch entry at the computed word offset.
extern "C" const DispatchRecord *battle_check_dispatch_record_index(unsigned index, unsigned command,
    const unsigned char *records, unsigned word_offset)
{
    const unsigned record_command = records[word_offset * 4];
    return record_command == command ? reinterpret_cast<const DispatchRecord *>(records + index * sizeof(DispatchRecord)) : 0;
}
