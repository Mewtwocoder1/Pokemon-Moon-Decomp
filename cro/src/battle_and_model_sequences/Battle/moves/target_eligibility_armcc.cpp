#include "target_message_resources_armcc.cpp"

// CRO file offset 0x55410. Configure target group eligibility.
extern "C" void battle_target_group_mode_checks(void *state, TargetGroupConfig *config, int mode, int slot, unsigned char disabled)
{
    if (!config)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (mode == 0 || mode == 1) {
        cro_target_Battle_filter_06a5a0(state, config, slot);
        return;
    }
    if (mode == 2) {
        cro_target_Battle_filter_06a444(state, config, slot);
        return;
    }
    if (mode == 9 || mode == 14 || mode == 10) {
        cro_target_Battle_filter_06a3c0(state, config, slot);
        return;
    }
    if (mode == 13 || mode == 7) {
        signed char type0 = config->slots[0].type;
        if (type0 == 1 || type0 == 0) {
            config->slots[0].enabled = 1;
            config->slots[0].selection = 0;
        } else {
            config->slots[0].enabled = disabled;
            config->slots[0].selection = 255;
        }
        signed char type1 = config->slots[1].type;
        if (type1 == 1 || type1 == 0) {
            config->slots[1].enabled = 1;
            config->slots[1].selection = 0;
        } else {
            config->slots[1].enabled = disabled;
            config->slots[1].selection = 255;
        }
        signed char type2 = config->slots[2].type;
        if (type2 == 1 || type2 == 0) {
            config->slots[2].enabled = 1;
            config->slots[2].selection = 0;
        } else {
            config->slots[2].enabled = disabled;
            config->slots[2].selection = 255;
        }
        signed char type3 = config->slots[3].type;
        if (type3 == 1 || type3 == 0) {
            config->slots[3].enabled = 1;
            config->slots[3].selection = 0;
        } else {
            config->slots[3].enabled = disabled;
            config->slots[3].selection = 255;
        }
        int selected = 0;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
        config->order[0] = 1;
        config->order[1] = 0;
    }
    if (mode == 3) {
        if (static_cast<unsigned char>(config->slots[0].type) == 2) {
            config->slots[0].enabled = 1;
        } else {
            config->slots[0].enabled = disabled;
            config->slots[0].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[1].type) == 2) {
            config->slots[1].enabled = 1;
        } else {
            config->slots[1].enabled = disabled;
            config->slots[1].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[2].type) == 2) {
            config->slots[2].enabled = 1;
        } else {
            config->slots[2].enabled = disabled;
            config->slots[2].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[3].type) == 2) {
            config->slots[3].enabled = 1;
        } else {
            config->slots[3].enabled = disabled;
            config->slots[3].selection = 255;
        }
        int selected = 2;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
    }
}

// CRO file offset 0x55410. Configure target group eligibility.
extern "C" void battle_target_group_flags(void *state, TargetGroupConfig *config, int mode, int slot, unsigned char disabled)
{
    if (!config)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (mode == 0 || mode == 1) {
        cro_target_Battle_filter_06a5a0(state, config, slot);
        return;
    }
    if (mode == 4 || mode == 12) {
        if (static_cast<unsigned char>(config->slots[0].type) == 2) {
            config->slots[0].enabled = 1;
            config->slots[0].selection = 0;
        } else {
            config->slots[0].enabled = disabled;
            config->slots[0].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[1].type) == 2) {
            config->slots[1].enabled = 1;
            config->slots[1].selection = 0;
        } else {
            config->slots[1].enabled = disabled;
            config->slots[1].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[2].type) == 2) {
            config->slots[2].enabled = 1;
            config->slots[2].selection = 0;
        } else {
            config->slots[2].enabled = disabled;
            config->slots[2].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[3].type) == 2) {
            config->slots[3].enabled = 1;
            config->slots[3].selection = 0;
        } else {
            config->slots[3].enabled = disabled;
            config->slots[3].selection = 255;
        }
        int selected = 2;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
        config->order[0] = 3;
        config->order[1] = 2;
    }
    if (mode == 2) {
        cro_target_Battle_filter_06a444(state, config, slot);
        return;
    }
    if (mode == 11 || mode == 8) {
        config->slots[0].enabled = 1;
        config->slots[0].selection = 0;
        config->order[0] = 0;
        config->slots[1].enabled = 1;
        config->slots[1].selection = 0;
        config->order[1] = 1;
        config->slots[2].enabled = 1;
        config->slots[2].selection = 0;
        config->order[2] = 2;
        config->slots[3].enabled = 1;
        config->slots[3].selection = 0;
        config->order[3] = 3;
        int selected = 2;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
    }
    if (mode == 9 || mode == 14 || mode == 10) {
        cro_target_Battle_filter_06a3c0(state, config, slot);
        return;
    }
    if (mode == 13 || mode == 7) {
        signed char type0 = config->slots[0].type;
        if (type0 == 1 || type0 == 0) {
            config->slots[0].enabled = 1;
            config->slots[0].selection = 0;
        } else {
            config->slots[0].enabled = disabled;
            config->slots[0].selection = 255;
        }
        signed char type1 = config->slots[1].type;
        if (type1 == 1 || type1 == 0) {
            config->slots[1].enabled = 1;
            config->slots[1].selection = 0;
        } else {
            config->slots[1].enabled = disabled;
            config->slots[1].selection = 255;
        }
        signed char type2 = config->slots[2].type;
        if (type2 == 1 || type2 == 0) {
            config->slots[2].enabled = 1;
            config->slots[2].selection = 0;
        } else {
            config->slots[2].enabled = disabled;
            config->slots[2].selection = 255;
        }
        signed char type3 = config->slots[3].type;
        if (type3 == 1 || type3 == 0) {
            config->slots[3].enabled = 1;
            config->slots[3].selection = 0;
        } else {
            config->slots[3].enabled = disabled;
            config->slots[3].selection = 255;
        }
        int selected = 0;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
        config->order[0] = 1;
        config->order[1] = 0;
    }
}

// CRO file offset 0x55410. Configure target group eligibility.
extern "C" void battle_target_group_selection(void *state, TargetGroupConfig *config, int mode, int slot, unsigned char enabled, int selected_index)
{
    if (!config)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (mode == 0 || mode == 1) {
        cro_target_Battle_filter_06a5a0(state, config, slot);
        return;
    }
    if (mode == 4 || mode == 12) {
        if (static_cast<unsigned char>(config->slots[0].type) == 2) {
            config->slots[0].enabled = enabled;
            config->slots[0].selection = selected_index;
        } else {
            config->slots[0].enabled = 0;
            config->slots[0].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[1].type) == 2) {
            config->slots[1].enabled = enabled;
            config->slots[1].selection = selected_index;
        } else {
            config->slots[1].enabled = 0;
            config->slots[1].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[2].type) == 2) {
            config->slots[2].enabled = enabled;
            config->slots[2].selection = selected_index;
        } else {
            config->slots[2].enabled = 0;
            config->slots[2].selection = 255;
        }
        if (static_cast<unsigned char>(config->slots[3].type) == 2) {
            config->slots[3].enabled = enabled;
            config->slots[3].selection = selected_index;
        } else {
            config->slots[3].enabled = 0;
            config->slots[3].selection = 255;
        }
        int selected = 2;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
        config->order[0] = 3;
        config->order[1] = 2;
    }
    if (mode == 2) {
        cro_target_Battle_filter_06a444(state, config, slot);
        return;
    }
    if (mode == 11 || mode == 8) {
        config->slots[0].enabled = enabled;
        config->slots[0].selection = selected_index;
        config->order[0] = 0;
        config->slots[1].enabled = enabled;
        config->slots[1].selection = selected_index;
        config->order[1] = 1;
        config->slots[2].enabled = enabled;
        config->slots[2].selection = selected_index;
        config->order[2] = 2;
        config->slots[3].enabled = enabled;
        config->slots[3].selection = selected_index;
        config->order[3] = 3;
        int selected = 2;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
    }
    if (mode == 9 || mode == 14 || mode == 10) {
        cro_target_Battle_filter_06a3c0(state, config, slot);
        return;
    }
    if (mode == 13 || mode == 7) {
        signed char type0 = config->slots[0].type;
        if (type0 == 1 || type0 == 0) {
            config->slots[0].enabled = enabled;
            config->slots[0].selection = selected_index;
        } else {
            config->slots[0].enabled = 0;
            config->slots[0].selection = 255;
        }
        signed char type1 = config->slots[1].type;
        if (type1 == 1 || type1 == 0) {
            config->slots[1].enabled = enabled;
            config->slots[1].selection = selected_index;
        } else {
            config->slots[1].enabled = 0;
            config->slots[1].selection = 255;
        }
        signed char type2 = config->slots[2].type;
        if (type2 == 1 || type2 == 0) {
            config->slots[2].enabled = enabled;
            config->slots[2].selection = selected_index;
        } else {
            config->slots[2].enabled = 0;
            config->slots[2].selection = 255;
        }
        signed char type3 = config->slots[3].type;
        if (type3 == 1 || type3 == 0) {
            config->slots[3].enabled = enabled;
            config->slots[3].selection = selected_index;
        } else {
            config->slots[3].enabled = 0;
            config->slots[3].selection = 255;
        }
        int selected = 0;
        if (slot != -1) {
            __schedule_barrier();
            selected = static_cast<signed char>(slot);
        }
        config->active = cro_target_Battle_slot_06a51c(state, selected, config);
        config->order[0] = 1;
        config->order[1] = 0;
    }
}
