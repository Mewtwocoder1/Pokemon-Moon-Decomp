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
