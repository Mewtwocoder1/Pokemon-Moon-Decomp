typedef unsigned char Byte;

template<unsigned First, unsigned Second, Byte *(*Continue)(Byte *, unsigned *)>
static __forceinline Byte *write_packet_bytes(Byte *state, unsigned *length)
{
    volatile Byte *bytes = state;
    bytes[6] = First;
    __schedule_barrier();
    bytes[7] = Second;
    return Continue(state, length);
}

extern "C" Byte *cro_target_Battle_words_0ab6c8(Byte *state, unsigned *length);
extern "C" Byte *cro_target_Battle_words_0ab738(Byte *state, unsigned *length);
extern "C" Byte *cro_target_Battle_words_0ab6d0(
    Byte *payload, unsigned *length, unsigned second_byte, unsigned payload_size);
extern "C" Byte *cro_target_Battle_words_0ab740(
    Byte *payload, unsigned *length, unsigned second_byte, unsigned payload_size);

// CRO file offset 0xab6b8.
extern "C" Byte *battle_write_packet_at_0ab6b8(Byte *state, unsigned *length)
{
    return write_packet_bytes<4, 0, cro_target_Battle_words_0ab6c8>(state, length);
}

// CRO file offset 0xab6c8.
extern "C" Byte *battle_prepare_packet_result_at_0ab6c8(
    Byte *state, unsigned *length, unsigned second_byte)
{
    return cro_target_Battle_words_0ab6d0(state + 6, length, second_byte, 2);
}

// CRO file offset 0xab728.
extern "C" Byte *battle_write_packet_at_0ab728(Byte *state, unsigned *length)
{
    return write_packet_bytes<128, 48, cro_target_Battle_words_0ab738>(state, length);
}

// CRO file offset 0xab738.
extern "C" Byte *battle_prepare_packet_result_at_0ab738(
    Byte *state, unsigned *length, unsigned second_byte)
{
    return cro_target_Battle_words_0ab740(state + 6, length, second_byte, 2);
}

// Shared tails at CRO file offsets 0xab6d0 and 0xab740.
extern "C" Byte *battle_return_packet_payload(
    Byte *payload, unsigned *length, unsigned, unsigned payload_size)
{
    *length = payload_size;
    return payload;
}
