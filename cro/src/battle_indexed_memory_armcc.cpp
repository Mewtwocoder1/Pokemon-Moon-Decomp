// Shared typed Battle storage operations. Placement records preserve the original use.

// Original memory operation at CRO file offset 0x31128.
extern "C" unsigned battle_indexed_read_byte_at_031128(const void *base, unsigned index)
{
    return static_cast<const unsigned char *>(base)[index];
}

// Original memory operation at CRO file offset 0x8eaa0.
extern "C" unsigned battle_indexed_read_half_at_08eaa0(const void *base, unsigned index)
{
    return *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(base) + index);
}

// Original memory operation at CRO file offset 0x5d764.
extern "C" unsigned battle_indexed_read_word_at_05d764(const void *base, unsigned index)
{
    return *reinterpret_cast<const unsigned *>(static_cast<const unsigned char *>(base) + index);
}

// Original memory operation at CRO file offset 0x4012c.
extern "C" unsigned battle_indexed_read_word_at_04012c(unsigned index, const void *base)
{
    return static_cast<const unsigned *>(base)[index];
}

// Original memory operation at CRO file offset 0xc8b70.
extern "C" void battle_indexed_write_byte_at_0c8b70(void *base, unsigned index, unsigned char value)
{
    static_cast<unsigned char *>(base)[index] = value;
}

// Original memory operation at CRO file offset 0xdc524.
extern "C" void battle_indexed_write_byte_at_0dc524(unsigned index, void *base, unsigned char value)
{
    static_cast<unsigned char *>(base)[index] = value;
}

// Original memory operation at CRO file offset 0x196f4.
extern "C" void battle_indexed_write_byte_at_0196f4(unsigned index, unsigned char value, void *base)
{
    static_cast<unsigned char *>(base)[index] = value;
}

// Original memory operation at CRO file offset 0x47df4.
extern "C" void battle_indexed_write_word_at_047df4(unsigned index, unsigned value, void *base)
{
    *reinterpret_cast<unsigned *>(static_cast<unsigned char *>(base) + index) = value;
}

// Original memory operation at CRO file offset 0x23828.
extern "C" unsigned char * battle_update_store_byte_at_023828(unsigned char *cursor, unsigned char value)
{
    cursor += 1;
    *reinterpret_cast<unsigned char *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0xbbd1c.
extern "C" unsigned char * battle_update_store_byte_at_0bbd1c(unsigned char *cursor, unsigned char value)
{
    cursor += 2;
    *reinterpret_cast<unsigned char *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0xb2438.
extern "C" unsigned char * battle_update_store_byte_at_0b2438(unsigned char *cursor, unsigned char value)
{
    cursor += 328;
    *reinterpret_cast<unsigned char *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0x520a4.
extern "C" unsigned char * battle_update_store_byte_at_0520a4(unsigned char *cursor, unsigned char value)
{
    cursor += 36;
    *reinterpret_cast<unsigned char *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0xbbd04.
extern "C" unsigned char * battle_update_store_byte_at_0bbd04(unsigned char *cursor, unsigned char value)
{
    cursor += 4;
    *reinterpret_cast<unsigned char *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0x30c3c.
extern "C" unsigned char * battle_update_store_word_at_030c3c(unsigned char *cursor, unsigned value)
{
    *reinterpret_cast<unsigned *>(cursor) = value;
    cursor += 128;
    return cursor;
}

// Original memory operation at CRO file offset 0x97468.
extern "C" unsigned char * battle_update_store_word_at_097468(unsigned char *cursor, unsigned value)
{
    cursor += 16;
    *reinterpret_cast<unsigned *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0x65de8.
extern "C" unsigned char * battle_update_store_word_at_065de8(unsigned char *cursor, unsigned value)
{
    *reinterpret_cast<unsigned *>(cursor) = value;
    cursor += 4;
    return cursor;
}

// Original memory operation at CRO file offset 0x40cd8.
extern "C" unsigned char * battle_update_store_word_at_040cd8(unsigned char *cursor, unsigned value)
{
    cursor += 68;
    *reinterpret_cast<unsigned *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0x3e29c.
extern "C" unsigned char * battle_update_store_word_at_03e29c(unsigned char *cursor, unsigned value)
{
    cursor += 728;
    *reinterpret_cast<unsigned *>(cursor) = value;
    return cursor;
}

// Original memory operation at CRO file offset 0x72304.
extern "C" unsigned char * battle_update_store_word_at_072304(unsigned char *cursor, unsigned value)
{
    cursor += 8;
    *reinterpret_cast<unsigned *>(cursor) = value;
    return cursor;
}
