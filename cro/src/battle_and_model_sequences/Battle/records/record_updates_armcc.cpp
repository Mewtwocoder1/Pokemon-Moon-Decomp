typedef unsigned char Byte;
struct BattleRecord {
    Byte key;
    Byte padding_1;
    unsigned short value;
    Byte flags[5];
    Byte padding_9;
};
struct RecordPayload {
    unsigned flags[3];
};
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
struct BattleRecordTable {
    const void *methods;
    unsigned context;
    BattleRecord entries[6];
};
// CRO file offset 0x4ff88. The matching instruction windows are placed separately.
extern "C" void battle_write_record_at_04ff88(BattleRecordTable *table, unsigned index,
    Byte key, unsigned short value, unsigned first_flag, RecordPayload payload)
{
    if (index < 6) {
        unsigned char *base = reinterpret_cast<unsigned char *>(table) + index * sizeof(BattleRecord);
        __schedule_barrier();
        BattleRecord &entry = *reinterpret_cast<BattleRecord *>(base + 8);
        if (entry.key == 31) {
            entry.key = key;
            entry.value = value;
            entry.flags[0] = first_flag;
            entry.flags[1] = payload.flags[0];
            entry.flags[2] = payload.flags[1];
            entry.flags[3] = payload.flags[2];
            return;
        }
    }
    return cro_target_Battle_assert_000188(0, 0, 0, 0);
}

template<unsigned Index>
static __forceinline void clear_record_words(volatile unsigned *words)
{
    words[Index] = 0;
    clear_record_words<Index + 1>(words);
}

template<>
__forceinline void clear_record_words<15>(volatile unsigned *) {}

extern "C" const unsigned char cro_address_Battle_050154[];
struct HeaderPair {
    unsigned context;
    unsigned first_word;
};

// CRO file offset 0x500b4. Group the header stores and stage the loop defaults
// to match the saved registers used by the original flag stores.
extern "C" BattleRecordTable *battle_initialize_records_at_0500b4(
    BattleRecordTable *table, unsigned context)
{
    volatile unsigned *words = reinterpret_cast<volatile unsigned *>(table);
    HeaderPair *header = reinterpret_cast<HeaderPair *>(reinterpret_cast<Byte *>(table) + 4);
    __schedule_barrier();
    HeaderPair pair = {context, 0};
    *header = pair;
    clear_record_words<3>(words);
    const void *methods = cro_address_Battle_050154;
    __schedule_barrier();
    words[15] = 0;
    words[16] = 0;
    table->methods = methods;
    BattleRecord *entries = table->entries;
    __schedule_barrier();
    const unsigned empty = 31;
    __schedule_barrier();
    const unsigned priority = 2;
    const unsigned enabled = 1;
    unsigned remaining = 6;
    unsigned i = 0;
    do {
        volatile BattleRecord &entry = entries[i];
        ++i;
        __schedule_barrier();
        entry.key = empty;
        __schedule_barrier();
        entry.value = 0;
        __schedule_barrier();
        entry.flags[0] = 0;
        __schedule_barrier();
        entry.flags[1] = priority;
        __schedule_barrier();
        entry.flags[2] = enabled;
        entry.flags[3] = 0;
        entry.flags[4] = 0;
    } while (--remaining);
    return table;
}

extern "C" void cro_target_Battle_words_04ffac(const void *, unsigned, Byte, unsigned short);

// CRO file offset 0x4ffa8.
extern "C" void battle_read_record_key_at_04ffa8(
    const unsigned char *base, unsigned, Byte key, unsigned short value)
{
    return cro_target_Battle_words_04ffac(base, base[8], key, value);
}

extern "C" void cro_target_Battle_words_04ffd4(void *, unsigned, Byte, unsigned short);

// CRO file offset 0x4ffcc.
extern "C" void battle_store_record_key_and_value_at_04ffcc(
    unsigned char *base, unsigned previous_key, Byte key, unsigned short value)
{
    volatile BattleRecord &entry = *reinterpret_cast<volatile BattleRecord *>(base + 8);
    entry.key = key;
    entry.value = value;
    return cro_target_Battle_words_04ffd4(base, previous_key, key, value);
}

// CRO file offset 0x4ffd4. The first payload store is placed.
extern "C" void battle_store_first_record_payload_at_04ffd4(
    Byte *base, unsigned previous_key, unsigned, unsigned, unsigned first, RecordPayload rest)
{
    if (previous_key != 31)
        return;

    volatile Byte *out = base;
    __schedule_barrier();
    out[12] = first;
    out[13] = rest.flags[0];
    out[14] = rest.flags[1];
    out[15] = rest.flags[2];
}

extern "C" void cro_target_Battle_words_04ffb4(Byte *, unsigned, unsigned, unsigned);

// CRO file offset 0x4ffe0. The last payload store is placed.
extern "C" void battle_store_last_record_payload_at_04ffe0(
    Byte *base, unsigned previous_key, unsigned key, unsigned value, unsigned first, RecordPayload rest)
{
    if (previous_key != 31)
        return cro_target_Battle_words_04ffb4(base, previous_key, key, value);

    volatile Byte *out = base;
    out[12] = first;
    out[13] = rest.flags[0];
    out[14] = rest.flags[1];
    out[15] = rest.flags[2];
}

extern "C" void cro_target_Battle_words_05010c(void *, unsigned, unsigned, unsigned);

// CRO file offset 0x50108.
extern "C" void battle_zero_record_index_at_050108(void *table, unsigned context, unsigned zero)
{
    return cro_target_Battle_words_05010c(table, context, zero, 0);
}

extern "C" void cro_target_Battle_words_0500c8(BattleRecordTable *, unsigned, unsigned);

// CRO file offset 0x500b8. Keep the header live across the clear routine so
// the compiler places its address in the saved register.
extern "C" HeaderPair *battle_initialize_record_header_at_0500b8(
    BattleRecordTable *table, unsigned context)
{
    HeaderPair *header = reinterpret_cast<HeaderPair *>(reinterpret_cast<Byte *>(table) + 4);
    __schedule_barrier();
    HeaderPair pair = {context, 0};
    *header = pair;
    cro_target_Battle_words_0500c8(table, context, 0);
    return header;
}

// CRO file offset 0x4ffd8. Place the second payload store from this probe.
extern "C" void battle_store_second_record_payload_at_04ffd8(
    Byte *base, unsigned key, unsigned value, unsigned other,
    unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    if (key != 31)
        return cro_target_Battle_words_04ffb4(base, key, value, other);

    volatile Byte *out = base;
    out[12] = first;
    out[13] = second;
    out[14] = third;
    out[15] = fourth;
}

// CRO file offset 0x4ffdc. Stage the flag stores to reproduce the third
// payload operand's saved register, then place just that store.
extern "C" void battle_store_third_record_payload_at_04ffdc(
    Byte *base, unsigned key, unsigned value, unsigned other,
    unsigned first, unsigned third, unsigned second, unsigned fourth)
{
    if (key != 31)
        return cro_target_Battle_words_04ffb4(base, key, value, other);

    volatile Byte *out = base;
    out[13] = second;
    __schedule_barrier();
    out[14] = third;
    out[12] = first;
    out[15] = fourth;
}
