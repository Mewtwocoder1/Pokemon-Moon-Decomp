// HUD message command dispatch and text formatting.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct HudCommand {
    unsigned type, duration, reserved[2], channel;
    Byte mode, inline_arguments;
};
struct HudCommandState {
    void *methods, *owner;
};
typedef void *(*HudQuery)(void *);
typedef unsigned (*HudModeQuery)(void *);
typedef void (*HudCommandHandler)(void *, void *, const HudCommand *);

extern "C" {
int cro_target_Battle_commandvalid_036dd8(void *, unsigned, unsigned);
void cro_target_Battle_read_0005b0(void *, void *, unsigned);
void cro_target_Battle_format_0005b8(void *, void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Battle_slot_07b448(void *, unsigned, unsigned);
unsigned cro_target_Battle_viewindex_07b420(void *);
unsigned cro_target_Battle_groupname_07b3f8(void *, unsigned, unsigned);
unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
int cro_target_Battle_animationduration_046980(void *, signed char);
void *cro_target_Battle_actorview_07b378(void *, unsigned);
unsigned cro_target_Battle_itemname_07b254(void *, unsigned, unsigned);
unsigned cro_target_Battle_pairname_07b22c(void *, unsigned, unsigned);
unsigned cro_target_Battle_movename_07b1f8(void *, unsigned, unsigned);
void cro_target_Battle_setparameter_07af34(void *, unsigned);
unsigned cro_target_Battle_viewkind_07ae74(void *, unsigned);
unsigned cro_target_Battle_resolvetext_07addc(void *, unsigned, unsigned);
void cro_target_Battle_commandpair_02a2ec(HudCommandState *, void *, unsigned, const HudCommand *);
void cro_target_Battle_commandpairwithitem_02a40c(HudCommandState *, void *, unsigned, const HudCommand *);
void cro_target_Battle_commandrawpair_02a544(HudCommandState *, void *, unsigned, const HudCommand *);
void cro_target_Battle_commandgroup_02a664(HudCommandState *, void *, unsigned, const HudCommand *);
extern HudCommandHandler const cro_address_Battle_02a2e8[];
}

static __forceinline void format_hud_argument(HudCommandState *state, const unsigned &value, unsigned first,
    unsigned second, unsigned message = 87)
{
    void *owner = state->owner;
    void *context = field<HudQuery>(field<void *>(owner, 0), 324)(owner);
    void *heap = field<HudQuery>(field<void *>(context, 0), 52)(context);
    owner = state->owner;
    context = field<HudQuery>(field<void *>(owner, 0), 324)(owner);
    cro_target_Battle_format_0005b8(field<void *>(state->owner, 236), context, heap, message, value, first, second, 0);
}

// CRO file offset 0x29908. Dispatch the HUD's inline text and animation commands.
extern "C" void battle_dispatch_hud_command(HudCommandState *state, void *reader, const HudCommand *command)
{
    if (command->mode == 1) {
        void *owner = state->owner;
        if (field<HudModeQuery>(field<void *>(owner, 0), 28)(owner) != 2)
            return;
    }
    if (!cro_target_Battle_commandvalid_036dd8(state->owner, command->channel, command->type))
        return;
    unsigned type = command->type;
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

// CRO file offset 0x2a2ec. Format an unqualified and a resolved text argument.
extern "C" void battle_format_hud_pair(HudCommandState *state, void *reader, unsigned, const HudCommand *)
{
    unsigned second, first;
    cro_target_Battle_read_0005b0(reader, &first, 1);
    cro_target_Battle_read_0005b0(reader, &second, 1);
    second = cro_target_Battle_resolvetext_07addc(state->owner, second, 0);
    format_hud_argument(state, first, 1, 0);
    format_hud_argument(state, second, 1, 0);
}

// CRO file offset 0x2a40c. Format a pair with an extra item argument for the text lookup.
extern "C" void battle_format_hud_item_pair(HudCommandState *state, void *reader, unsigned, const HudCommand *)
{
    unsigned item, second, first;
    cro_target_Battle_read_0005b0(reader, &first, 1);
    cro_target_Battle_read_0005b0(reader, &second, 1);
    cro_target_Battle_read_0005b0(reader, &item, 1);
    second = cro_target_Battle_resolvetext_07addc(state->owner, second, Half(item));
    format_hud_argument(state, first, 1, 0);
    format_hud_argument(state, second, 1, 0);
}

// CRO file offset 0x2a544. Format both raw values from a HUD text command.
extern "C" void battle_format_hud_raw_pair(HudCommandState *state, void *reader, unsigned, const HudCommand *)
{
    unsigned second, first;
    cro_target_Battle_read_0005b0(reader, &first, 1);
    cro_target_Battle_read_0005b0(reader, &second, 1);
    format_hud_argument(state, first, 1, 0);
    format_hud_argument(state, second, 1, 0);
}

// CRO file offset 0x2a664. Format a raw value and three resolved text arguments.
extern "C" void battle_format_hud_group(HudCommandState *state, void *reader, unsigned, const HudCommand *)
{
    unsigned first, names[3];
    cro_target_Battle_read_0005b0(reader, &first, 1);
    cro_target_Battle_read_0005b0(reader, &names[0], 1);
    cro_target_Battle_read_0005b0(reader, &names[1], 1);
    cro_target_Battle_read_0005b0(reader, &names[2], 1);
    names[0] = cro_target_Battle_resolvetext_07addc(state->owner, names[0], 0);
    names[1] = cro_target_Battle_resolvetext_07addc(state->owner, names[1], 0);
    names[2] = cro_target_Battle_resolvetext_07addc(state->owner, names[2], 0);
    format_hud_argument(state, first, 1, 0);
    format_hud_argument(state, names[0], 1, 0);
    format_hud_argument(state, names[1], 1, 0);
    format_hud_argument(state, names[2], 1, 0);
}


extern "C" void battle_evaluate_switch_dispatch_hud_command(HudCommandState *state, void *reader, const HudCommand *command)
{
    if (command->mode == 1) {
        void *owner = state->owner;
        if (field<HudModeQuery>(field<void *>(owner, 0), 28)(owner) != 2)
            return;
    }
    if (!cro_target_Battle_commandvalid_036dd8(state->owner, command->channel, command->type))
        return;
    unsigned type = command->type;
    if (!command->inline_arguments) {
        cro_address_Battle_02a2e8[type](reader, state->owner, command);
        return;
    }
    unsigned first, second, third;
    const unsigned selection = (type);
    __schedule_barrier();
    switch (selection) {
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
