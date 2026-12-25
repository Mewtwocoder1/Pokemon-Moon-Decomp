typedef unsigned char Byte;

struct SlotRenderPayload {
    Byte *owner;
    Byte slot;
    Byte previous;
    unsigned reserved;
    unsigned state;
};

struct SlotRenderPacket {
    unsigned reserved[4];
    SlotRenderPayload *payload;
};

extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" unsigned cro_target_Battle_two_080b94(unsigned, unsigned);
extern "C" void cro_target_Battle_two_080f58(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_0907fc(void *, unsigned);
extern "C" SlotRenderPacket *cro_target_Battle_four_000ed8(void *, const Byte *, unsigned, unsigned);
extern "C" const Byte cro_address_Battle_05322c[];

// CRO file offset 0x531ec.
extern "C" void battle_initialize_render_payload_at_0531ec(
    void *manager, void *, Byte *owner, Byte slot)
{
    unsigned entry = slot;
    SlotRenderPayload *payload =
        cro_target_Battle_four_000ed8(manager, cro_address_Battle_05322c, 16, 48)->payload;
    payload->owner = owner;
    payload->slot = entry;
    payload->previous = entry;
    payload->state = 0;
    owner[565] = 1;
}

// CRO file offset 0x54d78.
extern "C" void battle_post_checked_slot_events_at_054d78(void *owner)
{
    if (cro_target_Battle_two_0907fc(owner, 21))
        cro_target_Battle_two_080b94(70, 1);
    if (cro_target_Battle_two_0907fc(owner, 32))
        cro_target_Battle_two_080b94(70, 1);
    if (cro_target_Battle_two_0907fc(owner, 33) || cro_target_Battle_two_0907fc(owner, 31))
        cro_target_Battle_two_080b94(87, 1);
}

// CRO file offset 0xd92dc.
extern "C" void battle_post_event_kind_flags_at_0d92dc(void *, void *, unsigned slot)
{
    unsigned kind = cro_target_Battle_one_085a08(25) & 255;
    if (cro_target_Battle_one_085a08(4) == slot && kind == 9)
        cro_target_Battle_two_080f58(57, 2048);
    if (cro_target_Battle_one_085a08(3) == slot && kind == 10)
        cro_target_Battle_two_080f58(57, 8192);
}
