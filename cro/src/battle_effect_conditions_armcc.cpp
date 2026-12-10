typedef unsigned char Byte;

struct Battle;
struct Participant {
    Byte reserved[18];
    unsigned short status;
};
struct SlotPacket {
    unsigned header;
    Byte mode;
    Byte slot;
};
extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" SlotPacket *cro_target_Battle_three_0855a8(Battle *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07ac90(Battle *, void *);
extern "C" const Participant *cro_target_Battle_two_090034(Battle *, unsigned);

// CRO file offset 0xbb108.
extern "C" void battle_submit_slot_hint_at_0bb108(void *, Battle *battle, unsigned slot)
{
    if (cro_target_Battle_one_085a08(4) != slot
        || cro_target_Battle_one_085a08(75)
        || !cro_target_Battle_one_085a08(97))
        return;
    const Byte source = cro_target_Battle_one_085a08(3);
    if (cro_target_Battle_two_090034(battle, source)->status == 0) {
        SlotPacket *packet = cro_target_Battle_three_0855a8(battle, 40, slot);
        packet->mode = source;
        cro_target_Battle_two_07ac90(battle, packet);
    }
}

// CRO file offset 0xc9298.
extern "C" void battle_submit_status_effect_at_0c9298(void *, Battle *battle, unsigned slot, const unsigned *result)
{
    if (cro_target_Battle_one_085a08(2) != slot || *result)
        return;
    if (cro_target_Battle_two_090034(battle, slot)->status) {
        SlotPacket *packet = cro_target_Battle_three_0855a8(battle, 39, slot);
        packet->mode = 1;
        packet->slot = 1;
        cro_target_Battle_two_07ac90(battle, packet);
    }
}
