typedef unsigned char Byte;

struct PacketRecord {
    Byte size;
    Byte flags;
    Byte count;
    Byte kind;
    Byte type;
    Byte overflow;
    Byte data[60];
};

struct NetGame;
struct NetGameMethods {
    void (*reserved)();
    void (*destroy)(NetGame *);
};
struct NetGame {
    const NetGameMethods *methods;
};
struct MethodTables {
    const Byte *primary;
    const Byte *secondary;
    const Byte *third;
};
struct NetworkOwner {
    MethodTables tables;
    unsigned reserved[3];
    NetGame *game;
};

extern "C" const Byte cro_address_Battle_0ab124[];
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_one_0006c8(NetGame *);

static __forceinline void close_game(NetworkOwner *owner)
{
    if (owner->game) {
        cro_target_Battle_one_0006c8(owner->game);
        if (owner->game) {
            owner->game->methods->destroy(owner->game);
            owner->game = 0;
        }
    }
}

// CRO file offset 0xab0cc.
extern "C" NetworkOwner *battle_close_network_owner_at_0ab0cc(NetworkOwner *owner)
{
    const Byte *first = cro_address_Battle_0ab124;
    const MethodTables tables = {first, first + 28, first + 40};
    owner->tables = tables;
    close_game(owner);
    return owner;
}

// CRO file offset 0xab65c.
extern "C" void battle_initialize_packet_with_payload(
    PacketRecord *record, const void *payload, unsigned size)
{
    if (size >= 60)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_three_0001b0(record->data, payload, size);
    record->size = size;
    record->flags = 0;
    record->count = 0;
    record->kind = 0;
    record->type = 0;
    record->overflow = 0;
}

struct PacketAccumulator {
    unsigned short size;
    Byte overflow;
    Byte reserved;
    Byte data[3072];
};

struct PacketReader {
    const Byte *data;
    unsigned size_and_end;
    unsigned cursor[4];
    unsigned commands[4][16];
};

extern "C" void cro_target_Battle_packetend_065194(unsigned *);
extern "C" void cro_target_Battle_packetmarker_054d68(unsigned *);

// CRO file offset 0xab2ec. Append a framed packet to the receive buffer.
extern "C" void battle_append_received_packet(PacketAccumulator *record, const Byte *data, unsigned size)
{
    if (!size)
        return;
    if (record->overflow || !(data[0] & 128))
        return;
    const unsigned previous = record->size;
    const unsigned payload_size = size - 1;
    const unsigned total = previous + payload_size;
    if (total > sizeof(record->data)) {
        record->overflow = 1;
        return;
    }
    cro_target_Battle_three_0001b0(record->data + previous, data + 1, payload_size);
    record->size = static_cast<unsigned short>(total);
}

// CRO file offset 0xab35c. Extract the next command addressed to a reader slot.
extern "C" unsigned *battle_read_packet_command(PacketReader *reader, unsigned slot, Byte *count, Byte *continued)
{
    struct PacketSlotView {
        unsigned reserved[6];
        unsigned commands[16];
    };
    PacketSlotView *view = reinterpret_cast<PacketSlotView *>(
        reinterpret_cast<Byte *>(reader) + slot * 64);
    __schedule_barrier();
    if (reader->size_and_end & 0x80000000u) {
        unsigned *output = view->commands;
        cro_target_Battle_packetend_065194(output);
        *count = 1;
        *continued = 0;
        return output;
    }
    {
        unsigned &position = reader->cursor[slot];
        while (position < (reader->size_and_end & 0x7fffffffu)) {
            const unsigned header = reader->data[position];
            const unsigned entries = header & 15;
            *continued = static_cast<Byte>(header >> 7);
            ++position;
            if (position > (reader->size_and_end & 0x7fffffffu))
                break;
            const unsigned kind = (header >> 4) & 7;
            if (kind == 1) {
                unsigned *found = 0;
                if (entries == 0 || entries > 4)
                    break;
                for (unsigned entry = 0; entry < entries; ++entry) {
                    const unsigned tag = reader->data[position++];
                    const unsigned words = tag & 31;
                    if (position >= (reader->size_and_end & 0x7fffffffu))
                        break;
                    if ((tag >> 5) == slot) {
                        unsigned *output = view->commands;
                        cro_target_Battle_three_0001b0(output, reader->data + position, words * sizeof(unsigned));
                        found = output;
                        position += words * sizeof(unsigned);
                        *count = static_cast<Byte>(words);
                    } else {
                        position += words * sizeof(unsigned);
                    }
                }
                if (found)
                    return found;
            } else if (kind == 3) {
                unsigned *output = view->commands;
                cro_target_Battle_packetmarker_054d68(output);
                *count = 1;
                *continued = 0;
                return output;
            } else if (kind != 2) {
                break;
            }
        }
        reader->size_and_end |= 0x80000000u;
    }
    unsigned *output = view->commands;
    cro_target_Battle_packetend_065194(output);
    *count = 1;
    *continued = 0;
    return output;
}

// CRO file offset 0xab538. Consume a continuation marker for a reader slot.
extern "C" unsigned battle_consume_packet_continuation(PacketReader *reader, unsigned slot)
{
    unsigned &position = reader->cursor[slot];
    const unsigned header = reader->data[position];
    unsigned continued = header >> 7;
    const unsigned kind = (header >> 4) & 7;
    __schedule_barrier();
    if (kind == 2) {
        continued = static_cast<unsigned char>(continued) != 0;
        ++position;
    } else {
        continued = 0;
    }
    return continued;
}

// CRO file offset 0xab598. Read a serialized packet entry and advance its cursor.
extern "C" unsigned battle_read_serialized_packet_entry(
    const PacketRecord *packet, unsigned *position, Byte *slot, Byte *count, void *output)
{
    if (!*position)
        *position = 2;
    if (*position >= packet->size)
        return 0;
    const unsigned tag = packet->data[*position];
    *slot = static_cast<Byte>(tag >> 5);
    *count = static_cast<Byte>(tag & 31);
    if (*slot >= 4)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (*count > 5)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    ++*position;
    const unsigned length = *count * sizeof(unsigned);
    cro_target_Battle_three_0001b0(output, packet->data + *position, length);
    *position += length;
    return 1;
}

// CRO file offset 0xab748. Finish a packet containing tagged word groups.
extern "C" Byte *battle_finish_tagged_packet(PacketRecord *packet, unsigned id, unsigned *size)
{
    if (packet->kind != 1)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (packet->overflow)
        return 0;
    packet->data[0] = static_cast<Byte>((id & 127) | 128);
    const unsigned count = packet->count;
    const unsigned kind = packet->kind;
    const unsigned type = packet->type;
    if (count >= 16)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (kind >= 8)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (type >= 2)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    packet->data[1] = static_cast<Byte>((type << 7) | ((kind & 7) << 4) | (count & 15));
    *size = packet->size;
    return packet->data;
}

// CRO file offset 0xab81c. Add a word group to an outgoing packet.
extern "C" void battle_append_tagged_packet_words(PacketRecord *packet, unsigned slot, const void *data, unsigned words)
{
    const unsigned char enabled = 1;
    if (packet->size) {
        if (packet->kind != 1)
            cro_target_Battle_four_000188(0, 0, 0, 0);
    } else {
        packet->kind = enabled;
        packet->size = 2;
    }
    const unsigned mask = enabled << slot;
    if (packet->flags & mask)
        return cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned total = packet->size + 1 + words * sizeof(unsigned);
    if (total <= sizeof(packet->data)) {
        packet->flags |= mask;
        ++packet->count;
        if (slot >= 8)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (words >= 32)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        packet->data[packet->size] = static_cast<Byte>(words | (slot << 5));
        cro_target_Battle_three_0001b0(packet->data + packet->size + 1, data, words * sizeof(unsigned));
        packet->size = static_cast<Byte>(total);
    } else {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        packet->overflow = enabled;
    }
}


extern "C" unsigned *battle_loop_guard_read_packet_command(PacketReader *reader, unsigned slot, Byte *count, Byte *continued)
{
    struct PacketSlotView {
        unsigned reserved[6];
        unsigned commands[16];
    };
    PacketSlotView *view = reinterpret_cast<PacketSlotView *>(
        reinterpret_cast<Byte *>(reader) + slot * 64);
    __schedule_barrier();
    if (reader->size_and_end & 0x80000000u) {
        unsigned *output = view->commands;
        cro_target_Battle_packetend_065194(output);
        *count = 1;
        *continued = 0;
        return output;
    }
    {
        unsigned &position = reader->cursor[slot];
        if (position < (reader->size_and_end & 0x7fffffffu)) {
        do {
            const unsigned header = reader->data[position];
            const unsigned entries = header & 15;
            *continued = static_cast<Byte>(header >> 7);
            ++position;
            if (position > (reader->size_and_end & 0x7fffffffu))
                break;
            const unsigned kind = (header >> 4) & 7;
            if (kind == 1) {
                unsigned *found = 0;
                if (entries == 0 || entries > 4)
                    break;
                for (unsigned entry = 0; entry < entries; ++entry) {
                    const unsigned tag = reader->data[position++];
                    const unsigned words = tag & 31;
                    if (position >= (reader->size_and_end & 0x7fffffffu))
                        break;
                    if ((tag >> 5) == slot) {
                        unsigned *output = view->commands;
                        cro_target_Battle_three_0001b0(output, reader->data + position, words * sizeof(unsigned));
                        found = output;
                        position += words * sizeof(unsigned);
                        *count = static_cast<Byte>(words);
                    } else {
                        position += words * sizeof(unsigned);
                    }
                }
                if (found)
                    return found;
            } else if (kind == 3) {
                unsigned *output = view->commands;
                cro_target_Battle_packetmarker_054d68(output);
                *count = 1;
                *continued = 0;
                return output;
            } else if (kind != 2) {
                break;
            }
        } while (position < (reader->size_and_end & 0x7fffffffu));
    }
        reader->size_and_end |= 0x80000000u;
    }
    unsigned *output = view->commands;
    cro_target_Battle_packetend_065194(output);
    *count = 1;
    *continued = 0;
    return output;
}
