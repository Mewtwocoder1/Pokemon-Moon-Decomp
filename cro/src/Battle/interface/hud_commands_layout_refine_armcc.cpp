#include "../core/hud_commands_armcc.cpp"

// CRO file offset 0x29908. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_dispatch_hud_command_layout_fields_029908(HudCommandState *state, void *reader, const HudCommand *command)
{
    if (command->mode == 1) {
        void *owner = state->owner;
        if (field<HudModeQuery>(field<void *>(owner, 0), 28)(owner) != 2)
            return;
    }
    if (!cro_target_Battle_commandvalid_036dd8(state->owner, command->channel, command->type))
        return;
    unsigned type = command->type;
    __schedule_barrier();
    if (!command->inline_arguments) {
        cro_address_Battle_02a2e8[type](reader, state->owner, command);
        return;
    }
    unsigned first, second, third;
    switch (type) {
    case 16: {
        unsigned names[4];
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_read_0005b0(reader, &names[0], 1);
        cro_target_Battle_read_0005b0(reader, &names[1], 1);
        cro_target_Battle_read_0005b0(reader, &names[2], 1);
        cro_target_Battle_read_0005b0(reader, &names[3], 1);
        unsigned slot = cro_target_Battle_slot_07b448(state->owner, first, 0);
        void *view = field<void *>(state->owner, 240 + slot * 4);
        unsigned name = names[cro_target_Battle_viewindex_07b420(view)];
        format_hud_argument(state, name, 1, 1);
        return;
    }
    case 29:
        format_hud_argument(state, 1137, 1, 2);
        return;
    case 41:
    case 42:
        return cro_target_Battle_commandpair_02a2ec(state, reader, 0, command);
    case 43:
        return cro_target_Battle_commandpairwithitem_02a40c(state, reader, 0, command);
    case 44:
        return cro_target_Battle_commandgroup_02a664(state, reader, 0, command);
    case 131:
        return cro_target_Battle_commandrawpair_02a544(state, reader, 0, command);
    case 91:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        first = cro_target_Battle_groupname_07b3f8(state->owner, first, 0);
        format_hud_argument(state, first, 1, 3);
        return;
    case 15:
    case 158:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_read_0005b0(reader, &second, 1);
        format_hud_argument(state, second, 1, 1);
        return;
    case 174: {
        unsigned primary[6], secondary[6];
        for (unsigned i = 0; i < 6; ++i) {
            cro_target_Battle_read_0005b0(reader, &primary[i], 1);
            cro_target_Battle_read_0005b0(reader, &secondary[i], 1);
        }
        void *timing = &field<Byte>(state->owner, 612);
        unsigned value = primary[field<Byte>(timing, 5)];
        if (value)
            field<unsigned>(timing, 28) = value;
        return;
    }
    case 18: {
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_read_0005b0(reader, &second, 1);
        if (static_cast<int>(second) < 30)
            return;
        unsigned duration = command->duration;
        void *timing = &field<Byte>(state->owner, 612);
        unsigned slot = cro_target_Battle_slot_07b448(state->owner, first, 0);
        void *owner = state->owner;
        void *view = field<void *>(owner, 240 + slot * 4);
        unsigned animation = cro_target_Battle_resolveanimation_07b390(owner, field<unsigned>(view, 188),
            field<unsigned>(view, 192), field<Half>(timing, 2), second - 30);
        animation = animation == 10 ? 0 : animation + 8;
        int frames = cro_target_Battle_animationduration_046980(view, static_cast<signed char>(animation));
        if (frames == -1)
            frames = 20;
        field<Byte>(timing, 16) = 1;
        field<unsigned>(timing, 24) = animation;
        field<Byte>(timing, 17) = 0;
        field<unsigned>(timing, 20) = duration - frames - field<unsigned>(timing, 28);
        return;
    }
    case 128:
    case 159:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_read_0005b0(reader, &second, 1);
        format_hud_argument(state, second, 1, 0);
        return;
    case 69:
    case 88:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        format_hud_argument(state, first, 1, 0);
        return;
    case 70: {
        cro_target_Battle_read_0005b0(reader, &first, 1);
        void *view = cro_target_Battle_actorview_07b378(state->owner, first);
        format_hud_argument(state, reinterpret_cast<unsigned>(&field<Byte>(view, 92)), 0, 4, 170);
        return;
    }
    case 50:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_read_0005b0(reader, &second, 1);
        first = cro_target_Battle_itemname_07b254(state->owner, first, Half(second));
        format_hud_argument(state, first, 1, 2);
        return;
    case 132:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        first = cro_target_Battle_itemname_07b254(state->owner, first, 0);
        format_hud_argument(state, first, 1, 2);
        return;
    case 92:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_read_0005b0(reader, &second, 1);
        first = cro_target_Battle_pairname_07b22c(state->owner, first, second);
        format_hud_argument(state, first, 1, 3);
        return;
    case 127:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_read_0005b0(reader, &second, 1);
        third = cro_target_Battle_movename_07b1f8(state->owner, second, Half(first));
        format_hud_argument(state, third, 1, 0);
        return;
    case 169:
        cro_target_Battle_read_0005b0(reader, &first, 1);
        cro_target_Battle_setparameter_07af34(state->owner, first);
        return;
    case 20: {
        cro_target_Battle_read_0005b0(reader, &first, 1);
        unsigned slot = cro_target_Battle_slot_07b448(state->owner, first, 0);
        unsigned name = 0xffffffff;
        switch (cro_target_Battle_viewkind_07ae74(state->owner, slot)) {
        case 0: name = 1143; break;
        case 1: name = 1144; break;
        }
        if (name != 0xffffffff)
            format_hud_argument(state, name, 1, 2);
        return;
    }
    }
}
