typedef unsigned char Byte;

struct BattleOwner;

template<unsigned ManagerOffset>
struct BattleView {
    Byte reserved[ManagerOffset];
    void *rendering_manager;
};

struct EventMessage {
    unsigned header;
    Byte field;
    Byte flag;
    Byte slot;
};

extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" unsigned cro_target_Battle_two_07ffc8(BattleOwner *, unsigned);
extern "C" unsigned cro_target_Battle_two_0915d0(BattleOwner *, unsigned);
extern "C" void cro_target_Battle_two_080f58(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_080b94(unsigned, unsigned);
extern "C" void *cro_target_Battle_one_000d90(void *);
extern "C" void cro_target_Battle_six_001940(void *, void *, unsigned, unsigned, unsigned short, unsigned);
extern "C" void cro_target_Battle_one_05fc10(void *);
extern "C" void cro_target_Battle_three_087c00(BattleOwner *, unsigned, unsigned);
extern "C" const void *cro_target_Battle_two_090034(BattleOwner *, unsigned);
extern "C" unsigned cro_target_Battle_two_086788(const void *, unsigned);
extern "C" EventMessage *cro_target_Battle_three_0855a8(BattleOwner *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07ac90(BattleOwner *, EventMessage *);

template<unsigned Event, unsigned Key, unsigned Mask>
static __forceinline void check_message_flags(BattleOwner *owner)
{
    if (cro_target_Battle_one_085a08(25) == Event) {
        const Byte slot = cro_target_Battle_one_085a08(Key);
        if (cro_target_Battle_two_07ffc8(owner, slot) == 0
            && cro_target_Battle_two_0915d0(owner, slot) == 0)
            cro_target_Battle_two_080f58(53, Mask);
    }
}

template<unsigned Event>
static __forceinline void check_damage_event(unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(2) == slot
        && cro_target_Battle_one_085a08(3) != slot
        && cro_target_Battle_one_085a08(35) == Event
        && static_cast<int>(cro_target_Battle_one_085a08(36)) < 0) {
        *result = cro_target_Battle_two_080b94(70, 1);
    }
}

template<unsigned Event>
static __forceinline void submit_flagged_action(BattleOwner *owner, unsigned slot, void *event)
{
    if (cro_target_Battle_one_085a08(100) == Event) {
        cro_target_Battle_one_05fc10(event);
        cro_target_Battle_three_087c00(owner, 0, slot);
    }
}

// CRO file offset 0x98d80.
extern "C" void battle_schedule_view_at_098d80(BattleView<136> *view, unsigned display)
{
    void *utility = cro_target_Battle_one_000d90(view);
    cro_target_Battle_six_001940(utility, view->rendering_manager, display, 0, 118, 0);
}

// CRO file offset 0x9d6d0.
extern "C" void battle_ui_poke_list_lower_draw_queue_layout_for_one_frame(BattleView<136> *view, unsigned display)
{
    void *utility = cro_target_Battle_one_000d90(view);
    cro_target_Battle_six_001940(utility, view->rendering_manager, display, 0, 128, 0);
}

// CRO file offset 0xa187c.
extern "C" void battle_ui_skill_status_lower_draw_queue_layout_for_one_frame(BattleView<148> *view, unsigned display)
{
    void *utility = cro_target_Battle_one_000d90(view);
    cro_target_Battle_six_001940(utility, view->rendering_manager, display, 0, 128, 0);
}

// CRO file offset 0xa4c60.
extern "C" void battle_schedule_view_at_0a4c60(BattleView<136> *view, unsigned display)
{
    void *utility = cro_target_Battle_one_000d90(view);
    cro_target_Battle_six_001940(utility, view->rendering_manager, display, 0, 128, 0);
}

// CRO file offset 0xa5d10.
extern "C" void battle_ui_poke_entry_confirm_lower_draw_queue_layout_for_one_frame(BattleView<132> *view, unsigned display)
{
    void *utility = cro_target_Battle_one_000d90(view);
    cro_target_Battle_six_001940(utility, view->rendering_manager, display, 0, 128, 0);
}

// CRO file offset 0xbb070.
extern "C" void battle_submit_flagged_action_at_0bb070(void *event, BattleOwner *owner, unsigned slot)
{
    submit_flagged_action<3>(owner, slot, event);
}

// CRO file offset 0xbb190.
extern "C" void battle_submit_flagged_action_at_0bb190(void *event, BattleOwner *owner, unsigned slot)
{
    submit_flagged_action<2>(owner, slot, event);
}

// CRO file offset 0xbb364.
extern "C" void battle_submit_flagged_action_at_0bb364(void *event, BattleOwner *owner, unsigned slot)
{
    submit_flagged_action<1>(owner, slot, event);
}

// CRO file offset 0xbb43c.
extern "C" void battle_submit_flagged_action_at_0bb43c(void *event, BattleOwner *owner, unsigned slot)
{
    submit_flagged_action<4>(owner, slot, event);
}

// CRO file offset 0xc2028.
extern "C" void battle_send_effect_message_at_0c2028(void *, BattleOwner *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) == slot) {
        const Byte source = cro_target_Battle_one_085a08(6);
        const void *participant = cro_target_Battle_two_090034(owner, source);
        if (cro_target_Battle_two_086788(participant, 7) == 0) {
            EventMessage *message = cro_target_Battle_three_0855a8(owner, 22, slot);
            message->field = 7;
            message->slot = source;
            message->flag = 1;
            cro_target_Battle_two_07ac90(owner, message);
        }
    }
}

// CRO file offset 0xc5b90.
extern "C" void battle_send_effect_message_at_0c5b90(void *, BattleOwner *owner, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) == slot) {
        const Byte source = cro_target_Battle_one_085a08(6);
        const void *participant = cro_target_Battle_two_090034(owner, source);
        if (cro_target_Battle_two_086788(participant, 11) == 0) {
            EventMessage *message = cro_target_Battle_three_0855a8(owner, 22, slot);
            message->field = 11;
            message->slot = source;
            message->flag = 2;
            cro_target_Battle_two_07ac90(owner, message);
        }
    }
}

// CRO file offset 0xceec0.
extern "C" void battle_check_message_flags_at_0ceec0(void *, BattleOwner *owner)
{
    check_message_flags<12, 3, 6144>(owner);
}

// CRO file offset 0xcef20.
extern "C" void battle_check_message_flags_at_0cef20(void *, BattleOwner *owner)
{
    check_message_flags<15, 4, 2048>(owner);
}

// CRO file offset 0xcf060.
extern "C" void battle_check_message_flags_at_0cf060(void *, BattleOwner *owner)
{
    check_message_flags<13, 3, 6144>(owner);
}

// CRO file offset 0xd55bc.
extern "C" void battle_check_damage_event_at_0d55bc(void *, void *, unsigned slot, unsigned *result)
{
    check_damage_event<2>(slot, result);
}

// CRO file offset 0xd65b0.
extern "C" void battle_check_damage_event_at_0d65b0(void *, void *, unsigned slot, unsigned *result)
{
    check_damage_event<6>(slot, result);
}

// CRO file offset 0xd8910.
extern "C" void battle_check_damage_event_at_0d8910(void *, void *, unsigned slot, unsigned *result)
{
    check_damage_event<1>(slot, result);
}
