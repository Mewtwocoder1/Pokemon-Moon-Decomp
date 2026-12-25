#include "../../../leaf_fields.hpp"

extern "C" void cro_target_Battle_two_00cad8(void *, const void *);
extern "C" void cro_target_Battle_two_0dfc28(void *, unsigned *);
extern "C" void cro_target_Battle_one_042edc(void *);
extern "C" unsigned cro_target_Battle_one_0dcee0(void *);
extern "C" unsigned cro_target_Battle_one_0dcee8(void *);
extern "C" void cro_target_Battle_one_029510(void *);
extern "C" unsigned cro_target_Battle_three_08b0ac(void *const *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_three_08a8c4(void *const *, unsigned, unsigned);
extern "C" const unsigned char cro_address_Battle_0b2ee0[];
extern "C" unsigned cro_target_Battle_three_06091c(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_lookup_085a08(unsigned);
extern "C" unsigned cro_target_Battle_post_080b94(unsigned, unsigned);
extern "C" void cro_target_Battle_submit_05e2c0(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_find_090034(void *, unsigned);

static __forceinline void submit_to_selected_slot(void *state, unsigned slot, unsigned selector)
{
    if (cro_target_Battle_lookup_085a08(2) == slot)
        cro_target_Battle_submit_05e2c0(state, slot, selector);
}

// CRO file offset 0x11578.
extern "C" void battle_guarded_dispatch_at_011578(void *const *state, const void *request)
{
    void *child = state[674];
    if (child)
        cro_target_Battle_two_00cad8(child, request);
}

// CRO file offset 0x88b88.
extern "C" void battle_guarded_dispatch_at_088b88(void *const *state, unsigned *value)
{
    void *child = state[7];
    if (child)
        cro_target_Battle_two_0dfc28(child, value);
}

// CRO file offset 0xb07a8.
extern "C" void battle_guarded_dispatch_at_0b07a8(void *const *state)
{
    void *child = state[343];
    if (child)
        cro_target_Battle_one_042edc(child);
}

// CRO file offset 0xde7a8.
extern "C" unsigned battle_guarded_dispatch_at_0de7a8(void *const *state)
{
    void *child = state[51];
    if (child)
        return cro_target_Battle_one_0dcee0(child);
    return 0;
}

// CRO file offset 0xde8c8.
extern "C" unsigned battle_guarded_dispatch_at_0de8c8(void *const *state)
{
    void *child = state[51];
    if (child)
        return cro_target_Battle_one_0dcee8(child);
    return 0;
}

// CRO file offset 0xb2010.
extern "C" void battle_guarded_dispatch_at_0b2010(void *const *state, unsigned index)
{
    void *child = (state + index)[331];
    if (child)
        cro_target_Battle_one_029510(child);
}

// CRO file offset 0xb034.
extern "C" unsigned battle_guarded_dispatch_at_00b034(void *const *state, unsigned arg)
{
    void *child = state[704];
    if (child)
        return cro_target_Battle_three_08b0ac(state, arg, 1);
    return 1;
}

// CRO file offset 0xc0f4.
extern "C" unsigned battle_guarded_dispatch_at_00c0f4(void *const *state, unsigned arg)
{
    void *child = state[704];
    if (child)
        return cro_target_Battle_three_08a8c4(state, arg, 1);
    return 1;
}

// CRO file offset 0xb2ec8.
extern "C" unsigned battle_dispatch_flag_at_0b2ec8(unsigned, unsigned second, unsigned third)
{
    unsigned flag = cro_address_Battle_0b2ee0[0];
    if (flag)
        return cro_target_Battle_three_06091c(flag, second, third);
    return 0;
}

// CRO file offset 0xcf910.
extern "C" void battle_post_if_event_absent_at_0cf910(void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_lookup_085a08(2) == slot && cro_target_Battle_lookup_085a08(87) == 0)
        *result = cro_target_Battle_post_080b94(87, 1);
}

// CRO file offset 0xd1698.
extern "C" void battle_post_if_event_absent_at_0d1698(void *, void *, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_lookup_085a08(2) == slot && cro_target_Battle_lookup_085a08(49) == 0)
        *result = cro_target_Battle_post_080b94(70, 1);
}

// CRO file offset 0xd3918.
extern "C" void battle_submit_to_selected_slot_at_0d3918(void *, void *state, unsigned slot)
{
    submit_to_selected_slot(state, slot, 1);
}

// CRO file offset 0xd3a20.
extern "C" void battle_submit_to_selected_slot_at_0d3a20(void *, void *state, unsigned slot)
{
    submit_to_selected_slot(state, slot, 5);
}

// CRO file offset 0xd3aa4.
extern "C" void battle_submit_to_selected_slot_at_0d3aa4(void *, void *state, unsigned slot)
{
    submit_to_selected_slot(state, slot, 6);
}

// CRO file offset 0xd6334.
extern "C" void battle_submit_to_selected_slot_at_0d6334(void *, void *state, unsigned slot)
{
    submit_to_selected_slot(state, slot, 4);
}

// CRO file offset 0xd8100.
extern "C" void battle_submit_to_selected_slot_at_0d8100(void *, void *state, unsigned slot)
{
    submit_to_selected_slot(state, slot, 3);
}

// CRO file offset 0xd98fc.
extern "C" void battle_report_slot_condition_at_0d98fc(void *, void *state, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_lookup_085a08(2) == slot && cro_target_Battle_lookup_085a08(49) == 0) {
        const void *participant = cro_target_Battle_find_090034(state, slot);
        if (cro::field<unsigned short>(participant, 18))
            *result = 1;
    }
}
