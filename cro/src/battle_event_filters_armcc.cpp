typedef unsigned char Byte;

extern "C" unsigned cro_target_Battle_one_0614a4(void *);
extern "C" void cro_target_Battle_one_001320(void *);
extern "C" unsigned cro_target_Battle_one_061e78(void *);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_two_051a84(void *, unsigned);
extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" void cro_target_Battle_two_041450(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_080b94(unsigned, unsigned);

// CRO file offset 0xaf910.
extern "C" unsigned battle_finish_scene_update_at_0af910(Byte *state)
{
    unsigned result = cro_target_Battle_one_0614a4(state + 1124);
    if (result) {
        cro_target_Battle_one_001320(state + 372);
        cro_target_Battle_one_001320(state + 332);
    }
    return result;
}

// CRO file offset 0xaf944.
extern "C" void battle_refresh_scene_icon_at_0af944(void **state)
{
    if (cro_target_Battle_one_061e78(state) == 2) {
        if (!state[264])
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_two_051a84(state[264], 0);
    }
}

// CRO file offset 0xb8cfc.
extern "C" void battle_dispatch_scene_event_at_0b8cfc(void *, void *, unsigned selected)
{
    if (cro_target_Battle_one_085a08(3) != selected || cro_target_Battle_one_085a08(33) != 8)
        return;
    cro_target_Battle_two_041450(cro_target_Battle_one_085a08(34), 8);
}

// CRO file offset 0xbaf34.
extern "C" void battle_filter_scene_event_at_0baf34(void *, void *, unsigned selected, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) == selected
        && cro_target_Battle_one_085a08(18) != 507
        && cro_target_Battle_two_080b94(87, 1))
        *result = 1;
}

// CRO file offset 0xbb690.
extern "C" void battle_set_matched_event_result_at_0bb690(void *, void *, unsigned selected, unsigned *result)
{
    if (!*result && cro_target_Battle_one_085a08(2) == selected && cro_target_Battle_one_085a08(101) == 1)
        *result = 1;
}
