typedef unsigned char Byte;

struct Participant;
struct EventResult {
    unsigned flag;
    unsigned value;
};

struct EventValue {
    unsigned value;
};

extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" unsigned cro_target_Battle_two_080b94(unsigned, unsigned);
extern "C" const Participant *cro_target_Battle_two_090034(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_086788(const Participant *, unsigned);
extern "C" unsigned cro_target_Battle_two_083048(const Participant *, unsigned);
extern "C" unsigned cro_target_Battle_one_05e338(unsigned);
extern "C" void cro_target_Battle_three_0d4a94(void *, unsigned, unsigned *);
extern "C" unsigned cro_target_Battle_one_079874(void *);
extern "C" unsigned cro_target_Battle_one_082c00(unsigned);

// CRO file offset 0xc36d4.
extern "C" void battle_post_mode_scaled_event_at_0c36d4(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) == slot) {
        unsigned mode = cro_target_Battle_one_079874(owner);
        unsigned value = 2048;
        if (mode == 4)
            value += 684;
        cro_target_Battle_two_080b94(57, value);
    }
}

// CRO file offset 0xc5fe8.
extern "C" void battle_post_random_magnitude_at_0c5fe8(void *, void *, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    unsigned roll = cro_target_Battle_one_082c00(80);
    unsigned magnitude;
    if (roll < 40)
        magnitude = 40;
    else if (roll < 70)
        magnitude = 80;
    else
        magnitude = 120;
    cro_target_Battle_two_080b94(52, magnitude);
}

// CRO file offset 0xcc594, including the value check at 0xcc5a8.
extern "C" bool battle_is_supported_event_value_at_0cc594(
    void *, void *, unsigned category, void *, unsigned value)
{
    if (category == 2) {
        if (value == 0 || value == 1 || value == 17)
            return true;
    }
    return false;
}

// CRO file offset 0xccb38.
extern "C" void battle_submit_status_result_at_0ccb38(void *, void *owner, unsigned slot)
{
    Byte current = cro_target_Battle_one_085a08(3);
    if (current == slot && !cro_target_Battle_two_086788(cro_target_Battle_two_090034(owner, current), 14))
        cro_target_Battle_two_080b94(47, 20);
}

// CRO file offset 0xcdea0.
extern "C" void battle_submit_status_result_at_0cdea0(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) == slot) {
        unsigned status = cro_target_Battle_two_086788(cro_target_Battle_two_090034(owner, slot), 7);
        cro_target_Battle_two_080b94(93, status ? 27 : 1);
    }
}

// CRO file offset 0xd021c.
extern "C" void battle_toggle_action_result_at_0d021c(void *, void *, unsigned slot, EventResult *result)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    if (!result->flag) {
        result->flag = 1;
    } else {
        result->value = cro_target_Battle_two_080b94(38, 19);
        result->flag = 0;
    }
}

// CRO file offset 0xd1b1c.
extern "C" void battle_write_move_event_at_0d1b1c(void *, void *, unsigned, EventResult *result)
{
    unsigned short move = cro_target_Battle_one_085a08(18);
    result->flag = 0;
    if ((move == 153 || move == 120) && !(cro_target_Battle_one_085a08(38) & 255)) {
        EventResult selected = {cro_target_Battle_two_080b94(38, 19), move};
        *result = selected;
    }
}

// CRO file offset 0xd1f1c.
extern "C" void battle_write_negated_event_at_0d1f1c(void *, void *, unsigned id, EventValue *output)
{
    unsigned slot = id;
    EventValue *result = output;
    if (cro_target_Battle_one_085a08(2) == slot)
        result->value = cro_target_Battle_two_080b94(36, 0u - cro_target_Battle_one_085a08(36));
}

// CRO file offset 0xd3000.
extern "C" void battle_write_checked_flag_at_0d3000(void *, void *owner, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(2) == slot
        && cro_target_Battle_two_083048(cro_target_Battle_two_090034(owner, slot), 0))
        *result = 1;
}

// CRO file offset 0xd30a0.
extern "C" void battle_write_unclassified_event_at_0d30a0(void *, void *, unsigned slot, unsigned *result)
{
    *result = 0;
    unsigned short id = cro_target_Battle_one_085a08(18);
    if (cro_target_Battle_one_085a08(2) == slot && !cro_target_Battle_one_05e338(id))
        *result = cro_target_Battle_two_080b94(25, 0);
}

// CRO file offset 0xd5048.
extern "C" void battle_clear_event_mode_at_0d5048(void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(2) == slot && cro_target_Battle_one_085a08(12) == 5)
        *result = 0;
}

// CRO file offset 0xd5778.
extern "C" void battle_set_paired_event_at_0d5778(void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) == slot && cro_target_Battle_one_085a08(4) == slot)
        result[4] = 1;
}

// CRO file offset 0xda60c.
extern "C" void battle_forward_eligible_event_at_0da60c(void *, void *owner, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(4) == slot && !cro_target_Battle_one_085a08(75))
        cro_target_Battle_three_0d4a94(owner, slot, result);
}

extern "C" int cro_target_Battle_two_0914b8(unsigned, unsigned);

struct ParticipantWithStatus {
    Byte reserved[18];
    unsigned short status;
};

// CRO file offset 0xcb33c.
extern "C" void battle_submit_status_result_at_0cb33c(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) == slot) {
        const ParticipantWithStatus *record =
            reinterpret_cast<const ParticipantWithStatus *>(cro_target_Battle_two_090034(owner, slot));
        int status = cro_target_Battle_two_0914b8(record->status, 8);
        if (status >= 18)
            status = 0;
        cro_target_Battle_two_080b94(25, status);
    }
}

extern "C" void *cro_target_Battle_record_090034(void *, unsigned);
extern "C" int cro_target_Battle_two_083088(void *, unsigned);

// CRO file offset 0xc66f0.
extern "C" void battle_submit_scaled_event_at_0c66f0(void *, void *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) == slot) {
        int value = cro_target_Battle_two_083088(cro_target_Battle_record_090034(owner, slot), 0);
        cro_target_Battle_two_080b94(52, static_cast<short>(value) * 100);
    }
}

// CRO file offset 0xd5fc8.
extern "C" void battle_clear_slot_result_at_0d5fc8(void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(2) == slot)
        *result = 0;
}

// CRO file offset 0xd92a0.
extern "C" void battle_set_nonmatching_slot_at_0d92a0(void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        result[2] = 1;
}

// CRO file offset 0xd996c.
extern "C" void battle_clear_matched_slot_at_0d996c(void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) == slot)
        result[1] = 0;
}

// CRO file offset 0xd9bcc.
extern "C" void battle_write_event_flag_at_0d9bcc(void *, void *, unsigned slot, unsigned *result)
{
    Byte selected = cro_target_Battle_one_085a08(4);
    Byte event = cro_target_Battle_one_085a08(96);
    if (selected == slot && event == 2)
        *result = 1;
}

// CRO file offset 0xd9cd8.
extern "C" void battle_write_event_flag_at_0d9cd8(void *, void *, unsigned slot, unsigned *result)
{
    Byte selected = cro_target_Battle_one_085a08(4);
    Byte event = cro_target_Battle_one_085a08(96);
    if (selected == slot && event == 1)
        *result = 1;
}

// CRO file offset 0xda940.
extern "C" void battle_submit_checked_event_at_0da940(void *, void *, unsigned slot)
{
    Byte selected = cro_target_Battle_one_085a08(3);
    unsigned short mode = cro_target_Battle_one_085a08(33);
    if (selected == slot && mode == 5)
        cro_target_Battle_two_080b94(87, 1);
}

extern "C" unsigned cro_target_Battle_one_0b2c70(unsigned);

// CRO file offset 0x5c924.
extern "C" bool battle_post_checked_record_event_at_05c924()
{
    unsigned short record = cro_target_Battle_one_085a08(18);
    return cro_target_Battle_one_0b2c70(record) && cro_target_Battle_two_080b94(69, 1);
}
