#include "battle_packet_lifecycle_armcc.cpp"

// CRO file offset 0xab81c.
extern "C" void battle_append_tagged_packet_words_typed_parameter_order_2(PacketRecord *incoming_packet, unsigned incoming_slot, const void *incoming_data, unsigned incoming_words)
{
    PacketRecord * packet = incoming_packet;
    __schedule_barrier();
    const void * data = incoming_data;
    __schedule_barrier();
    unsigned words = incoming_words;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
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
