#include "battle_packet_lifecycle_armcc.cpp"

// CRO file offset 0xab748.
extern "C" Byte *battle_finish_tagged_packet_typed_capture_forward(PacketRecord *incoming_packet, unsigned incoming_id, unsigned *incoming_size)
{
    PacketRecord * packet = incoming_packet;
    __schedule_barrier();
    unsigned id = incoming_id;
    __schedule_barrier();
    unsigned * size = incoming_size;
    __schedule_barrier();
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
