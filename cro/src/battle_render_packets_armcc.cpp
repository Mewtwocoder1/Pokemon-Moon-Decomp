typedef unsigned char Byte;

// The frame duration occupies one word in the stack argument area.
union FrameWord {
    float frames;
    unsigned bits;
};

struct FrameSpan {
    float duration;
    float value;
};

struct RenderPayload {
    void *view;
    FrameSpan span;
    void *listener;
};

struct RenderPacket {
    unsigned reserved[4];
    RenderPayload *payload;
};

extern "C" const Byte cro_address_Battle_067fb8[];
extern "C" RenderPacket *cro_target_Battle_four_000ed8(void *, const Byte *, unsigned, unsigned);

static __forceinline void enqueue_frame_packet(
    void *manager, void *view, void *listener, const FrameWord &duration, float value)
{
    RenderPayload *payload = cro_target_Battle_four_000ed8(manager, cro_address_Battle_067fb8, 16, 48)->payload;
    payload->view = view;
    payload->span.duration = duration.frames;
    payload->span.value = value;
    payload->listener = listener;
}

// CRO file offset 0x67f74.
extern "C" void battle_enqueue_frame_packet_at_067f74(
    void *manager, void *, void *view, void *listener, FrameWord duration, float value)
{
    enqueue_frame_packet(manager, view, listener, duration, value);
}

struct BattleSlotPacketOwner {
    unsigned char reserved[565];
    unsigned char packet_pending;
};

struct BattleSlotPacketPayload {
    BattleSlotPacketOwner *owner;
    unsigned char slot;
    unsigned char argument;
    unsigned char reserved[6];
    void *action;
};

struct BattleSlotPacket {
    unsigned reserved[4];
    BattleSlotPacketPayload *payload;
};

extern "C" const unsigned char cro_address_Battle_073728[];
extern "C" BattleSlotPacket *cro_target_Battle_slotpacket_000ed8(
    void *, const unsigned char *, unsigned, unsigned);

// CRO file offset 0x736e4. Queue a slot packet and mark it pending on the owner.
extern "C" void battle_enqueue_slot_packet(
    void *manager, void *, BattleSlotPacketOwner *owner, unsigned char slot, unsigned char argument)
{
    const unsigned char packet_argument = argument;
    __schedule_barrier();
    BattleSlotPacketPayload *payload = cro_target_Battle_slotpacket_000ed8(
        manager, cro_address_Battle_073728, sizeof(BattleSlotPacketPayload), 48)->payload;
    payload->owner = owner;
    payload->slot = slot;
    payload->argument = packet_argument;
    payload->action = 0;
    owner->packet_pending = 1;
}
