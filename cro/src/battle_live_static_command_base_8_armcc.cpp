extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" void cro_target_Battle_clear_words_000628(void *, unsigned);

__global_reg(8) unsigned command_zero;

template<class T> static inline T &field(unsigned base, int offset)
{
    return *reinterpret_cast<T *>(base + offset);
}

// CRO file offset 0x8e904. Address the static command record before clearing its tail.
extern "C" void battle_command_static_record_tail()
{
    const unsigned base = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    cro_target_Battle_clear_words_000628(reinterpret_cast<void *>(base + 32), 336);
    cro_target_Battle_clear_words_000628(reinterpret_cast<void *>(base + 368), 42);
    const unsigned tail = base + 0;
    field<unsigned char>(base, 410) = command_zero;
    field<unsigned>(tail, 411) = command_zero;
    field<unsigned>(tail, 415) = command_zero;
    field<unsigned>(tail, 419) = command_zero;
    field<unsigned>(tail, 423) = command_zero;
    field<unsigned>(tail, 427) = command_zero;
    field<unsigned>(tail, 431) = command_zero;
    field<unsigned short>(base + 256, 180) = command_zero;
    field<unsigned char>(base, 438) = command_zero;
    field<float>(base, 448) = 0.0f;
    field<float>(base, 452) = 0.0f;
    field<float>(base, 456) = 0.0f;
    field<float>(base, 460) = 1.0f;
}
