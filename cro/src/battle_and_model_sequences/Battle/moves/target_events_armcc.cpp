#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;

struct TargetConfig {
    unsigned long long value;
};

extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" void cro_target_Battle_three_0c7410(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_05f188(void *, unsigned);
extern "C" Byte *cro_target_Battle_three_0855a8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07ac90(void *, Byte *);
extern "C" void *cro_target_Battle_two_090034(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_083088(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_080b94(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_069638(void *, unsigned);
extern "C" void cro_target_Battle_three_05f71c(TargetConfig *, unsigned, unsigned);

// CRO file offset 0xc4398.
extern "C" void battle_submit_target_packet_at_0c4398(void *, void *owner, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    cro_target_Battle_two_05f188(owner, slot);
    Byte *packet = cro_target_Battle_three_0855a8(owner, 23, slot);
    packet[5] = slot;
    packet[4] = 16;
    cro_target_Battle_two_07ac90(owner, packet);
    result[6] = 1;
}

// CRO file offset 0xc71e8.
extern "C" void battle_dispatch_target_event_list_at_0c71e8(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    unsigned count = cro_target_Battle_one_085a08(5);
    for (unsigned index = 0; index < count; ++index) {
        unsigned entry = cro_target_Battle_one_085a08((index + 6) & 255) & 255;
        cro_target_Battle_three_0c7410(owner, slot, entry);
    }
}

// CRO file offset 0xc8560.
extern "C" void battle_post_target_mode_flag_at_0c8560(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    unsigned mode = cro_target_Battle_two_083088(cro_target_Battle_two_090034(owner, slot), 0);
    unsigned flag;
    if (mode == 2)
        flag = 2048;
    else if (mode != 3)
        flag = 1024;
    else
        flag = 4096;
    cro_target_Battle_two_080b94(57, flag);
}

// CRO file offset 0xccadc.
extern "C" void battle_write_target_config_at_0ccadc(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    unsigned valid = cro_target_Battle_two_069638(owner, slot);
    TargetConfig *destination = reinterpret_cast<TargetConfig *>(cro_target_Battle_one_085a08(34));
    TargetConfig source;
    cro_target_Battle_three_05f71c(&source, slot, valid);
    *destination = source;
}

struct CheckedSourceState {
    int step;
    unsigned flag;
    unsigned selected;
};

extern "C" unsigned cro_target_Battle_three_05f2d4(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_05ed0c(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_05ee78(void *, unsigned);

// CRO file offset 0xc832c.
extern "C" void battle_advance_checked_source_at_0c832c(
    void *record, void *, unsigned slot, CheckedSourceState *state)
{
    if (!cro_target_Battle_three_05f2d4(record, 2, slot) ||
        cro_target_Battle_one_085a08(2) != slot || state->step < 2)
        return;
    if (!state->flag || state->selected == 31)
        cro_target_Battle_two_080b94(38, 35);
    state->step = 3;
}

// CRO file offset 0xcaf90.
extern "C" void battle_send_configured_target_packet_at_0caf90(
    void *, void *owner, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    Byte *packet = cro_target_Battle_three_0855a8(owner, 3, slot);
    cro_target_Battle_three_07d70c(packet + 4, 2, 896);
    cro_target_Battle_two_07d678(packet + 4, slot);
    cro_target_Battle_two_07ac90(owner, packet);
    result[6] = 1;
}

// CRO file offset 0xccecc.
extern "C" void battle_post_checked_source_flags_at_0ccecc(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    if (cro_target_Battle_two_05ed0c(owner, slot))
        cro_target_Battle_two_080b94(38, 35);
    if (cro_target_Battle_two_05ee78(owner, slot))
        cro_target_Battle_two_080b94(38, 35);
}

extern "C" void cro_target_Battle_two_080f58(unsigned, unsigned);

// CRO file offset 0xd1630.
extern "C" void battle_post_enabled_target_flags_at_0d1630(void *, void *, unsigned slot)
{
    bool active = cro_target_Battle_one_085a08(97) != 0;
    unsigned kind = cro_target_Battle_one_085a08(25) & 255;
    if (cro_target_Battle_one_085a08(4) != slot)
        return;
    if (active)
        cro_target_Battle_two_080f58(57, 2048);
    if (kind == 9)
        cro_target_Battle_two_080f58(57, 8192);
}

// CRO file offset 0xd6930.
extern "C" void battle_post_checked_source_value_at_0d6930(
    void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    unsigned short record = cro_target_Battle_one_085a08(18);
    result[2] = 0;
    if (record == 363 && cro_target_Battle_one_085a08(2) == slot)
        result[2] = cro_target_Battle_two_080b94(38, 19);
}

extern "C" unsigned cro_target_Battle_one_05f620(void *);
extern "C" unsigned cro_target_Battle_two_090924(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_090a24(void *, unsigned);
extern "C" unsigned cro_target_Battle_three_05ef70(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_one_079874(void *);
extern "C" unsigned cro_target_Battle_one_07d9a0(unsigned);
extern "C" unsigned cro_target_Battle_one_07fe64(unsigned);

// CRO file offset 0xb8b94.
extern "C" void battle_post_if_source_record_permits_at_0b8b94(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    void *context = owner;
    __schedule_barrier();
    void *record = cro_target_Battle_two_090034(context, slot);
    unsigned mode = cro_target_Battle_two_090924(record, cro_target_Battle_one_05f620(record));
    if (mode != 4 && !cro_target_Battle_two_090a24(record, mode))
        cro_target_Battle_two_080b94(87, 1);
}

// CRO file offset 0xcba04.
extern "C" void battle_post_checked_target_bits_at_0cba04(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    unsigned target = cro_target_Battle_one_085a08(4) & 255;
    if (cro::field<unsigned short>(cro_target_Battle_two_090034(owner, target), 18) &&
        !cro_target_Battle_three_05ef70(owner, slot, target))
        cro_target_Battle_two_080f58(53, 6144);
}

// CRO file offset 0xce5e8.
extern "C" void battle_configure_source_pair_at_0ce5e8(void *, void *, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    void *config = reinterpret_cast<void *>(cro_target_Battle_one_085a08(68));
    unsigned short other = cro_target_Battle_one_085a08(20);
    cro_target_Battle_three_07d70c(config, 2, 1824);
    cro_target_Battle_two_07d678(config, slot);
    cro_target_Battle_two_07d678(config, other);
    cro_target_Battle_two_080b94(87, 1);
}

// CRO file offset 0xd28d0.
extern "C" void battle_post_checked_actor_at_0d28d0(
    void *, void *owner, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(4) != slot ||
        !cro_target_Battle_one_07d9a0(cro_target_Battle_one_079874(owner)))
        return;
    unsigned short kind = cro_target_Battle_one_085a08(33);
    if (cro_target_Battle_one_07fe64(kind) || kind == 14)
        *result = cro_target_Battle_two_080b94(70, 1);
}

extern "C" unsigned cro_target_Battle_two_090858(void *, unsigned);

// CRO file offset 0xc2f74.
extern "C" void battle_submit_target_status_at_0c2f74(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    Byte *packet = cro_target_Battle_three_0855a8(owner, 34, slot);
    packet[4] = 0;
    packet[5] = cro_target_Battle_two_090858(owner, slot);
    packet[12] = cro_target_Battle_one_085a08(23) == 1;
    cro_target_Battle_two_07ac90(owner, packet);
}

// CRO file offset 0xca540.
extern "C" void battle_configure_source_record_at_0ca540(void *, void *, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot || cro_target_Battle_one_085a08(22))
        return;
    void *config = reinterpret_cast<void *>(cro_target_Battle_one_085a08(68));
    unsigned short record = cro_target_Battle_one_085a08(18);
    cro_target_Battle_three_07d70c(config, 1, 134);
    cro_target_Battle_two_07d678(config, record);
    cro_target_Battle_two_080b94(87, 1);
}

extern "C" void *cro_target_Battle_one_0b2d2c(unsigned *);
extern "C" unsigned cro_target_Battle_two_0acc2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_three_05f150(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_05e888(Byte *, unsigned);
extern "C" void cro_target_Battle_two_05f2c8(void *, unsigned);

// CRO file offset 0xc5574.
extern "C" void battle_post_source_selection_at_0c5574(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    unsigned word;
    void *config = cro_target_Battle_one_0b2d2c(&word);
    unsigned id = cro_target_Battle_two_0acc2c(config, static_cast<unsigned short>(word));
    unsigned result = cro_target_Battle_three_05f150(owner, slot, id);
    cro_target_Battle_two_080b94(18, id);
    cro_target_Battle_two_080b94(13, result);
}

// CRO file offset 0xc9e00.
extern "C" void battle_update_source_event_kind_at_0c9e00(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    unsigned mode = cro_target_Battle_one_079874(owner);
    // Keep the stack buffer at the original extent.
    Byte pair[8];
    pair[0] = cro_target_Battle_one_085a08(25);
    pair[1] = 0;
    cro_target_Battle_two_05e888(pair, mode);
    cro_target_Battle_two_080b94(25, pair[0]);
    cro_target_Battle_two_05f2c8(owner, pair[1]);
}

extern "C" unsigned cro_target_Battle_two_08e790(void *, unsigned);

// CRO file offset 0xc1748.
extern "C" void battle_send_checked_target_packet_at_0c1748(
    void *, void *owner, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) != slot || cro_target_Battle_two_05ee78(owner, slot))
        return;
    Byte *packet = cro_target_Battle_three_0855a8(owner, 3, slot);
    cro_target_Battle_three_07d70c(packet + 4, 2, 1004);
    cro_target_Battle_two_07d678(packet + 4, slot);
    cro_target_Battle_two_07ac90(owner, packet);
    result[6] = 1;
}

// CRO file offset 0xce2dc.
extern "C" void battle_send_target_entry_packet_at_0ce2dc(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    unsigned target = cro_target_Battle_one_085a08(6) & 255;
    if (!cro_target_Battle_two_08e790(cro_target_Battle_two_090034(owner, target), 0))
        return;
    Byte *packet = cro_target_Battle_three_0855a8(owner, 10, slot);
    packet[17] = 1;
    packet[5] = target;
    packet[4] = 2;
    cro_target_Battle_two_07ac90(owner, packet);
}
