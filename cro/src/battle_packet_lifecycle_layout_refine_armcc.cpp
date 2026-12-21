#include "battle_packet_lifecycle_armcc.cpp"

// CRO file offset 0xab35c. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned * battle_read_packet_command_layout_capture_0ab35c(PacketReader * incoming_reader, unsigned incoming_slot, Byte * incoming_count, Byte * incoming_continued)
{
    PacketReader * reader = incoming_reader;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    Byte * count = incoming_count;
    __schedule_barrier();
    Byte * continued = incoming_continued;
    __schedule_barrier();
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
