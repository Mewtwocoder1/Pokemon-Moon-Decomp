typedef unsigned char Byte;

struct CounterBank {
    Byte reserved[180];
    unsigned short value;
};

struct CommandRecord {
    unsigned word;
    Byte fields[4];
};

// CRO file offset 0x8a178.
extern "C" void battle_copy_command_record_at_08a178(
    const volatile CommandRecord *source, volatile CommandRecord *destination)
{
    destination->word = source->word;
    destination->fields[0] = source->fields[0];
    destination->fields[1] = source->fields[1];
    destination->fields[2] = source->fields[2];
    destination->fields[3] = source->fields[3];
}

// CRO file offset 0x82d6c.
extern "C" unsigned battle_round_fixed_product_at_082d6c(unsigned first, unsigned second)
{
    const unsigned product = first * second;
    const unsigned fraction = product % 4096;
    unsigned integer = product / 4096;
    if (fraction > 2048)
        ++integer;
    return integer;
}

// CRO file offset 0x8b090.
extern "C" void battle_increment_bank_counter_at_08b090(Byte *owner)
{
    CounterBank *bank = reinterpret_cast<CounterBank *>(owner + 256);
    __schedule_barrier();
    ++bank->value;
}

// CRO file offset 0xaca94.
extern "C" void battle_encode_packed_values_at_0aca94(unsigned value, Byte *values)
{
    for (unsigned i = 0; i < 6; ++i) {
        values[i] = value & 31u;
        value >>= 5;
    }
}
