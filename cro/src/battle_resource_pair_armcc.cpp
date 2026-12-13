extern "C" void cro_target_Battle_words_02cecc(unsigned char *buffer, unsigned length);
extern "C" unsigned *cro_target_Battle_words_02cf2c(unsigned *words, unsigned value);

// CRO file offset 0x2cec4.
extern "C" void battle_prepare_resource_buffer_clear_at_02cec4(unsigned char *base)
{
    unsigned char *buffer = base + 4;
    __schedule_barrier();
    return cro_target_Battle_words_02cecc(buffer, 96);
}

// CRO file offset 0x2cf1c.
extern "C" unsigned *battle_clear_allocated_resource_words_at_02cf1c(
    unsigned *words, unsigned value)
{
    volatile unsigned *fields = words;
    fields[0] = value;
    fields[1] = value;
    fields[2] = value;
    fields[3] = value;
    return cro_target_Battle_words_02cf2c(words, value);
}
