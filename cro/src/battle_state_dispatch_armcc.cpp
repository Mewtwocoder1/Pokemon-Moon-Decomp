#include <stddef.h>

typedef unsigned char Byte;
struct Subsystem;
struct SubsystemMethods {
    void (*reserved_00[15])();
    unsigned (*update)(Subsystem *);
    void (*reserved_40[14])();
    int (*read_state)(Subsystem *);
    int (*read_result)(Subsystem *);
    void (*reserved_80[3])();
    unsigned (*can_update)(Subsystem *);
    void (*reserved_90)();
    unsigned (*ready)(Subsystem *);
    void (*reserved_98[17])();
    unsigned (*read_default_level)(Subsystem *);
    unsigned (*read_variant_level)(Subsystem *);
};
struct SkillStatusMessageBuffer;

struct Subsystem {
    const SubsystemMethods *methods;
    Byte reserved_004[672];
    SkillStatusMessageBuffer *text_buffer;
};
struct Owner {
    Byte reserved_00[4];
    void *messages;
    Byte reserved_08[8];
    void *ability_messages;
    void *secondary_messages;
    Byte reserved_18[64];
    void *expander;
    Byte reserved_5c[20];
    Subsystem *subsystem;
};
extern "C" void cro_target_Battle_two_06cd70(void *, unsigned);
extern "C" void cro_target_Battle_two_06b13c(void *, unsigned);
extern "C" void cro_target_Battle_two_079558(void *, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

struct Entry {
    Byte key;
    Byte value;
};
extern "C" void cro_target_Battle_two_070a00(void *, unsigned);
extern "C" void cro_target_Battle_two_06a73c(void *, unsigned);
extern "C" void cro_target_Battle_two_06be48(void *, unsigned);

// CRO file offset 0x6d8ec.
extern "C" void battle_select_mode_at_06d8ec(Byte *state)
{
    if (state[48] != 0)
        return;
    if (state[40] <= 2)
        cro_target_Battle_two_06cd70(state, 7);
    else
        cro_target_Battle_two_06cd70(state, 6);
    state[48] = 1;
}

// CRO file offset 0x6e44c.
extern "C" void battle_select_mode_at_06e44c(Byte *state)
{
    if (state[48] != 0)
        return;
    if (state[40] <= 2)
        cro_target_Battle_two_06b13c(state, 5);
    else
        cro_target_Battle_two_06b13c(state, 4);
    state[48] = 1;
}

// CRO file offset 0x6d57c.
extern "C" bool battle_advance_mode_at_06d57c(Byte *state)
{
    if (state[48] == 1) {
        state[56] = 1;
    } else if (state[48] == 2) {
        cro_target_Battle_two_079558(state, 3);
    } else {
        return false;
    }
    return true;
}

// CRO file offset 0x6e574.
extern "C" bool battle_is_subsystem_active_at_06e574(Owner *owner)
{
    if (owner->subsystem && owner->subsystem->methods->read_result(owner->subsystem) == 2)
        return false;
    int state = owner->subsystem->methods->read_state(owner->subsystem);
    return state != 3 && state != 2;
}

// CRO file offset 0x7f0bc.
extern "C" void battle_set_entry_at_07f0bc(Entry *entries, unsigned index, Byte key, Byte value)
{
    if (index < 24) {
        entries[index].key = key;
        entries[index].value = value;
    } else {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    }
}

// CRO file offset 0x44634.
extern "C" void battle_select_mode_at_044634(Byte *state)
{
    if (state[52] != 0)
        return;
    if (state[44] <= 2)
        cro_target_Battle_two_070a00(state, 6);
    else
        cro_target_Battle_two_070a00(state, 5);
    state[52] = 1;
}

// CRO file offset 0x558d0.
extern "C" void battle_select_mode_at_0558d0(Byte *state)
{
    if (state[52] != 0)
        return;
    if (state[44] <= 3)
        cro_target_Battle_two_06a73c(state, 7);
    else
        cro_target_Battle_two_06a73c(state, 6);
    state[52] = 1;
}

// CRO file offset 0x6145c.
extern "C" void battle_select_mode_at_06145c(Byte *state)
{
    if (state[104] != 0)
        return;
    if (state[40] <= 2)
        cro_target_Battle_two_06be48(state, 7);
    else
        cro_target_Battle_two_06be48(state, 6);
    state[104] = 1;
}

// CRO file offset 0x6e4a4. Poll the subsystem and return its normalized update status.
extern "C" unsigned battle_poll_skill_status(Owner *owner)
{
    Subsystem *subsystem = owner->subsystem;
    if (!subsystem || subsystem->methods->read_result(subsystem) != 1)
        return 2;
    subsystem = owner->subsystem;
    if (!subsystem->methods->ready(subsystem))
        return 2;
    subsystem = static_cast<volatile Owner *>(owner)->subsystem;
    if (!subsystem)
        return 2;
    __schedule_barrier();
    if (!subsystem->methods->can_update(subsystem))
        return 2;

    subsystem = owner->subsystem;
    if (!subsystem || subsystem->methods->read_result(subsystem) != 2) {
        subsystem = owner->subsystem;
        const int state = subsystem->methods->read_state(subsystem);
        if (state != 3 && state != 2)
            return 2;
    }
    subsystem = owner->subsystem;
    return subsystem->methods->update(subsystem) != 0;
}

struct SkillStatusMessageBuffer;
struct SkillStatusMessageMethods {
    void (*reserved_00)(SkillStatusMessageBuffer *);
    void (*release)(SkillStatusMessageBuffer *);
};

struct SkillStatusMessageBuffer {
    const SkillStatusMessageMethods *methods;
    Byte reserved_04[12];
};

struct SkillStatusDialog;

struct SkillStatusDialogMethods {
    Byte reserved_00[32];
    void (*release)(SkillStatusDialog *);
    Byte reserved_24[36];
    void (*select_panel_text)(SkillStatusDialog *, void *);
    unsigned reserved_4c;
    void (*show_message)(SkillStatusDialog *, unsigned, unsigned);
};

struct SkillStatusDialog {
    const SkillStatusDialogMethods *methods;
    SkillStatusDialog *next;
    unsigned reserved_08;
    void *view;
    Byte reserved_10[20];
    void *text;
    Byte reserved_28[4];
    Byte accepts_action;
};

struct SkillStatusEntry {
    const void *const *creature;
    Byte level;
    Byte variant;
    Byte flag_06;
    Byte reserved_07;
};

struct SkillStatusRoster {
    Byte reserved_00[12];
    void *status_icons;
    Byte reserved_10[20];
    SkillStatusEntry entries[6];
};

struct SkillStatusPanel;
struct SkillStatusCursorOwner;
struct SkillStatusCursorMethods {
    Byte reserved_00[24];
    void (*release)(SkillStatusCursorOwner *);
    Byte reserved_1c[64];
    void (*detach)(SkillStatusCursorOwner *);
    void (*select_panel)(SkillStatusCursorOwner *, SkillStatusPanel *);
};

struct SkillStatusCursorOwner {
    const SkillStatusCursorMethods *methods;
    Byte reserved_04[136];
    void *cursor;
};

struct SkillStatusCreature {
    const void *parameters;
};

struct SkillStatusPanel {
    void *text;
    Byte slot;
    Byte reserved_05[7];
    Byte active;
    Byte reserved_0d[11];
    const SkillStatusCreature *creature;
    Byte reserved_1c[104];
};

struct SkillStatusSource {
    Byte reserved_000[132];
    SkillStatusRoster roster;
    Byte phase;
    Byte reserved_0d9;
    Byte skip_dialog;
    Byte reserved_0db;
    SkillStatusPanel panels[6];
    void *saved_panel_text;
    Byte reserved_3f8[8];
    void *condition_pane;
    void *level_pane;
    void *level_label;
    void *level_number;
    void *type_panes[2];
    unsigned reserved_418;
    SkillStatusCursorOwner *cursor_owner;
    SkillStatusDialog *dialog;
};

struct SkillStatusSelection {
    Byte mode;
    Byte reserved_01[23];
    Owner *owner;
    Byte reserved_1c[28];
    unsigned selection;
    Byte reserved_3c[4];
    Byte index;
};

struct SkillStatusHeap {
    Byte reserved_00[8];
    void *allocator;
};

struct SkillStatusView {
    Byte reserved_00[28];
    SkillStatusSelection *selection;
    SkillStatusHeap *heap;
    Byte reserved_24[4];
    SkillStatusSource *source;
    Byte reserved_2c[52];
    SkillStatusMessageBuffer *message;
    Byte reserved_64[80];
    Byte flag_b4;
    Byte flag_b5;
};

extern "C" void cro_target_Battle_skillsync_09d0ec(SkillStatusSource *, unsigned);
extern "C" const unsigned *cro_target_Battle_skillselection_06f1b0(SkillStatusSource *);
extern "C" unsigned cro_target_Battle_skillegg_0015e0(const void *, unsigned);
extern "C" SkillStatusMessageBuffer *cro_target_Battle_skillalloc_000350(unsigned, void *, unsigned);
extern "C" unsigned cro_target_Battle_skilltextsize_000ea0(SkillStatusMessageBuffer *);
extern "C" SkillStatusMessageBuffer *cro_target_Battle_skilltextctor_000260(SkillStatusMessageBuffer *, unsigned, void *);
extern "C" void cro_target_Battle_skillgettext_000ea8(void **, unsigned, SkillStatusMessageBuffer *);
extern "C" void cro_target_Battle_skillexpand_000d88(void *, SkillStatusMessageBuffer *, const SkillStatusMessageBuffer *);
extern "C" void cro_target_Battle_skillcopy_000e88(SkillStatusMessageBuffer *, const SkillStatusMessageBuffer *);
extern "C" void cro_target_Battle_skilldialog_06e8bc(SkillStatusDialog *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_skillquery_091660(const void *);
extern "C" bool cro_target_Battle_skillactive_06e574(Owner *);

// CRO file offset 0x6e5c4. Refresh the selected skill status entry and its dialog.
extern "C" void battle_update_skill_status(SkillStatusView *view, unsigned index)
{
    view->selection->index = index;
    cro_target_Battle_skillsync_09d0ec(view->source, index);
    const unsigned *selection = cro_target_Battle_skillselection_06f1b0(view->source);
    view->selection->selection = *selection;

    SkillStatusSource *source = view->source;
    if (source->skip_dialog)
        return;

    const SkillStatusRoster *roster = &source->roster;
    __schedule_barrier();
    SkillStatusDialog *dialog = source->dialog;
    const SkillStatusEntry *entry = &roster->entries[index];
    if (cro_target_Battle_skillegg_0015e0(*entry->creature, 2)) {
        Owner *message_view = view->selection->owner;
        void **messages = &message_view->messages;
        void *expander = message_view->expander;
        SkillStatusMessageBuffer *temporary = cro_target_Battle_skillalloc_000350(
            sizeof(SkillStatusMessageBuffer), view->heap->allocator, 1);
        if (temporary) {
            const unsigned length = cro_target_Battle_skilltextsize_000ea0(view->message);
            temporary = cro_target_Battle_skilltextctor_000260(temporary, length, view->heap->allocator);
        }
        cro_target_Battle_skillgettext_000ea8(messages, 48, temporary);
        cro_target_Battle_skillexpand_000d88(expander, view->message, temporary);
        if (temporary)
            temporary->methods->release(temporary);

        SkillStatusMessageBuffer *message = view->message;
        unsigned zero = 0;
        __schedule_barrier();
        if (!message)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        SkillStatusMessageBuffer *destination = static_cast<volatile SkillStatusView *>(view)->message;
        if (destination != message)
            cro_target_Battle_skillcopy_000e88(destination, message);
        unsigned dirty = 1;
        __schedule_barrier();
        view->flag_b4 = zero;
        view->flag_b5 = dirty;
        return;
    }

    cro_target_Battle_skilldialog_06e8bc(dialog, 1, 1);
    cro_target_Battle_skilldialog_06e8bc(dialog, 2, 1);
    cro_target_Battle_skilldialog_06e8bc(dialog, 3, 1);
    if (entry->variant == 1) {
        dialog->methods->show_message(dialog, 1, 30);
    } else if (entry->flag_06) {
        dialog->methods->show_message(dialog, 1, 31);
    } else if (cro_target_Battle_skillquery_091660(entry->creature)) {
        dialog->methods->show_message(dialog, 1, 29);
    } else {
        if (!entry)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        Subsystem *subsystem = view->selection->owner->subsystem;
        unsigned limit = entry->variant == 0 ?
            subsystem->methods->read_default_level(subsystem) :
            subsystem->methods->read_variant_level(subsystem);
        if (entry->level < limit)
            dialog->methods->show_message(dialog, 1, 28);
        else
            dialog->methods->show_message(dialog, 1, 27);
    }

    dialog->methods->show_message(dialog, 2, 32);
    dialog->methods->show_message(dialog, 3, 33);
    cro_target_Battle_skilldialog_06e8bc(dialog, 1, 1);
    cro_target_Battle_skilldialog_06e8bc(dialog, 3, 1);
    if (cro_target_Battle_skillactive_06e574(view->selection->owner) && view->selection->mode != 1)
        return cro_target_Battle_skilldialog_06e8bc(dialog, 2, 1);
    return cro_target_Battle_skilldialog_06e8bc(dialog, 2, 0);
}

extern "C" void *cro_target_Battle_skilldialogmanager_0010c8(void *);
extern "C" void cro_target_Battle_skilldialogenable_001478(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_skilldialogdisable_001480(void *, unsigned);

// CRO file offset 0x6e8bc. Apply the slot toggle to each linked dialog.
extern "C" void battle_toggle_skill_dialog_slot(SkillStatusDialog *dialog, unsigned slot, unsigned enabled)
{
    if (enabled)
        cro_target_Battle_skilldialogenable_001478(cro_target_Battle_skilldialogmanager_0010c8(dialog->view), slot, 0);
    else
        cro_target_Battle_skilldialogdisable_001480(cro_target_Battle_skilldialogmanager_0010c8(dialog->view), slot);
    SkillStatusDialog *next = dialog->next;
    if (next)
        return battle_toggle_skill_dialog_slot(next, slot, enabled);
}

extern "C" bool cro_target_Battle_skillbuttonenabled_0015e8(void *, unsigned);
extern "C" void cro_target_Battle_skillbuttonstart_001588(void *, unsigned);
extern "C" void cro_target_Battle_skillinputenable_000708(SkillStatusSource *, unsigned);
extern "C" void cro_target_Battle_skillvisibility_001468(SkillStatusSource *, unsigned);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_skillitemname_001438(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_itemgetstring_000ea8(void *, unsigned, SkillStatusMessageBuffer *);

// CRO file offset 0x6eb4c. Find the first dialog with an enabled slot and run its action if permitted.
extern "C" bool battle_activate_skill_dialog_slot(SkillStatusDialog *dialog, unsigned slot)
{
    void *manager = cro_target_Battle_skilldialogmanager_0010c8(dialog->view);
    if (!cro_target_Battle_skillbuttonenabled_0015e8(manager, slot)) {
        SkillStatusDialog *next = dialog->next;
        if (next)
            return battle_activate_skill_dialog_slot(next, slot);
        return false;
    }
    if (dialog->accepts_action) {
        manager = cro_target_Battle_skilldialogmanager_0010c8(dialog->view);
        cro_target_Battle_skillbuttonstart_001588(manager, slot);
        return true;
    }
    return false;
}

// CRO file offset 0x6eba8. Set the phase and apply its immediate visibility or input action.
extern "C" void battle_set_skill_status_phase(SkillStatusSource *source, unsigned phase)
{
    if (source->phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    source->phase = phase;
    if (phase == 0)
        return;
    if (phase == 1)
        return cro_target_Battle_skillvisibility_001468(source, 1);
    if (phase == 2)
        return;
    if (phase == 3) {
        SkillStatusCursorOwner *owner = source->cursor_owner;
        if (owner)
            return cro_target_Battle_skillcursorvisible_0014d0(owner->cursor, 0, 3);
        return;
    }
    if (phase == 4)
        return cro_target_Battle_skillinputenable_000708(source, 0);
}

// CRO file offset 0x6ec44. Expand the skill item name and read the optional secondary text.
extern "C" void battle_format_skill_item(Owner *owner, SkillStatusMessageBuffer *name,
    SkillStatusMessageBuffer *secondary, unsigned item)
{
    if (name) {
        SkillStatusMessageBuffer *scratch = owner->subsystem->text_buffer;
        if (name == scratch)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_skillitemname_001438(owner->expander, 0, item, 1);
        cro_target_Battle_itemgetstring_000ea8(owner->messages, 5, scratch);
        cro_target_Battle_skillexpand_000d88(owner->expander, name, scratch);
    }
    if (secondary)
        return cro_target_Battle_itemgetstring_000ea8(owner->secondary_messages, item, secondary);
}

extern "C" void cro_target_Battle_skillabilityname_001430(void *, unsigned, unsigned);

// CRO file offset 0x6ecd4. Expand the ability name and read its optional secondary text.
extern "C" void battle_format_skill_ability(Owner *owner, SkillStatusMessageBuffer *name,
    SkillStatusMessageBuffer *secondary, unsigned ability)
{
    if (ability >= 233)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!ability)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    if (name) {
        SkillStatusMessageBuffer *scratch = owner->subsystem->text_buffer;
        if (scratch == name)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_skillabilityname_001430(owner->expander, 0, ability);
        cro_target_Battle_itemgetstring_000ea8(owner->messages, 4, scratch);
        cro_target_Battle_skillexpand_000d88(owner->expander, name, scratch);
    }
    if (secondary)
        return cro_target_Battle_itemgetstring_000ea8(owner->ability_messages, ability, secondary);
}

// CRO file offset 0x6f1b0. Return the roster slot selected by the first active panel.
extern "C" const SkillStatusEntry *battle_find_active_skill_status(const SkillStatusSource *source)
{
    const SkillStatusPanel *panel = 0;
    unsigned index = 0;
    __schedule_barrier();
#pragma unroll(0)
    for (; index < 6; index += 2) {
        const Byte *pair = reinterpret_cast<const Byte *>(source) + index * sizeof(SkillStatusPanel);
        if (pair[offsetof(SkillStatusSource, panels) + offsetof(SkillStatusPanel, active)]) {
            panel = &source->panels[index];
            break;
        }
        if (pair[offsetof(SkillStatusSource, panels) + sizeof(SkillStatusPanel) + offsetof(SkillStatusPanel, active)]) {
            panel = &source->panels[index + 1];
            break;
        }
    }
    if (!panel)
        return 0;
    return &source->roster.entries[panel->slot];
}

extern "C" void *cro_target_Battle_skillpanellayout_000d90(SkillStatusSource *);
extern "C" void cro_target_Battle_skillpanelnickname_0015f0(void *, unsigned, const void *);
extern "C" void cro_target_Battle_skillpanelnicknametext_0015f8(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_skillpanelvisible_0004c0(void *, void *, unsigned);
extern "C" bool cro_target_Battle_skillpanelegg_0015e0(const void *, unsigned);
extern "C" unsigned cro_target_Battle_skillpanelsex_000508(const void *);
extern "C" unsigned cro_target_Battle_skillpanellevel_000428(const void *);
extern "C" void cro_target_Battle_skillpanelnumber_001520(void *, void *, unsigned, unsigned,
    unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_skillpanelanimation_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" unsigned cro_target_Battle_skillpanelcondition_07ff34(const SkillStatusCreature *);
extern "C" unsigned cro_target_Battle_skillpanelfainted_091660(const SkillStatusCreature *);
extern "C" unsigned cro_target_Battle_skillpanelbadpoison_07b488(const SkillStatusCreature *);
extern "C" unsigned cro_target_Battle_skillpanelpokerus_07ab1c(const SkillStatusCreature *);
extern "C" void cro_target_Battle_skillpanelfaintedicon_001600(void *, void *);
extern "C" void cro_target_Battle_skillpanelpoisonicon_000538(void *, void *);
extern "C" void cro_target_Battle_skillpanelconditionicon_000540(void *, unsigned, void *);
extern "C" void cro_target_Battle_skillpanelpokerusicon_001608(void *, void *);
extern "C" void cro_target_Battle_skillpaneltypes_001610(Byte *, Byte *, const void *);
extern "C" void cro_target_Battle_skillpaneltypeicon_001618(void *, unsigned, void *);

// CRO file offset 0x6ed9c. Set the selected panel's nickname, level, condition, and type icons.
extern "C" void battle_update_skill_status_panel(SkillStatusSource *source, int index)
{
    if (static_cast<unsigned>(index) >= 6)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (index < 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    if (!source->cursor_owner) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        if (!source->cursor_owner)
            return;
    }
    SkillStatusPanel *panel = &source->panels[index];
    __schedule_barrier();
    SkillStatusCursorOwner *cursor = static_cast<volatile SkillStatusSource *>(source)->cursor_owner;
    cursor->methods->select_panel(cursor, panel);

    if (source->skip_dialog == 1) {
        SkillStatusDialog *dialog = source->dialog->next;
        if (dialog)
            dialog->methods->select_panel_text(dialog, panel->text);
    }

    const SkillStatusCreature *creature = panel->creature;
    void *layout = cro_target_Battle_skillpanellayout_000d90(source);
    __schedule_barrier();
    const void *parameters = static_cast<const volatile SkillStatusCreature *>(creature)->parameters;
    cro_target_Battle_skillpanelnickname_0015f0(layout, 0, parameters);
    cro_target_Battle_skillpanelnicknametext_0015f8(layout, 0, 5, 0);
    const bool egg = cro_target_Battle_skillpanelegg_0015e0(parameters, 2);
    void *level_pane = source->level_pane;
    if (egg) {
        cro_target_Battle_skillpanelvisible_0004c0(layout, level_pane, 0);
        cro_target_Battle_skillpanelvisible_0004c0(layout, source->condition_pane, 0);
        for (unsigned i = 0; i < 2; ++i)
            cro_target_Battle_skillpanelvisible_0004c0(layout, source->type_panes[i], 0);
        cro_target_Battle_skillpanelvisible_0004c0(layout, source->level_label, 0);
        return cro_target_Battle_skillpanelvisible_0004c0(layout, source->level_number, 0);
    }

    cro_target_Battle_skillpanelvisible_0004c0(layout, level_pane, 1);
    const unsigned sex = cro_target_Battle_skillpanelsex_000508(parameters);
    const bool restart = true;
    __schedule_barrier();
    if (sex == 0)
        cro_target_Battle_skillpanelanimation_0004c8(layout, 0, 127, true, restart);
    else if (sex == 1)
        cro_target_Battle_skillpanelanimation_0004c8(layout, 0, 128, true, restart);
    else
        cro_target_Battle_skillpanelvisible_0004c0(layout, source->level_pane, 0);
    cro_target_Battle_skillpanelvisible_0004c0(layout, source->level_label, 1);
    cro_target_Battle_skillpanelvisible_0004c0(layout, source->level_number, 1);
    unsigned level = cro_target_Battle_skillpanellevel_000428(parameters);
    cro_target_Battle_skillpanelnumber_001520(layout, source->level_number, 13, level, 3, 0, 0, 1);

    unsigned condition = cro_target_Battle_skillpanelcondition_07ff34(creature);
    unsigned has_condition = 1;
    if (cro_target_Battle_skillpanelfainted_091660(creature))
        cro_target_Battle_skillpanelfaintedicon_001600(source->roster.status_icons, source->condition_pane);
    else if (cro_target_Battle_skillpanelbadpoison_07b488(creature))
        cro_target_Battle_skillpanelpoisonicon_000538(source->roster.status_icons, source->condition_pane);
    else if (condition)
        cro_target_Battle_skillpanelconditionicon_000540(source->roster.status_icons, condition, source->condition_pane);
    else if (cro_target_Battle_skillpanelpokerus_07ab1c(creature))
        cro_target_Battle_skillpanelpokerusicon_001608(source->roster.status_icons, source->condition_pane);
    else {
        has_condition = 0;
        cro_target_Battle_skillpanelanimation_0004c8(layout, 0, 18, true, restart);
    }

    if (has_condition)
        cro_target_Battle_skillpanelanimation_0004c8(layout, 0, 17, true, restart);
    cro_target_Battle_skillpanelvisible_0004c0(layout, source->condition_pane, has_condition);

    {
        struct PanelTypes {
            Byte first;
            Byte reserved[3];
            Byte second;
        } types;
        types.first = 18;
        types.second = 18;
        cro_target_Battle_skillpaneltypes_001610(&types.first, &types.second, parameters);
        void **first_pane = &source->type_panes[0];
        if (types.first != 18) {
            cro_target_Battle_skillpanelvisible_0004c0(layout, *first_pane, 1);
            cro_target_Battle_skillpaneltypeicon_001618(source->roster.status_icons, types.first, *first_pane);
        } else {
            cro_target_Battle_skillpanelvisible_0004c0(layout, *first_pane, 0);
        }

        void **second_pane = &source->type_panes[1];
        if (types.second != 18) {
            cro_target_Battle_skillpanelvisible_0004c0(layout, *second_pane, 1);
            cro_target_Battle_skillpaneltypeicon_001618(source->roster.status_icons, types.second, *second_pane);
        } else {
            cro_target_Battle_skillpanelvisible_0004c0(layout, *second_pane, 0);
        }
    }
}

extern "C" void *cro_target_Battle_skillroottext_06eb0c(const SkillStatusDialog *);
extern "C" void cro_target_Battle_skillresetpanes_001548(SkillStatusSource *);

// CRO file offset 0x6f21c. Save the selected text and release the current view before dispatch.
extern "C" SkillStatusPanel *battle_prepare_skill_view_rebuild(SkillStatusSource *source, unsigned mode)
{
    SkillStatusPanel *panel = 0;
#pragma unroll(0)
    for (unsigned index = 0; index < 6; index += 2) {
        Byte *pair = reinterpret_cast<Byte *>(source) + index * sizeof(SkillStatusPanel);
        if (pair[offsetof(SkillStatusSource, panels) + offsetof(SkillStatusPanel, active)]) {
            panel = &source->panels[index];
            break;
        }
        if (pair[offsetof(SkillStatusSource, panels) + sizeof(SkillStatusPanel) + offsetof(SkillStatusPanel, active)]) {
            panel = &source->panels[index + 1];
            break;
        }
    }

    SkillStatusDialog *dialog = source->dialog->next;
    if (source->skip_dialog == 0) {
        if (dialog && panel) {
            SkillStatusDialog *child = dialog->next;
            source->saved_panel_text = child ? cro_target_Battle_skillroottext_06eb0c(child) : dialog->text;
        }
    } else if (source->skip_dialog == 1) {
        if (dialog && panel) {
            SkillStatusDialog *child = dialog->next;
            panel->text = child ? cro_target_Battle_skillroottext_06eb0c(child) : dialog->text;
        }
    }

    source->skip_dialog = mode;
    cro_target_Battle_skillresetpanes_001548(source);
    SkillStatusCursorOwner *owner = source->cursor_owner;
    if (owner) {
        owner->methods->detach(owner);
        owner = source->cursor_owner;
        if (owner) {
            owner->methods->release(owner);
            source->cursor_owner = 0;
        }
    }

    SkillStatusDialog *dialog_owner = source->dialog;
    SkillStatusDialog *current = dialog_owner->next;
    if (current) {
        current->methods->release(current);
        dialog_owner->next = 0;
    }
    return panel;
}

struct MotionPosition {
    float x;
    float y;
    float z;
};

struct CursorMotion {
    const void *methods;
    MotionPosition position;
    MotionPosition destination;
    MotionPosition previous;
    unsigned finished;
    unsigned frames;
    Byte pending;
    void *axes[3];
};

extern "C" const char cro_address_Battle_06ff6c[];
extern "C" void cro_target_Battle_cursorconfigure_072c10(CursorMotion *, const MotionPosition *,
    const MotionPosition *, unsigned, void *);

// CRO file offset 0x6fef8. Initialize a cursor motion before handing it to the axis configurator.
extern "C" CursorMotion *battle_initialize_cursor_motion(CursorMotion *motion,
    const MotionPosition *position, const MotionPosition *destination, unsigned frames, void *heap)
{
    const float zero = 0.0f;
    MotionPosition *initial_position = &motion->position;
    __schedule_barrier();
    initial_position->x = zero;
    initial_position->y = zero;
    initial_position->z = zero;
    motion->destination.x = zero;
    motion->destination.y = zero;
    motion->destination.z = zero;
    motion->previous.x = zero;
    motion->previous.y = zero;
    motion->previous.z = zero;
    __schedule_barrier();
    motion->finished = 0;
    motion->pending = 1;
    __schedule_barrier();
    motion->axes[0] = 0;
    motion->methods = cro_address_Battle_06ff6c;
    __schedule_barrier();
    motion->axes[1] = 0;
    motion->axes[2] = 0;
    cro_target_Battle_cursorconfigure_072c10(motion, position, destination, frames, heap);
    return motion;
}

struct StatusDisplay;
struct StatusDisplayOwner;
struct StatusDisplayController;
struct StatusDisplayResources;
struct StatusDisplayResourcesMethods {
    Byte reserved_00[52];
    void *(*model_resources)(StatusDisplayResources *);
};

struct StatusDisplayResources {
    const StatusDisplayResourcesMethods *methods;
};

struct StatusDisplayMethods {
    Byte reserved_00[160];
    unsigned (*show_condition)(StatusDisplay *);
};

struct StatusDisplayControllerMethods {
    Byte reserved_00[44];
    const SkillStatusCreature *(*creature)(StatusDisplayController *, unsigned);
    Byte reserved_30[236];
    unsigned (*can_show_special_condition)(StatusDisplayController *);
    Byte reserved_120[24];
    void *(*model_heap)(StatusDisplayController *, unsigned);
    Byte reserved_13c[8];
    StatusDisplayResources *(*resources)(StatusDisplayController *);
};

struct StatusDisplayController {
    const StatusDisplayControllerMethods *methods;
    Byte reserved_04[8];
    void *model_system;
    Byte reserved_10[176];
    void *model_context;
};

struct StatusModelPart;
struct StatusModelPartMethods {
    Byte reserved_00[136];
    void (*set_visible)(StatusModelPart *, int);
};
struct StatusModelPart {
    const StatusModelPartMethods *methods;
};

struct StatusDisplay {
    const StatusDisplayMethods *methods;
    Byte reserved_04[156];
    StatusDisplayOwner *display;
    Byte reserved_a4[16];
    StatusDisplayController *controller;
    unsigned slot;
    unsigned species;
    unsigned form;
    unsigned reserved_c4;
    StatusModelPart *primary_part;
    StatusModelPart *secondary_part;
    Byte reserved_d0[8];
    Byte model_visible;
    signed char effect_visible;
    Byte model_enabled;
    Byte use_primary_part;
    signed char secondary_visibility;
    Byte hide_model;
    Byte reserved_de[6];
    unsigned update_count;
    Byte reserved_e8;
    Byte model_ready;
    Byte reserved_ea[2];
    int requested_animation;
    Byte animation_pending;
    Byte reserved_f1[15];
    const void *appearance;
    Byte refresh_pending;
    Byte condition;
};

extern "C" void cro_target_Battle_conditionanimation_001638(StatusDisplayOwner *, int, int, unsigned);
extern "C" unsigned cro_target_Battle_conditionmode_0009d8(StatusDisplay *);
extern "C" void cro_target_Battle_conditionvisibility_000e48(StatusDisplayOwner *, unsigned);
extern "C" void cro_target_Battle_conditionstop_001640(StatusDisplayOwner *, int);

// CRO file offset 0x700e4. Choose the condition animation and update its visibility.
extern "C" void battle_update_condition_display(StatusDisplay *state)
{
    if (!state->methods->show_condition(state))
        return;
    if (state->condition == 2) {
        cro_target_Battle_conditionanimation_001638(state->display, 2, -1, 0);
    } else {
        int animation = state->requested_animation;
        if (animation != -1) {
            cro_target_Battle_conditionanimation_001638(state->display, animation, -1, 0);
        } else if (state->controller->methods->can_show_special_condition(state->controller)
                   && state->slot == 1 && cro_target_Battle_conditionmode_0009d8(state) != 17) {
            cro_target_Battle_conditionanimation_001638(state->display, 4, -1, 0);
        } else {
            cro_target_Battle_conditionvisibility_000e48(state->display, 1);
            return cro_target_Battle_conditionstop_001640(state->display, -1);
        }
    }
    return cro_target_Battle_conditionvisibility_000e48(state->display, 0);
}

struct StatusSimpleParam {
    unsigned short species;
    Byte form;
    Byte variant;
    Byte sex;
    Byte flags;
    void *extra;
};

struct StatusModelLoad {
    void *heap;
    void *work_heap;
    void *allocator;
    Byte retain;
    Byte preload;
    Byte deferred;
};

struct StatusModelRequest {
    void *context;
    StatusSimpleParam *pokemon;
    StatusModelLoad *load;
    void *model_heap;
    void *resources;
};

struct StatusInitialization {
    unsigned reserved_00;
    StatusSimpleParam pokemon;
    StatusModelLoad load;
    StatusModelRequest model;
};

extern "C" const void *cro_target_Battle_statuscore_07b618(const SkillStatusCreature *);
extern "C" void *cro_target_Battle_statusworkheap_000578(unsigned);
extern "C" void cro_target_Battle_statussimpleparam_001628(StatusSimpleParam *, const void *);
extern "C" void cro_target_Battle_statusloadmodel_001630(StatusDisplay *, void *, StatusModelRequest *);
extern "C" float cro_target_Battle_statusapplyscale_0701c0(StatusDisplay *);
extern "C" void cro_target_Battle_statusapplycondition_0700e4(StatusDisplay *);
extern "C" const void *cro_target_Battle_statuslookupappearance_03684c(StatusDisplayController *,
    unsigned, unsigned);

// CRO file offset 0x6ff70. Load the selected creature model and initialize its appearance.
extern "C" void battle_initialize_status_display(StatusDisplay *state, unsigned slot)
{
    StatusDisplayController *controller = state->controller;
    const void *pokemon = cro_target_Battle_statuscore_07b618(controller->methods->creature(controller, slot));
    __schedule_barrier();
    StatusInitialization request;
    request.load.retain = 0;
    request.load.preload = 0;
    request.load.heap = 0;
    request.load.work_heap = 0;
    request.load.allocator = 0;
    request.load.deferred = 0;

    controller = state->controller;
    request.load.heap = controller->methods->model_heap(controller, state->slot);
    void *work_heap = cro_target_Battle_statusworkheap_000578(7);
    request.load.retain = 0;
    request.load.preload = 1;
    request.pokemon.species = 0;
    __schedule_barrier();
    request.load.work_heap = work_heap;
    request.pokemon.form = 0;
    request.pokemon.sex = 0;
    __schedule_barrier();
    request.pokemon.variant = 0;
    request.pokemon.flags = 0;
    request.pokemon.extra = 0;
    cro_target_Battle_statussimpleparam_001628(&request.pokemon, pokemon);

    request.model.pokemon = 0;
    request.model.load = 0;
    request.model.model_heap = 0;
    request.model.resources = 0;
    StatusDisplayController *model_controller = state->controller;
    __schedule_barrier();
    request.model.context = model_controller->model_context;
    __schedule_barrier();
    request.model.pokemon = &request.pokemon;
    __schedule_barrier();
    request.model.load = &request.load;
    controller = state->controller;
    request.model.model_heap = controller->methods->model_heap(controller, state->slot);
    controller = state->controller;
    StatusDisplayResources *resources = controller->methods->resources(controller);
    request.model.resources = resources->methods->model_resources(resources);
    cro_target_Battle_statusloadmodel_001630(state, state->controller->model_system, &request.model);

    state->species = request.pokemon.species;
    state->form = request.pokemon.form;
    state->update_count = 0;
    state->model_ready = 0;
    state->animation_pending = 0;
    state->refresh_pending = 0;
    controller = state->controller;
    state->condition = cro_target_Battle_skillpanelcondition_07ff34(
        controller->methods->creature(controller, static_cast<Byte>(state->slot)));
    cro_target_Battle_statusapplyscale_0701c0(state);
    cro_target_Battle_statusapplycondition_0700e4(state);
    state->appearance = cro_target_Battle_statuslookupappearance_03684c(
        state->controller, state->species, state->form);
}

extern "C" int cro_target_Battle_scalestat_0903c4(const SkillStatusCreature *, unsigned);
extern "C" unsigned cro_target_Battle_scalecolor_0003d8(unsigned, unsigned);
extern "C" void cro_target_Battle_scalemodel_001648(StatusDisplay *, float);

// CRO file offset 0x701c0. Pick the status model's scale from its condition and stats.
extern "C" float battle_scale_status_display(StatusDisplay *state)
{
    const unsigned visible = state->methods->show_condition(state);
    float scale = 1.0f;
    if (visible) {
        if (cro_target_Battle_conditionmode_0009d8(state) != 0) {
            cro_target_Battle_scalemodel_001648(state, scale);
        } else {
            const float reduced_scale = 0.5f;
            switch (state->condition) {
            case 3:
                scale = 0.0f;
                break;
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
                scale = reduced_scale;
                break;
            case 0:
            default: {
                StatusDisplayController *controller = state->controller;
                const SkillStatusCreature *creature =
                    controller->methods->creature(controller, static_cast<Byte>(state->slot));
                const unsigned maximum = static_cast<unsigned>(static_cast<float>(
                    cro_target_Battle_scalestat_0903c4(creature, 14)));
                const unsigned current = static_cast<unsigned>(static_cast<float>(
                    cro_target_Battle_scalestat_0903c4(creature, 13)));
                const unsigned color = cro_target_Battle_scalecolor_0003d8(current, maximum);
                if (color == 2 || color == 3)
                    scale = reduced_scale;
                break;
            }
            }

            cro_target_Battle_scalemodel_001648(state, scale);
            return scale;
        }
    }
    return scale;
}

extern "C" void cro_target_Battle_setstatusmodelvisible_001650(StatusDisplay *, int);
extern "C" void cro_target_Battle_setstatuseffectvisible_001658(StatusDisplay *, int);

// CRO file offset 0x702d8. Update the model, its effect, and both attached parts.
extern "C" void battle_update_status_model_visibility(StatusDisplay *state)
{
    if (state->hide_model) {
        cro_target_Battle_setstatusmodelvisible_001650(state, 0);
        if (state->model_visible == 1 && state->model_enabled == 1
            && state->effect_visible == 1 && state->use_primary_part == 0) {
            cro_target_Battle_setstatuseffectvisible_001658(state, 1);
        } else {
            cro_target_Battle_setstatuseffectvisible_001658(state, 0);
        }
        StatusModelPart *primary = state->primary_part;
        if (primary)
            primary->methods->set_visible(primary, 0);
        StatusModelPart *secondary = state->secondary_part;
        if (secondary)
            return secondary->methods->set_visible(secondary, 0);
        return;
    }

    if (state->use_primary_part == 1) {
        cro_target_Battle_setstatusmodelvisible_001650(state, 0);
        cro_target_Battle_setstatuseffectvisible_001658(state, 0);
        StatusModelPart *primary = state->primary_part;
        if (primary) {
            const bool hide_primary = state->model_visible != 1 || state->model_enabled != 1;
            if (hide_primary)
                primary->methods->set_visible(primary, 0);
            else
                primary->methods->set_visible(primary, 1);
        }
        StatusModelPart *secondary = state->secondary_part;
        if (secondary)
            return secondary->methods->set_visible(secondary, 0);
    } else if (state->model_visible == 1 && state->model_enabled == 1) {
        cro_target_Battle_setstatusmodelvisible_001650(state, 1);
        cro_target_Battle_setstatuseffectvisible_001658(state, state->effect_visible);
        StatusModelPart *primary = state->primary_part;
        if (primary)
            primary->methods->set_visible(primary, 0);
        StatusModelPart *secondary = state->secondary_part;
        if (secondary)
            return secondary->methods->set_visible(secondary, state->secondary_visibility);
    } else {
        cro_target_Battle_setstatusmodelvisible_001650(state, 0);
        cro_target_Battle_setstatuseffectvisible_001658(state, 0);
        StatusModelPart *primary = state->primary_part;
        if (primary)
            primary->methods->set_visible(primary, 0);
        StatusModelPart *secondary = state->secondary_part;
        if (secondary)
            return secondary->methods->set_visible(secondary, 0);
    }
}

struct EventStatusView;
struct EventStatusViewMethods {
    unsigned reserved_00[6];
    void (*release)(EventStatusView *);
    unsigned reserved_1c;
    unsigned (*busy)(EventStatusView *);
};
struct EventStatusView {
    const EventStatusViewMethods *methods;
    Byte reserved_04[172];
    Byte phase;
    void *cursor;
};

extern "C" void cro_target_Battle_eventviewvisible_001468(EventStatusView *, unsigned);
extern "C" void cro_target_Battle_eventcursorvisible_0014d0(void *, unsigned, unsigned);

// CRO file offset 0x708b8. Store the phase and update model or cursor visibility.
extern "C" void battle_set_event_status_view_phase(EventStatusView *view, unsigned phase)
{
    if (view->phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    view->phase = phase;
    if (phase == 0)
        return;
    if (phase == 1)
        return cro_target_Battle_eventviewvisible_001468(view, 1);
    if (phase == 2)
        return;
    if (phase == 3)
        return cro_target_Battle_eventcursorvisible_0014d0(view->cursor, 0, 3);
    if (phase == 4)
        return cro_target_Battle_eventviewvisible_001468(view, 0);
}

struct PromptParentHeaps {
    void *parent_heap;
    void *secondary_heap;
};

struct PromptSceneConfig {
    PromptParentHeaps heaps;
    unsigned reserved_08;
    void *file_manager;
    void *view_context;
    void *view_input;
    void *view_layout;
    void *view_resources;
    Byte play_move_sound;
    Byte allow_cancel;
    signed char input_enabled;
    Byte view_mode;
    unsigned view_options[2];
    Byte flags_2c[2];
};

struct PromptSceneHeap;
struct PromptSceneHeapMethods {
    unsigned reserved_00;
    void (*release)(PromptSceneHeap *);
};
struct PromptSceneHeap {
    const PromptSceneHeapMethods *methods;
    unsigned reserved_04;
    void *allocator;
    Byte reserved_0c[24];
};

struct PromptKeyRepeat;
struct PromptKeyRepeatMethods {
    unsigned reserved_00;
    void (*release)(PromptKeyRepeat *);
};
struct PromptKeyRepeat {
    const PromptKeyRepeatMethods *methods;
    Byte storage[24];
};

struct PromptScene {
    unsigned reserved_00;
    unsigned lifecycle_step;
    Byte reserved_08[16];
    unsigned view_descriptor;
    PromptSceneConfig *config;
    PromptSceneHeap *heap;
    void *backing_heap;
    EventStatusView *view;
    Byte phase;
    Byte reserved_2d[3];
    void *view_memory;
    Byte skip_view;
    Byte reserved_35[3];
    PromptKeyRepeat *key_repeat;
    unsigned selection;
};

extern "C" void cro_target_Battle_promptviewphase_0708b8(EventStatusView *, unsigned);
extern "C" void cro_target_Battle_promptinput_000708(EventStatusView *, int);
extern "C" void cro_target_Battle_promptexclusivekeys_000f00(EventStatusView *, unsigned);
extern "C" void *cro_target_Battle_promptcreateheap_000270(void *, int, int, unsigned, bool, const char *);
extern "C" void *cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" PromptSceneHeap *cro_target_Battle_promptheapctor_0006f0(void *);
extern "C" void cro_target_Battle_promptlocalheap_0006f8(PromptSceneHeap *, PromptParentHeaps, unsigned, unsigned);
extern "C" PromptKeyRepeat *cro_target_Battle_promptrepeatctor_000da8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_promptsetphase_070a00(PromptScene *, unsigned);
extern "C" void cro_target_Battle_promptupdatetree_000700(EventStatusView *);
extern "C" unsigned cro_target_Battle_promptcanrelease_09aa10(EventStatusView *);
extern "C" void cro_target_Battle_promptfreememory_000288(void *);
extern "C" void cro_target_Battle_promptdeleteheap_000268(void *);

struct PromptArchiveAllocator;
struct PromptArchiveAllocatorMethods {
    unsigned reserved_00[13];
    void *(*archive_heap)(PromptArchiveAllocator *);
};
struct PromptArchiveAllocator {
    const PromptArchiveAllocatorMethods *methods;
};

struct PromptArchiveOpen {
    unsigned name;
    unsigned archive_id;
    Byte priority;
    void *file_heap;
    Byte language;
    void *work_heap;
    Byte flags[3];
    unsigned options[4];
};

struct PromptArchiveLoadWork {
    void *heap;
    unsigned reserved;
};

struct PromptArchiveLoad {
    unsigned name;
    unsigned archive_id;
    unsigned file_id;
    Byte language;
    Byte priority;
    void **destination;
    unsigned reserved_14[2];
    void *allocator;
    unsigned alignment;
    PromptArchiveLoadWork work;
    Byte flags;
    unsigned options[3];
};

struct PromptArchiveClose {
    unsigned name;
    unsigned archive_id;
    Byte priority;
    void *heap;
    Byte flags;
    unsigned options[2];
};

struct PromptViewRequest {
    PromptSceneHeap *heap;
    void *context;
    unsigned *descriptor;
    void *buffer;
    void *resources;
    unsigned options[2];
    void *input;
    void *layout;
    unsigned mode;
    Byte play_sound;
};

union PromptBuildScratch {
    struct {
        void *manager;
        union {
            PromptArchiveOpen open;
            PromptArchiveLoad load;
            PromptArchiveClose close;
        } request;
    } archive;
    PromptViewRequest view;
};

extern "C" void cro_target_Battle_promptopenarchive_000728(void *, const volatile PromptArchiveOpen *);
extern "C" unsigned cro_target_Battle_promptarchiveopened_000730(void *, unsigned);
extern "C" void cro_target_Battle_promptloadarchive_000738(void *, const volatile PromptArchiveLoad *);
extern "C" unsigned cro_target_Battle_promptarchiveloaded_000740(void *, void **);
extern "C" void cro_target_Battle_promptclosearchive_000748(void *, const volatile PromptArchiveClose *);
extern "C" unsigned cro_target_Battle_promptarchiveclosed_000750(void *, unsigned);
extern "C" void cro_target_Battle_promptfilloptions_076000(unsigned *, unsigned);
extern "C" EventStatusView *cro_target_Battle_promptviewctor_09aedc(void *, const volatile PromptViewRequest *);
extern "C" unsigned cro_target_Battle_promptviewready_09aa68(EventStatusView *);

static __forceinline void *prompt_archive_heap(PromptScene *scene)
{
    PromptArchiveAllocator *const allocator = static_cast<PromptArchiveAllocator *>(scene->heap->allocator);
    return allocator->methods->archive_heap(allocator);
}

// CRO file offset 0x44778. Load the prompt archive and create its view.
extern "C" unsigned battle_load_yes_no_view(PromptScene *scene)
{
    if (!scene->heap)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!scene->config)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!scene->config->view_context)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!scene->config->file_manager)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    PromptBuildScratch scratch;
    scratch.archive.manager = scene->config->file_manager;
    unsigned step = scene->lifecycle_step;
    switch (step) {
    case 0: {
        volatile PromptArchiveOpen &request = scratch.archive.request.open;
        request.flags[0] = 0;
        request.name = 0;
        request.flags[1] = 0;
        request.priority = 16;
        request.file_heap = 0;
        request.language = 255;
        request.work_heap = 0;
        request.flags[2] = 1;
        request.options[0] = 0;
        request.options[1] = 0;
        request.options[2] = 0;
        request.options[3] = 0;
        request.archive_id = 67;
        request.file_heap = prompt_archive_heap(scene);
        request.work_heap = prompt_archive_heap(scene);
        cro_target_Battle_promptopenarchive_000728(scratch.archive.manager, &request);
        step = 1;
        // Poll immediately after queuing the request.
    }
    case 1:
        if (!cro_target_Battle_promptarchiveopened_000730(scratch.archive.manager, 67))
            break;
        // Fall through once the archive is open.
    case 2: {
        volatile PromptArchiveLoad &request = scratch.archive.request.load;
        request.name = 0;
        request.language = 255;
        request.priority = 16;
        request.reserved_14[0] = 0;
        request.reserved_14[1] = 0;
        request.allocator = 0;
        request.alignment = 4;
        request.work.heap = 0;
        request.flags = 0;
        request.options[0] = 0;
        request.destination = &scene->view_memory;
        request.work.reserved = 0;
        request.options[1] = 0;
        request.file_id = 11;
        request.options[2] = 0;
        request.archive_id = 67;
        request.allocator = scene->heap->allocator;
        void *const work_heap = prompt_archive_heap(scene);
        request.alignment = 128;
        const PromptArchiveLoadWork work = {work_heap, 0};
        scratch.archive.request.load.work = work;
        cro_target_Battle_promptloadarchive_000738(scratch.archive.manager, &request);
        step = 3;
        // Poll immediately after queuing the request.
    }
    case 3:
        if (!cro_target_Battle_promptarchiveloaded_000740(scratch.archive.manager, &scene->view_memory))
            break;
        // Fall through once the data is loaded.
    case 4: {
        volatile PromptArchiveClose &request = scratch.archive.request.close;
        request.name = 0;
        request.options[1] = 0;
        request.priority = 16;
        request.heap = 0;
        request.flags = 1;
        request.options[0] = 0;
        request.archive_id = 67;
        request.heap = prompt_archive_heap(scene);
        cro_target_Battle_promptclosearchive_000748(scratch.archive.manager, &request);
        step = 5;
        // Poll immediately after queuing the request.
    }
    case 5:
        if (!cro_target_Battle_promptarchiveclosed_000750(scratch.archive.manager, 67))
            break;
        // Fall through once the archive is closed.
    case 6:
        if (!scene->skip_view) {
            volatile PromptViewRequest &request = scratch.view;
            request.heap = 0;
            request.descriptor = 0;
            request.buffer = 0;
            request.resources = 0;
            request.context = 0;
            request.input = 0;
            request.layout = 0;
            request.play_sound = 0;
            request.mode = 1;
            cro_target_Battle_promptfilloptions_076000(scratch.view.options, static_cast<unsigned>(-1));
            request.descriptor = &scene->view_descriptor;
            request.buffer = scene->view_memory;
            request.context = scene->config->view_context;
            request.heap = scene->heap;
            request.resources = scene->config->view_resources;
            request.input = scene->config->view_input;
            request.layout = scene->config->view_layout;
            request.options[0] = scene->config->view_options[0];
            request.options[1] = scene->config->view_options[1];
            request.play_sound = scene->config->play_move_sound;
            request.mode = scene->config->view_mode;
            void *memory = cro_target_Battle_promptallocate_000210(200, scene->heap->allocator);
            scene->view = memory ? cro_target_Battle_promptviewctor_09aedc(memory, &request) : 0;
            if (!scene->view)
                cro_target_Battle_four_000188(0, 0, 0, 0);
        }
        step = 7;
        // Poll the newly created view.
    case 7:
        if (scene->view && !cro_target_Battle_promptviewready_09aa68(scene->view))
            break;
        // Fall through when the view is ready or skipped.
    case 8:
        return 2;
    default:
        break;
    }
    scene->lifecycle_step = step;
    return 0;
}

// CRO file offset 0x442c0. Bind the Yes/No frame configuration and its local heap.
extern "C" void battle_bind_yes_no_frame(PromptScene *scene, PromptSceneConfig *config)
{
    if (!config)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    scene->config = config;

    const unsigned zero = 0;
    config->flags_2c[1] = zero;
    const char *const heap_name = "BattleUIYesNoFrame";
    config->flags_2c[0] = zero;
    void *backing_heap = cro_target_Battle_promptcreateheap_000270(
        scene->config->heaps.parent_heap, -2, 4096, zero, zero, heap_name);
    scene->backing_heap = backing_heap;
    void *heap_memory = cro_target_Battle_promptallocate_000210(sizeof(PromptSceneHeap), backing_heap);
    PromptSceneHeap *const heap = heap_memory ? cro_target_Battle_promptheapctor_0006f0(heap_memory) : 0;
    scene->heap = heap;
    cro_target_Battle_promptlocalheap_0006f8(heap, scene->config->heaps, 102400, 102400);

    void *repeat_memory = cro_target_Battle_promptallocate_000210(sizeof(PromptKeyRepeat), scene->heap->allocator);
    PromptKeyRepeat *const key_repeat = repeat_memory
        ? cro_target_Battle_promptrepeatctor_000da8(repeat_memory, 1, 0) : 0;
    scene->key_repeat = key_repeat;
    return cro_target_Battle_promptsetphase_070a00(scene, 1);
}

static __forceinline unsigned update_yes_no_view(PromptScene *scene)
{
    if (!scene->view)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_promptupdatetree_000700(scene->view);
    return 0;
}

// CRO file offset 0x443a4. Advance the Yes/No frame and update its view.
extern "C" unsigned battle_update_yes_no_frame(PromptScene *scene)
{
    if (scene->phase == 1)
        cro_target_Battle_promptsetphase_070a00(scene, 2);
    if (scene->phase == 2 && scene->view->phase == 2)
        cro_target_Battle_promptsetphase_070a00(scene, 3);
    if (scene->phase == 4) {
        EventStatusView *const view = scene->view;
        if (!view->methods->busy(view))
            cro_target_Battle_promptsetphase_070a00(scene, 5);
    }
    if (scene->phase == 5 && scene->view->phase == 4)
        cro_target_Battle_promptsetphase_070a00(scene, 6);
    if (scene->phase == 6)
        return 2;
    return update_yes_no_view(scene);
}

// CRO file offset 0x4467c. Publish the prompt selection and release the frame.
extern "C" unsigned battle_release_yes_no_frame(PromptScene *scene)
{
    const unsigned state = scene->lifecycle_step;
    if (state == 0 ? !scene->view || cro_target_Battle_promptcanrelease_09aa10(scene->view) : state == 1) {
        scene->config->flags_2c[0] = scene->selection;
        scene->config->flags_2c[1] = 1;
        PromptKeyRepeat *const repeat = scene->key_repeat;
        if (repeat) {
            repeat->methods->release(repeat);
            scene->key_repeat = 0;
        }
        EventStatusView *const view = scene->view;
        if (view) {
            view->methods->release(view);
            scene->view = 0;
        }
        if (scene->view_memory) {
            cro_target_Battle_promptfreememory_000288(scene->view_memory);
            scene->view_memory = 0;
        }
        PromptSceneHeap *const heap = scene->heap;
        if (heap) {
            heap->methods->release(heap);
            scene->heap = 0;
        }
        cro_target_Battle_promptdeleteheap_000268(scene->backing_heap);
        return 2;
    }
    static_cast<volatile PromptScene *>(scene)->lifecycle_step = state;
    return 0;
}

// CRO file offset 0x70a00. Update the yes/no prompt and its input at each scene phase.
extern "C" void battle_dispatch_prompt_phase(PromptScene *scene, unsigned phase)
{
    scene->phase = phase;
    if (phase == 1)
        return;
    if (phase == 2) {
        if (scene->view) {
            cro_target_Battle_promptviewphase_0708b8(scene->view, 1);
            cro_target_Battle_promptinput_000708(scene->view, 0);
            return cro_target_Battle_promptexclusivekeys_000f00(scene->view, 1);
        }
        return;
    }
    if (phase == 3)
        return cro_target_Battle_promptinput_000708(scene->view, scene->config->input_enabled);
    if (phase == 4)
        return cro_target_Battle_promptinput_000708(scene->view, 0);
    if (phase == 5 && scene->view) {
        cro_target_Battle_promptinput_000708(scene->view, 0);
        return cro_target_Battle_promptviewphase_0708b8(scene->view, 3);
    }
}

struct PromptSelectionListener;
struct PromptSelectionMethods {
    Byte reserved_00[8];
    void (*select)(PromptSelectionListener *, unsigned);
};
struct PromptSelectionListener {
    const PromptSelectionMethods *methods;
};
struct PromptSelection {
    Byte reserved_00[52];
    unsigned selected_action;
};
struct PromptResponder {
    Byte reserved_00[140];
    PromptSelectionListener *listener;
    Byte reserved_90[24];
    unsigned selected;
    Byte reserved_ac[12];
    PromptSelection *choices[2];
};

extern "C" void cro_target_Battle_promptselect_067d5c(PromptResponder *, unsigned);

struct PromptButton;
struct PromptVectorInput;
struct PromptInputContext;

extern "C" unsigned cro_target_Battle_prompttrigger_0006b0(PromptButton *, unsigned, unsigned);
extern "C" void cro_target_Battle_promptupdaterepeat_000db0(
    PromptKeyRepeat *, PromptVectorInput *, unsigned, unsigned, PromptButton *);
extern "C" unsigned cro_target_Battle_promptisrepeat_000db8(PromptKeyRepeat *, unsigned);
extern "C" unsigned cro_target_Battle_promptprevious_07096c(PromptResponder *);
extern "C" unsigned cro_target_Battle_promptnext_070948(PromptResponder *);
extern "C" void cro_target_Battle_promptconfirm_070990(PromptResponder *, unsigned);
extern "C" void cro_target_Battle_promptmovesound_000dc0(unsigned, unsigned, int, unsigned);

// CRO file offset 0x44484. Handle confirmation, cancellation, and repeated movement.
extern "C" void battle_handle_yes_no_input(
    PromptScene *scene, PromptResponder *responder, PromptButton *button,
    PromptVectorInput *direction, const PromptInputContext *input_context)
{
    if (!responder)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!direction)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!input_context)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    if (scene->phase != 3)
        return;

    if (scene->config->allow_cancel == 1 && cro_target_Battle_prompttrigger_0006b0(button, 32, 0))
        return cro_target_Battle_promptconfirm_070990(responder, 1);
    if (cro_target_Battle_prompttrigger_0006b0(button, 16, 0))
        return cro_target_Battle_promptconfirm_070990(responder, responder->selected);

    cro_target_Battle_promptupdaterepeat_000db0(scene->key_repeat, direction, responder->selected, 0, 0);
    if (cro_target_Battle_promptisrepeat_000db8(scene->key_repeat, 4)) {
        if (!cro_target_Battle_promptprevious_07096c(responder))
            return;
    } else {
        if (!cro_target_Battle_promptisrepeat_000db8(scene->key_repeat, 8))
            return;
        if (!cro_target_Battle_promptnext_070948(responder))
            return;
    }

    if (scene->config->play_move_sound == 1)
        return cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
}

// CRO file offset 0x70990. Notify the prompt listener, select an entry, and start its button action.
extern "C" void battle_select_prompt_option(PromptResponder *responder, unsigned index)
{
    if (index >= 2)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    PromptSelectionListener *listener = responder->listener;
    if (listener)
        listener->methods->select(listener, index);
    cro_target_Battle_promptselect_067d5c(responder, index);
    void *manager = cro_target_Battle_skilldialogmanager_0010c8(responder);
    return cro_target_Battle_skillbuttonstart_001588(manager, responder->choices[index]->selected_action);
}

struct CarouselBattleSource;
struct CarouselBattleSourceMethods {
    Byte reserved_00[44];
    const SkillStatusCreature *(*creature)(CarouselBattleSource *, unsigned);
    Byte reserved_30[76];
    unsigned (*format)(CarouselBattleSource *);
    Byte reserved_80[12];
    unsigned (*rules)(CarouselBattleSource *);
    Byte reserved_90[60];
    unsigned (*alternate_start)(CarouselBattleSource *);
};

struct CarouselBattleSource {
    const CarouselBattleSourceMethods *methods;
    unsigned reserved_04;
    struct CarouselDeviceManager *input;
};

struct CarouselEligibleEntry {
    unsigned short participant;
    Byte reserved_02[10];
};

struct BattleMenuCarousel {
    unsigned reserved_00;
    CarouselBattleSource *source;
    unsigned reserved_08;
    void *view;
    unsigned layout_index;
    void *layout;
    void *parts[4];
    unsigned pane_ids[4];
    int frame;
    Byte mode;
    Byte reserved_3d[3];
    unsigned stage;
    int selected;
    int participant_count;
    int initial_duration;
    int elapsed;
    int selection_count;
    unsigned final_stage;
    int active_duration;
    CarouselEligibleEntry entries[56];
};

extern "C" void cro_target_Battle_carouselclear_071600(BattleMenuCarousel *);
extern "C" unsigned cro_target_Battle_carouselnext_071438(BattleMenuCarousel *, unsigned);
extern "C" void cro_target_Battle_carouselrender_07102c(BattleMenuCarousel *);
extern "C" unsigned long long cro_target_Battle_carouseldivmod_000528(int, int);
extern "C" void cro_target_Battle_carouselstep_070eb8(BattleMenuCarousel *);
struct CarouselButton;
extern "C" CarouselButton *cro_target_Battle_carouselbutton_000640(CarouselDeviceManager *, unsigned char);
extern "C" unsigned cro_target_Battle_carouseltrigger_0006b0(CarouselButton *, unsigned, unsigned);

// CRO file offset 0x42ef0. Start or advance the menu carousel on its frame timer.
extern "C" void battle_update_menu_carousel(BattleMenuCarousel *state)
{
    const unsigned mode = state->mode;
    if (mode == 0 || mode == 3)
        return;

    const int frame = static_cast<int>(static_cast<unsigned>(state->frame) + 1);
    state->frame = frame;
    if (mode == 1) {
        if (frame < 150)
            return;

        const unsigned stage = cro_target_Battle_carouselnext_071438(state, state->stage);
        if (stage != state->stage) {
            state->stage = stage;
            state->elapsed = 0;
        } else if (state->elapsed >= state->active_duration) {
            state->elapsed = state->active_duration - 1;
        }
        state->mode = 2;
        state->frame = 0;
        return cro_target_Battle_carouselrender_07102c(state);
    }

    if (mode == 2) {
        CarouselButton *const button = cro_target_Battle_carouselbutton_000640(state->source->input, 0);
        if (cro_target_Battle_carouseltrigger_0006b0(button, 64, 0) || state->frame >= 120) {
            cro_target_Battle_carouselstep_070eb8(state);
            state->frame = 0;
        }
    }
}

static __forceinline int advance_carousel_index(int index, int count)
{
    const int next = static_cast<int>(static_cast<unsigned>(index) + 1);
    return static_cast<int>(cro_target_Battle_carouseldivmod_000528(next, count) >> 32);
}

// CRO file offset 0x70eb8. Step the menu carousel and render the resulting stage.
extern "C" void battle_step_menu_carousel(BattleMenuCarousel *state)
{
    cro_target_Battle_carouselclear_071600(state);
    const unsigned stage = state->stage;
    switch (stage) {
    case 0: {
        const int elapsed = static_cast<int>(static_cast<unsigned>(state->elapsed) + 1);
        state->elapsed = elapsed;
        const int selected = advance_carousel_index(state->selected, state->selection_count);
        const int duration = state->initial_duration;
        state->selected = selected;
        __schedule_barrier();
        if (elapsed < duration)
            break;
        state->stage = cro_target_Battle_carouselnext_071438(state, 1);
        state->elapsed = 0;
        break;
    }
    case 2: {
        const int elapsed = static_cast<int>(static_cast<unsigned>(state->elapsed) + 1);
        state->elapsed = elapsed;
        const int selected = advance_carousel_index(state->selected, state->selection_count);
        const int duration = state->active_duration;
        state->selected = selected;
        __schedule_barrier();
        if (elapsed < duration)
            break;
        state->stage = cro_target_Battle_carouselnext_071438(state, 3);
        state->elapsed = 0;
        break;
    }
    case 1:
    case 3:
    case 4: {
        state->stage = cro_target_Battle_carouselnext_071438(state, stage + 1);
        const int selected = advance_carousel_index(state->selected, state->selection_count);
        state->elapsed = 0;
        state->selected = selected;
        break;
    }
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10: {
        const int elapsed = static_cast<int>(static_cast<unsigned>(state->elapsed) + 1);
        state->elapsed = elapsed;
        const int selected = advance_carousel_index(state->selected, state->selection_count);
        const int duration = state->active_duration;
        state->selected = selected;
        __schedule_barrier();
        if (elapsed < duration)
            break;
        state->stage = cro_target_Battle_carouselnext_071438(state, state->stage + 1);
        state->elapsed = 0;
        break;
    }
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        break;
    }
    return cro_target_Battle_carouselrender_07102c(state);
}

extern "C" unsigned cro_target_Battle_carouselavailable_042024(BattleMenuCarousel *, int);
extern "C" unsigned cro_target_Battle_carouselduration_087f80(unsigned, unsigned);
extern "C" void *cro_target_Battle_carousellayout_000650(void *, unsigned);
extern "C" void *cro_target_Battle_carouselpart_000658(void *, unsigned);

// CRO file offset 0x71438. Find an available stage or rebuild the list of eligible participants.
extern "C" unsigned battle_select_carousel_stage(BattleMenuCarousel *state, int stage)
{
    if (stage < 11) {
        do {
            if (cro_target_Battle_carouselavailable_042024(state, stage))
                return stage;
        } while (++stage < 11);
    }

    state->active_duration = 0;
    for (int index = 0; index < state->participant_count; ++index) {
        CarouselBattleSource *source = state->source;
        const SkillStatusCreature *creature = source->methods->creature(source, static_cast<Byte>(index));
        if (creature && !cro_target_Battle_skillpanelfainted_091660(creature)) {
            const int count = state->active_duration;
            __schedule_barrier();
            state->entries[count].participant = index;
            const int next = state->active_duration + 1;
            __schedule_barrier();
            state->active_duration = next;
        }
    }
    return state->final_stage;
}

// CRO file offset 0x714f0. Initialize carousel timing and bind the four layout parts.
extern "C" void battle_initialize_menu_carousel(BattleMenuCarousel *state)
{
    CarouselBattleSource *source = state->source;
    const unsigned rules = source->methods->rules(source);
    source = state->source;
    unsigned (*format_query)(CarouselBattleSource *) = source->methods->format;
    __schedule_barrier();
    const unsigned format = format_query(source);
    state->initial_duration = cro_target_Battle_carouselduration_087f80(format, rules);

    source = state->source;
    if (source->methods->alternate_start(source))
        state->final_stage = 0;
    else
        state->final_stage = 1;
    state->selection_count = 2;
    source = state->source;
    const unsigned participant_format = source->methods->format(source);
    if (participant_format == 1 || participant_format == 2)
        state->participant_count = 4;
    else
        state->participant_count = 2;

    const unsigned initial_stage = state->final_stage;
    const unsigned zero = 0;
    state->frame = zero;
    state->stage = initial_stage;
    state->selected = zero;
    __schedule_barrier();
    state->elapsed = zero;
    state->layout_index = zero;
    void *layout = cro_target_Battle_carousellayout_000650(state->view, zero);
    state->layout = layout;
    state->parts[0] = cro_target_Battle_carouselpart_000658(layout, 100);
    state->parts[1] = cro_target_Battle_carouselpart_000658(state->layout, 101);
    state->parts[2] = cro_target_Battle_carouselpart_000658(state->layout, 99);
    state->parts[3] = cro_target_Battle_carouselpart_000658(state->layout, 98);
    state->pane_ids[0] = 20;
    state->pane_ids[1] = 21;
    state->pane_ids[2] = 19;
    state->pane_ids[3] = 18;
    return cro_target_Battle_carouselclear_071600(state);
}

struct FormUpdateCreature {
    unsigned char reserved[569];
    unsigned char form;
};

struct FormUpdateRoster;
struct FormUpdateRosterMethods {
    unsigned reserved[11];
    FormUpdateCreature *(*get_creature)(FormUpdateRoster *, unsigned);
};

struct FormUpdateRoster {
    const FormUpdateRosterMethods *methods;
};

struct FormUpdateView;
struct FormUpdateViewMethods {
    unsigned reserved[40];
    unsigned (*can_update)(FormUpdateView *);
};

struct FormUpdateView {
    const FormUpdateViewMethods *methods;
    unsigned char reserved_004[156];
    void *model;
    unsigned char reserved_0a4[16];
    FormUpdateRoster *roster;
    unsigned slot;
    unsigned species;
    unsigned current_form;
};

extern "C" const void *cro_target_Battle_formcore_07b618(const FormUpdateCreature *);
extern "C" unsigned char cro_target_Battle_formnumber_000510(const void *);
extern "C" void cro_target_Battle_changeform_0016d8(void *, unsigned char);

// CRO file offset 0x73654. Update the model form for the supported species when the form changes.
extern "C" void battle_update_model_form(FormUpdateView *view)
{
    if (!view->methods->can_update(view))
        return;

    FormUpdateRoster *roster = view->roster;
    FormUpdateCreature *creature = roster->methods->get_creature(roster, view->slot & 255);
    const void *core = cro_target_Battle_formcore_07b618(creature);
    const unsigned species = view->species;
    if (species != 681 && species != 778 && species != 774)
        return;

    if (view->current_form == creature->form)
        return;
    const unsigned char form = cro_target_Battle_formnumber_000510(core);
    view->current_form = form;
    cro_target_Battle_changeform_0016d8(view->model, form);
}

struct BattleSelectedSlotView;
typedef void (*BattleSlotSetupMethod)(BattleSelectedSlotView *, unsigned, unsigned,
                                     unsigned, unsigned, unsigned);

struct BattleSelectedSlotMethods {
    unsigned reserved_000[43];
    BattleSlotSetupMethod reset;
    BattleSlotSetupMethod configure;
    unsigned reserved_0b4[6];
    void (*set_active)(BattleSelectedSlotView *, unsigned);
};

struct BattleSelectedSlotView {
    const BattleSelectedSlotMethods *methods;
    unsigned char reserved_004[172];
    int selected;
    int related;
};

// CRO file offset 0x7372c. Reset the slot view, apply its defaults, and set its selection.
extern "C" void battle_set_selected_slot(BattleSelectedSlotView *view, int selected)
{
    const int selection = selected;
    __schedule_barrier();
    const unsigned zero = 0;
    view->methods->reset(view, zero, zero, zero, zero, zero);
    view->methods->configure(view, zero, 19, zero, zero, zero);
    view->selected = selection;
    view->related = -1;
    if (selection != -1)
        view->methods->set_active(view, 1);
    else
        view->methods->set_active(view, 0);
}

struct BattleAnimationView;
struct BattleAnimationViewMethods {
    unsigned reserved[40];
    unsigned (*is_ready)(BattleAnimationView *);
};

struct BattleAnimationView {
    const BattleAnimationViewMethods *methods;
    unsigned char reserved_004[219];
    unsigned char mode;
    unsigned char reserved_0e0[472];
    void *blink_model;
    unsigned char reserved_2bc[104];
    unsigned char animation_pending;
};

extern "C" void cro_target_Battle_setblink_001718(void *, unsigned);
extern "C" void cro_target_Battle_applyanimation_001720(BattleAnimationView *, unsigned);
extern "C" void *cro_target_Battle_getanimationmodel_000998(BattleAnimationView *);
extern "C" float cro_target_Battle_endframe_001728(const void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_animationrandom_0009b0(unsigned);
extern "C" void cro_target_Battle_setanimationframe_001730(BattleAnimationView *, unsigned, float);

// CRO file offset 0x76020. Apply an animation command and optionally choose its starting frame.
extern "C" void battle_apply_model_animation(BattleAnimationView *view, unsigned command, unsigned randomize)
{
    if (!view->methods->is_ready(view))
        return;

    view->animation_pending = 0;
    if (command == 4 || command == 65537 || command == 131073 || command == 196609 ||
        command == 327681 || command == 393217 || command == 458753 || command == 524289) {
        if (view->methods->is_ready(view))
            cro_target_Battle_setblink_001718(view->blink_model, 2);
    } else if (view->methods->is_ready(view)) {
        cro_target_Battle_setblink_001718(view->blink_model, 0);
    }

    cro_target_Battle_applyanimation_001720(view, command);
    if (!randomize)
        return;
    const float end_frame = cro_target_Battle_endframe_001728(
        cro_target_Battle_getanimationmodel_000998(view), 0, 31);
    if (end_frame != 0.0f) {
        const unsigned frame = cro_target_Battle_animationrandom_0009b0(static_cast<unsigned>(end_frame));
        cro_target_Battle_setanimationframe_001730(view, 0, static_cast<float>(static_cast<int>(frame)));
    }
}

extern "C" unsigned cro_target_Battle_currentanimation_0009d8(BattleAnimationView *);
extern "C" void cro_target_Battle_prepareanimation_000e10(BattleAnimationView *, unsigned, unsigned);
extern "C" float cro_target_Battle_secondaryendframe_001738(BattleAnimationView *);
extern "C" void cro_target_Battle_setsecondaryframe_001740(BattleAnimationView *, float);
extern "C" void cro_target_Battle_updateanimationmode_0009a0(BattleAnimationView *, unsigned, unsigned);
extern "C" float cro_target_Battle_updateanimationscale_0701c0(BattleAnimationView *);

// CRO file offset 0x7614c. Prepare the secondary animation and update its display scale.
extern "C" float battle_update_secondary_animation(BattleAnimationView *view, unsigned command, unsigned randomize)
{
    const unsigned random_start = randomize;
    __schedule_barrier();
    if (cro_target_Battle_currentanimation_0009d8(view) | command) {
        cro_target_Battle_prepareanimation_000e10(view, 0, command);
        const float zero = 0.0f;
        __schedule_barrier();
        if (random_start) {
            const float end_frame = cro_target_Battle_secondaryendframe_001738(view);
            if (end_frame != zero) {
                const unsigned frame = cro_target_Battle_animationrandom_0009b0(static_cast<unsigned>(end_frame));
                cro_target_Battle_setsecondaryframe_001740(view, static_cast<float>(static_cast<int>(frame)));
            }
        } else {
            cro_target_Battle_setsecondaryframe_001740(view, zero);
        }
    }

    if (view->mode == 1) {
        cro_target_Battle_updateanimationmode_0009a0(view, 0, 0);
        return cro_target_Battle_updateanimationscale_0701c0(view);
    }
    cro_target_Battle_updateanimationmode_0009a0(view, 1, 0);
    return cro_target_Battle_updateanimationscale_0701c0(view);
}

struct BattleVoicePosition {
    union {
        unsigned words[3];
        float coordinates[3];
    };
};

struct BattleVoiceActor;
struct BattleVoiceActorMethods {
    unsigned reserved_000[3];
    const BattleVoicePosition *(*get_position)(BattleVoiceActor *);
};
struct BattleVoiceActor {
    const BattleVoiceActorMethods *methods;
    Byte reserved_004[184];
    unsigned species;
    unsigned form;
};

struct BattleVoiceState;
struct BattleVoiceStateMethods {
    unsigned reserved_000[16];
    void *(*get_sound_state)(BattleVoiceState *);
    unsigned reserved_044[56];
    unsigned (*skip_voice)(BattleVoiceState *);
};
struct BattleVoiceState {
    const BattleVoiceStateMethods *methods;
    Byte reserved_004[236];
    BattleVoiceActor *actors[4];
    Byte reserved_100[432];
    Byte voice_event;
    Byte side_voice_event[2];
    Byte reserved_2b3;
    Byte side_voice_active[2];
    Byte reserved_2b6;
    signed char sound_state_option;
    Byte side_voice_position_set[2];
};

extern "C" void cro_target_Battle_playvoice_000ab0(Byte, unsigned short, Byte, unsigned, int);
extern "C" void cro_target_Battle_changevoiceposition_000920(Byte, const BattleVoicePosition *);
extern "C" void cro_target_Battle_changevoicepitch_000928(Byte, float);
extern "C" void cro_target_Battle_changevoicevolume_000930(Byte, float, unsigned);
extern "C" void cro_target_Battle_startvoiceevent_079260(void *, int);
extern "C" void cro_target_Battle_playvoiceid_0008a0(Byte, unsigned, int);

// CRO file offset 0x77070. Start the slot's voice and set its position, pitch, and volume.
extern "C" void battle_play_slot_voice(BattleVoiceState *state, unsigned slot, unsigned event, unsigned voice_type)
{
    if (state->methods->skip_voice(state))
        return;

    BattleVoiceActor *actor = state->actors[slot];
    const unsigned side = slot >> 1;
    const Byte channel = static_cast<Byte>(side);
    const unsigned species = actor->species;
    __schedule_barrier();
    cro_target_Battle_playvoice_000ab0(channel, static_cast<unsigned short>(species),
                                     static_cast<Byte>(actor->form), voice_type, 1);
    actor = state->actors[slot];
    const BattleVoicePosition *source = actor->methods->get_position(actor);
    const unsigned first = source->words[0];
    __schedule_barrier();
    const unsigned second = source->words[1];
    const unsigned third = source->words[2];
    BattleVoicePosition position;
    position.words[0] = first;
    __schedule_barrier();
    position.words[1] = second;
    position.words[2] = third;
    cro_target_Battle_changevoiceposition_000920(channel, &position);
    cro_target_Battle_changevoicepitch_000928(channel, 1.0f);
    cro_target_Battle_changevoicevolume_000930(channel, 1.0f, 0);
    state->side_voice_position_set[side] = 1;
    state->side_voice_active[side] = 1;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        state->side_voice_event[side] = 1;
        state->voice_event = 1;
    }
}

// CRO file offset 0x33410. Play a voice by ID and optionally lower the BGM volume.
extern "C" void battle_play_slot_voice_id(BattleVoiceState *state, Byte slot, unsigned voice_id, unsigned event)
{
    if (state->methods->skip_voice(state))
        return;

    const unsigned side = slot >> 1;
    cro_target_Battle_playvoiceid_0008a0(static_cast<Byte>(side), voice_id, 0);
    state->side_voice_position_set[side] = 1;
    state->side_voice_active[side] = 0;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        state->side_voice_event[side] = 1;
        state->voice_event = 1;
    }
}

// CRO file offset 0x3584c. Start a voice by ID and set its 3D position.
extern "C" void battle_play_positional_voice_id(BattleVoiceState *state, unsigned slot, unsigned voice_id, unsigned event)
{
    if (state->methods->skip_voice(state))
        return;

    const unsigned side = slot >> 1;
    const Byte channel = static_cast<Byte>(side);
    cro_target_Battle_playvoiceid_0008a0(channel, voice_id, 1);
    BattleVoiceActor *actor = state->actors[slot];
    const BattleVoicePosition *source = actor->methods->get_position(actor);
    const float x = source->coordinates[0];
    const float y = source->coordinates[1];
    const float z = source->coordinates[2];
    __schedule_barrier();
    BattleVoicePosition position;
    position.coordinates[0] = x;
    position.coordinates[1] = y;
    position.coordinates[2] = z;
    cro_target_Battle_changevoiceposition_000920(channel, &position);
    cro_target_Battle_changevoicepitch_000928(channel, 1.0f);
    cro_target_Battle_changevoicevolume_000930(channel, 1.0f, 0);
    state->side_voice_position_set[side] = 1;
    state->side_voice_active[side] = 1;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        state->side_voice_event[side] = 1;
        state->voice_event = 1;
    }
}

// CRO file offset 0x3c1f8. Play the actor's voice without changing its 3D parameters.
extern "C" void battle_play_slot_voice_without_position(
    BattleVoiceState *state, Byte slot, unsigned event, unsigned voice_type)
{
    if (state->methods->skip_voice(state))
        return;

    const BattleVoiceActor *actor = state->actors[slot];
    const unsigned side = slot >> 1;
    cro_target_Battle_playvoice_000ab0(static_cast<Byte>(side), static_cast<unsigned short>(actor->species),
                                     static_cast<Byte>(actor->form), voice_type, 0);
    state->side_voice_position_set[side] = 1;
    state->side_voice_active[side] = 0;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        state->side_voice_event[side] = 1;
        state->voice_event = 1;
    }
}

struct BattleFormationSlotLevel {
    Byte reserved_000[260];
    Byte position_level;
};

struct BattleFormationLevels;

struct BattleFormationLevelMethods {
    unsigned reserved_000[31];
    unsigned (*get_mode)(BattleFormationLevels *);
};

struct BattleFormationLevels {
    const BattleFormationLevelMethods *methods;
    Byte reserved_004[236];
    const BattleFormationSlotLevel *slots[4];
};

// CRO file offset 0x76c54. Select a position-table level for the formation.
extern "C" Byte battle_get_formation_level(BattleFormationLevels *formation, unsigned side)
{
    switch (formation->methods->get_mode(formation)) {
    case 0:
        if (side)
            return formation->slots[1]->position_level;
        return formation->slots[0]->position_level;
    case 1:
        if (side) {
            const int partner = formation->slots[3]->position_level;
            const int lead = formation->slots[1]->position_level;
            if (lead < partner)
                return partner;
            return lead;
        } else {
            const int partner = formation->slots[2]->position_level;
            const int lead = formation->slots[0]->position_level;
            if (lead < partner)
                return partner;
            return lead;
        }
    case 2: {
        const BattleFormationSlotLevel *first = formation->slots[0];
        __schedule_barrier();
        const BattleFormationSlotLevel *second = formation->slots[1];
        Byte level = first->position_level;
        Byte candidate = second->position_level;
        level = candidate < level ? level : candidate;
        __schedule_barrier();
        candidate = formation->slots[2]->position_level;
        level = candidate < level ? level : candidate;
        __schedule_barrier();
        candidate = formation->slots[3]->position_level;
        level = candidate < level ? level : candidate;
        __schedule_barrier();
        return level;
    }
    case 3:
        if (side) {
            const int partner = formation->slots[3]->position_level;
            const int lead = formation->slots[1]->position_level;
            if (lead < partner)
                return partner;
            return lead;
        }
        return formation->slots[0]->position_level;
    default:
        return 1;
    }
}

struct BattleSlotResource;

struct BattleSlotResourceMethods {
    unsigned reserved_000;
    void (*destroy)(BattleSlotResource *);
    unsigned reserved_008[3];
    void (*set_position)(BattleSlotResource *, float, float, float);
    unsigned reserved_018[7];
    void (*set_scale)(BattleSlotResource *, float, float, float);
    unsigned reserved_038[9];
    void (*set_rotation)(BattleSlotResource *, float, float, float);
    unsigned reserved_060[10];
    void (*set_enabled)(BattleSlotResource *, int);
    unsigned reserved_08c[20];
    void (*initialize)(BattleSlotResource *, void *, void *, unsigned);
    unsigned reserved_0e0;
    void (*release)(BattleSlotResource *);
    void (*set_mode)(BattleSlotResource *, unsigned);
    void (*prepare_detach)(BattleSlotResource *);
};

struct BattleSlotResource {
    const BattleSlotResourceMethods *methods;
    unsigned char reserved_004[164];
    int allocation_index;
};

struct BattleSlotResources {
    void *buffers[3];
    BattleSlotResource *tracked[3];
    BattleSlotResource *extra;
};

struct BattleResourceBitmap {
    unsigned word_count;
    unsigned *words;
};

struct BattleResourceOwner;

struct BattleResourceGroups {
    unsigned reserved_000;
    void ***entries;
    const int *entry_counts;
    unsigned reserved_00c;
    int group_count;
};

struct BattleResourceOwnerMethods {
    unsigned reserved_000[81];
    void *(*get_group_context)(BattleResourceOwner *);
    void *(*resolve_heap)(BattleResourceOwner *, void *);
};

struct BattleResourceOwner {
    const BattleResourceOwnerMethods *methods;
    unsigned char reserved_004[140];
    void *resource_context;
    unsigned char reserved_094[72];
    void *resource_list;
    void *group_manager;
    unsigned char reserved_0e4[68];
    BattleResourceBitmap *bitmap;
    unsigned char reserved_12c[40];
    BattleResourceGroups *primary_groups;
    BattleResourceGroups *secondary_groups;
    BattleResourceGroups *auxiliary_groups;
    unsigned char reserved_160[12];
    void *heap;
    unsigned char reserved_170[4];
    BattleSlotResources slots[2];
};

// CRO file offset 0x76d68. Forward the enable value to the active slot's resources.
extern "C" void battle_set_slot_resources_enabled(BattleResourceOwner *owner, int enabled)
{
    const unsigned slot_index = owner->heap ? 0 : 1;
    BattleSlotResources &slot = owner->slots[slot_index];
    for (int index = 0; index < 3; ++index) {
        BattleSlotResource *resource = slot.tracked[index];
        if (resource)
            resource->methods->set_enabled(resource, enabled);
    }

    BattleSlotResource *extra = slot.extra;
    if (extra)
        extra->methods->set_enabled(extra, enabled);
}

extern "C" void cro_target_Battle_visitprimaryresource_000988(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_visitsecondaryresource_001100(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_visitauxiliaryresource_001198(void *, void *, void *, unsigned);

template <int group_limit, void (*visit)(void *, void *, void *, unsigned)>
static __forceinline void visit_scene_resource_groups(
    BattleResourceOwner *owner, void *context, BattleResourceGroups *const &source)
{
    int group = 0;
    do {
        const BattleResourceGroups *groups = source;
        if (group < groups->group_count) {
            void **entries = groups->entries[group];
            const int count = groups->entry_counts[group];
            if (entries && count > 0) {
                int entry = 0;
                do {
                    visit(owner->group_manager, context, entries[entry], 0);
                    ++entry;
                } while (entry < count);
            }
        }
        ++group;
    } while (group < group_limit);
}

// CRO file offset 0x76de0. Visit the three resource tables in order.
extern "C" void battle_visit_scene_resources(BattleResourceOwner *owner)
{
    void *context = owner->methods->get_group_context(owner);
    visit_scene_resource_groups<32, cro_target_Battle_visitprimaryresource_000988>(
        owner, context, owner->primary_groups);
    visit_scene_resource_groups<32, cro_target_Battle_visitsecondaryresource_001100>(
        owner, context, owner->secondary_groups);
    visit_scene_resource_groups<5, cro_target_Battle_visitauxiliaryresource_001198>(
        owner, context, owner->auxiliary_groups);
}

extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_freeslotbuffer_000288(void *);
extern "C" BattleSlotResource *cro_target_Battle_slotresourceallocate_000210(unsigned, void *);
extern "C" BattleSlotResource *cro_target_Battle_slotresourceconstruct_07437c(
    BattleSlotResource *, BattleResourceOwner *);
extern "C" void cro_target_Battle_slotresourceattach_000800(void *, BattleSlotResource *, unsigned);
extern "C" void cro_target_Battle_slotresourcedetach_000a50(void *, BattleSlotResource *);

template <bool configured>
static __forceinline void allocate_slot_resource(
    BattleResourceOwner *owner, BattleSlotResources *slot, unsigned index)
{
    void *heap = owner->heap;
    __schedule_barrier();
    BattleResourceBitmap *bitmap = owner->bitmap;
    unsigned allocation;
    const unsigned count = bitmap->word_count;
    if (count) {
        unsigned *words = bitmap->words;
        for (unsigned word = 0; word < count; ++word) {
            const unsigned used = words[word];
            if (used == ~0u)
                continue;
            for (int bit = 0; bit < 32; ++bit) {
                if (!(used & (1u << bit))) {
                    allocation = word * 32 + bit;
                    __schedule_barrier();
                    words[word] = used | (1u << bit);
                    goto reserved;
                }
            }
        }
    }
    cro_target_Battle_three_0001b8(0, 0, 0);
    allocation = ~0u;
    __schedule_barrier();
reserved:
    if (allocation == ~0u)
        cro_target_Battle_three_0001b8(0, 0, 0);
    BattleSlotResource *resource =
        cro_target_Battle_slotresourceallocate_000210(220, owner->methods->resolve_heap(owner, heap));
    if (resource)
        resource = cro_target_Battle_slotresourceconstruct_07437c(resource, owner);
    slot->tracked[index] = resource;
    resource->methods->initialize(resource, slot->buffers[index], owner->resource_context, allocation);
    resource = slot->tracked[index];
    resource->methods->set_mode(resource, configured);
    if (configured) {
        resource = slot->tracked[index];
        resource->methods->set_position(resource, 0.0f, 0.0f, 5.0f);
        resource = slot->tracked[index];
        resource->methods->set_rotation(resource, 0.0f, 180.0f, 0.0f);
        resource = slot->tracked[index];
        resource->methods->set_scale(resource, 0.12f, 0.12f, 0.12f);
    }
    cro_target_Battle_slotresourceattach_000800(owner->resource_list, slot->tracked[index], 64);
}

// CRO file offset 0x786a4. Reserve a bitmap entry and install the scene resource.
extern "C" void battle_allocate_slot_resource(BattleResourceOwner *owner, BattleSlotResources *slot, unsigned index)
{
    allocate_slot_resource<false>(owner, slot, index);
}

// CRO file offset 0x787b8. Install a scene resource with its initial transform.
extern "C" void battle_allocate_configured_slot_resource(
    BattleResourceOwner *owner, BattleSlotResources *slot, unsigned index)
{
    allocate_slot_resource<true>(owner, slot, index);
}

// CRO file offset 0x7893c. Detach the tracked and extra resources for a slot.
extern "C" void battle_detach_slot_resources(BattleResourceOwner *owner, int slot_index)
{
    BattleSlotResources &slot = owner->slots[slot_index];
    int index = 0;
    do {
        BattleSlotResource *resource = slot.tracked[index];
        if (resource) {
            resource->methods->prepare_detach(resource);
            cro_target_Battle_slotresourcedetach_000a50(owner->resource_list, slot.tracked[index]);
        }
        ++index;
    } while (index < 3);

    BattleSlotResource *extra = slot.extra;
    if (extra) {
        extra->methods->prepare_detach(extra);
        cro_target_Battle_slotresourcedetach_000a50(owner->resource_list, slot.extra);
    }
}

struct BattleSceneArchive;
struct BattleSceneArchiveConfig;

struct BattleSceneArchiveConfigMethods {
    unsigned reserved_000[77];
    PromptArchiveAllocator *(*get_allocator)(BattleSceneArchiveConfig *);
};

struct BattleSceneArchiveConfig {
    const BattleSceneArchiveConfigMethods *methods;
    unsigned reserved_004[2];
    void *file_manager;
};

struct BattleSceneArchive {
    Byte reserved_000[1200];
    unsigned load_phase;
    Byte load_finished;
    Byte reserved_4b5[3];
    BattleSceneArchiveConfig *config;
    void *resource_view;
    void *archive_files[3];
};

extern "C" void cro_target_Battle_initializearchiveresources_04e528(void *, void *, void *, void *);
extern "C" void cro_target_Battle_initializearchiveview_04058c(BattleSceneArchive *);

// CRO file offset 0x789b4. Queue three archive files and initialize the view when they are ready.
extern "C" unsigned battle_load_scene_archive(BattleSceneArchive *scene)
{
    BattleSceneArchiveConfig *config = scene->config;
    PromptArchiveAllocator *allocator = config->methods->get_allocator(config);
    void *manager = scene->config->file_manager;
    unsigned phase = scene->load_phase;
    void **first_file = &scene->archive_files[0];
    void **second_file = &scene->archive_files[1];
    void **third_file = &scene->archive_files[2];
    __schedule_barrier();
    switch (phase) {
    case 0: {
        PromptArchiveLoad load;
        volatile PromptArchiveLoad &request = load;
        request.language = 255;
        __schedule_barrier();
        request.file_id = ~0u;
        request.name = 0;
        request.priority = 16;
        request.destination = 0;
        request.reserved_14[1] = 0;
        request.reserved_14[0] = 0;
        request.work.heap = 0;
        request.flags = 0;
        request.work.reserved = 0;
        request.options[0] = 0;
        request.options[1] = 0;
        request.archive_id = 97;
        request.options[2] = 0;
        load.allocator = allocator;
        load.alignment = 128;
        request.work.heap = allocator->methods->archive_heap(allocator);

        request.destination = first_file;
        request.file_id = 0;
        cro_target_Battle_promptloadarchive_000738(manager, &load);
        request.destination = second_file;
        request.file_id = 1;
        cro_target_Battle_promptloadarchive_000738(manager, &load);
        request.file_id = 3;
        request.destination = third_file;
        cro_target_Battle_promptloadarchive_000738(manager, &load);
        ++scene->load_phase;
        // Poll all three requests immediately after queuing them.
    }
    case 1: {
        if (!cro_target_Battle_promptarchiveloaded_000740(manager, first_file))
            return 0;
        if (!cro_target_Battle_promptarchiveloaded_000740(manager, second_file))
            return 0;
        if (!cro_target_Battle_promptarchiveloaded_000740(manager, third_file))
            return 0;
        void *view = scene->resource_view;
        __schedule_barrier();
        cro_target_Battle_initializearchiveresources_04e528(
            view, scene->archive_files[0], scene->archive_files[1], scene->archive_files[2]);
        cro_target_Battle_initializearchiveview_04058c(scene);
        scene->load_finished = 1;
        return 1;
    }
    }
    return 1;
}

// CRO file offset 0x76210. Release a slot's scene resources and clear its allocation bits.
extern "C" void battle_release_slot_resources(BattleResourceOwner *owner, int slot_index)
{
    int index = 0;
    const unsigned bit = 1;
    BattleSlotResources &slot = owner->slots[slot_index];
    do {
        BattleSlotResource *resource = slot.tracked[index];
        if (resource) {
            const int allocation = resource->allocation_index;
            BattleResourceBitmap *const bitmap = owner->bitmap;
            const int word = allocation / 32;
            __schedule_barrier();
            const int shift = allocation % 32;
            const unsigned flags = bitmap->words[word];
            if (!(flags & (bit << shift)))
                cro_target_Battle_three_0001b8(0, 0, 0);
            __schedule_barrier();
            const unsigned mask = bit << shift;
            bitmap->words[word] -= mask;
            slot.tracked[index]->methods->release(slot.tracked[index]);
            resource = slot.tracked[index];
            if (resource) {
                resource->methods->destroy(resource);
                __schedule_barrier();
                slot.tracked[index] = 0;
            }
        }
        ++index;
    } while (index < 3);

    BattleSlotResource *extra = slot.extra;
    if (extra) {
        extra->methods->release(extra);
        extra = slot.extra;
        if (extra) {
            extra->methods->destroy(extra);
            __schedule_barrier();
            slot.extra = 0;
        }
    }

    if (slot.buffers[0]) {
        cro_target_Battle_freeslotbuffer_000288(slot.buffers[0]);
        __schedule_barrier();
        slot.buffers[0] = 0;
    }
    if (slot.buffers[1]) {
        cro_target_Battle_freeslotbuffer_000288(slot.buffers[1]);
        __schedule_barrier();
        slot.buffers[1] = 0;
    }
    if (slot.buffers[2]) {
        cro_target_Battle_freeslotbuffer_000288(slot.buffers[2]);
        __schedule_barrier();
        slot.buffers[2] = 0;
    }
}

struct BattlePositionSelector;

struct BattlePositionSelectorMethods {
    unsigned reserved_000[31];
    int (*mode)(BattlePositionSelector *);
    unsigned reserved_080[62];
    unsigned (*is_preferred)(BattlePositionSelector *, unsigned);
};

struct BattlePositionSelector {
    const BattlePositionSelectorMethods *methods;
};

extern "C" const unsigned cro_address_Battle_0763d4;

// CRO file offset 0x76348. Compare position ranks or defer to the selector method.
extern "C" unsigned battle_is_position_preferred(BattlePositionSelector *selector, unsigned position, unsigned other)
{
    if (selector->methods->mode(selector) != 2)
        return selector->methods->is_preferred(selector, position);

    if (position == other || other == 255)
        return position == 0 || position == 3;

    union PositionRanks {
        unsigned word;
        unsigned char bytes[4];
    } ranks;
    ranks.word = cro_address_Battle_0763d4;
    return ranks.bytes[position] > ranks.bytes[other];
}

struct BattlePositionSource;

struct BattlePositionSourceMethods {
    unsigned reserved_000[11];
    unsigned (*lookup)(BattlePositionSource *, unsigned);
    unsigned reserved_030[19];
    int (*mode)(BattlePositionSource *);
};

struct BattlePositionSource {
    const BattlePositionSourceMethods *methods;
};

struct BattlePositionView {
    unsigned reserved_000;
    BattlePositionSource *source;
    unsigned char reserved_008[1360];
    void *position_state;
};

extern "C" void cro_target_Battle_updatepositionstate_03ecf0(void *, unsigned, unsigned, unsigned);

// CRO file offset 0x763d8. Resolve the position and pass its group to the position state.
extern "C" void battle_update_view_position(BattlePositionView *view, unsigned position)
{
    const int mode = view->source->methods->mode(view->source);
    const unsigned group = mode == 2 ? position != 0 : position & 1;
    const unsigned value = view->source->methods->lookup(view->source, position);
    return cro_target_Battle_updatepositionstate_03ecf0(view->position_state, group, position, value);
}

// CRO file offset 0xe1238. Handle adjusted prompt confirmation, cancellation and repeated movement.
extern "C" void battle_handle_adjusted_prompt_input(unsigned char *interface, PromptResponder *responder, PromptButton *button,
    PromptVectorInput *direction, const PromptInputContext *input_context)
{
    PromptScene *scene = reinterpret_cast<PromptScene *>(interface - 24);
    if (!responder)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!direction)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!input_context)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (scene->phase != 3)
        return;
    if (scene->config->allow_cancel == 1) {
        const bool cancel = cro_target_Battle_prompttrigger_0006b0(button, 32, 0) != 0;
        __nop();
        if (cancel)
            return cro_target_Battle_promptconfirm_070990(responder, 1);
    }
    const bool confirm = cro_target_Battle_prompttrigger_0006b0(button, 16, 0) != 0;
    __nop();
    if (confirm)
        return cro_target_Battle_promptconfirm_070990(responder, responder->selected);
    cro_target_Battle_promptupdaterepeat_000db0(scene->key_repeat, direction, responder->selected, 0, 0);
    const bool previous = cro_target_Battle_promptisrepeat_000db8(scene->key_repeat, 4) != 0;
    __nop();
    if (previous) {
        const bool moved = cro_target_Battle_promptprevious_07096c(responder) != 0;
        __nop();
        if (!moved)
            return;
    } else {
        const bool next = cro_target_Battle_promptisrepeat_000db8(scene->key_repeat, 8) != 0;
        __nop();
        if (!next)
            return;
        const bool moved = cro_target_Battle_promptnext_070948(responder) != 0;
        __nop();
        if (!moved)
            return;
    }
    if (scene->config->play_move_sound == 1)
        return cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
}

struct SkillInputDialog;
struct SkillInputDialogMethods {
    void *reserved[11];
    unsigned (*confirm)(SkillInputDialog *);
    unsigned (*move_up)(SkillInputDialog *, unsigned);
    unsigned (*move_down)(SkillInputDialog *, unsigned);
    unsigned (*move_left)(SkillInputDialog *, unsigned);
    unsigned (*move_right)(SkillInputDialog *, unsigned);
    unsigned (*grid_mode)(SkillInputDialog *);
    void *reserved68[2];
    int (*last_position)(SkillInputDialog *);
};
struct SkillInputDialog {
    const SkillInputDialogMethods *methods;
};
struct SkillInputConfig {
    unsigned char reserved[24];
    void *sound_context;
    unsigned char reserved28[36];
    unsigned char selected;
};
struct SkillInputScene {
    unsigned char reserved[28];
    SkillInputConfig *config;
    unsigned char reserved32[40];
    unsigned char phase;
    unsigned char reserved73[15];
    int count;
    unsigned char reserved92[88];
    unsigned char blocked;
};
struct SkillInputResponder {
    unsigned char reserved[1056];
    SkillInputDialog *dialog;
    unsigned char allow_tabs;
};
extern "C" unsigned cro_target_Battle_activateinputdialog_06eb4c(SkillInputDialog *, unsigned);
extern "C" int cro_target_Battle_readinputdialogposition_06eb0c(SkillInputDialog *);
extern "C" unsigned cro_target_Battle_inputbuttonrepeat_000e98(PromptButton *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_inputbuttonhold_0006a8(PromptButton *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_scenesoundenabled_06eb28(void *);
extern "C" void cro_target_Battle_refreshskillinput_06e5c4(SkillInputScene *, unsigned);

static __forceinline void play_skill_input_move_sound(SkillInputScene *scene)
{
    const bool enabled = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
    __nop();
    if (enabled) {
        cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
        __nop();
        __nop();
    }
}

// CRO file offset 0xe13fc. Route skill-dialog input and update its selected tab.
extern "C" unsigned battle_handle_skill_dialog_input(unsigned char *interface, SkillInputResponder *responder, PromptButton *buttons)
{
    SkillInputScene *scene = reinterpret_cast<SkillInputScene *>(interface - 24);
    if (scene->phase != 3 && (scene->phase != 7 || scene->blocked))
        return 0;
    SkillInputDialog *dialog = responder->dialog;
    if (!dialog)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const bool cancel = cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0) != 0;
    __nop();
    if (cancel) {
        const bool activated = cro_target_Battle_activateinputdialog_06eb4c(dialog, 0) != 0;
        __nop();
        if (activated)
            return 1;
    } else {
        const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
        __nop();
        if (confirm && dialog->methods->confirm(dialog))
            return 1;
    }
    if (dialog->methods->grid_mode(dialog)) {
        const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
        __nop();
        if (up) {
            if (dialog->methods->move_up(dialog, 0)) {
                const bool enabled = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
                __nop();
                if (enabled)
                    play_skill_input_move_sound(scene);
                return 1;
            }
        } else {
            const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
            __nop();
            if (down) {
                if (dialog->methods->move_down(dialog, 0)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            } else {
                const bool left = cro_target_Battle_prompttrigger_0006b0(buttons, 1, 0) != 0;
                __nop();
                if (left) {
                    if (dialog->methods->move_left(dialog, 0)) {
                        play_skill_input_move_sound(scene);
                        return 0;
                    }
                } else {
                    const bool right = cro_target_Battle_prompttrigger_0006b0(buttons, 2, 0) != 0;
                    __nop();
                    if (right && dialog->methods->move_right(dialog, 0)) {
                        play_skill_input_move_sound(scene);
                        return 1;
                    }
                }
            }
        }
    } else {
        const int position = cro_target_Battle_readinputdialogposition_06eb0c(dialog);
        const int last = dialog->methods->last_position(dialog);
        const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
        __nop();
        if (up && position <= 0) {
            if (dialog->methods->move_up(dialog, 1)) {
                play_skill_input_move_sound(scene);
                return 1;
            }
        } else if (cro_target_Battle_inputbuttonrepeat_000e98(buttons, 4, 0) && position > 0) {
            if (dialog->methods->move_up(dialog, 0)) {
                play_skill_input_move_sound(scene);
                return 1;
            }
        } else {
            const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
            __nop();
            if (down && last <= position) {
                if (dialog->methods->move_down(dialog, 1)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            } else if (cro_target_Battle_inputbuttonrepeat_000e98(buttons, 8, 0) && last > position) {
                if (dialog->methods->move_down(dialog, 0)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            }
        }
    }
    if (!responder->allow_tabs)
        return 0;
    const unsigned previous = scene->config->selected;
    const bool previous_tab = cro_target_Battle_prompttrigger_0006b0(buttons, 256, 0) != 0;
    __nop();
    if (previous_tab && scene->config->selected == 0) {
        scene->config->selected = scene->count - 1;
    } else {
        const bool repeated_previous = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 256, 0) != 0;
        __nop();
        if (repeated_previous && scene->config->selected) {
            --scene->config->selected;
        } else {
            const bool next_tab = cro_target_Battle_prompttrigger_0006b0(buttons, 512, 0) != 0;
            __nop();
            if (next_tab && scene->count - 1 <= scene->config->selected) {
                scene->config->selected = 0;
            } else {
                const bool repeated_next = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 512, 0) != 0;
                __nop();
                if (repeated_next && scene->count - 1 > scene->config->selected)
                    ++scene->config->selected;
            }
        }
    }
    if (scene->config->selected == previous)
        return 0;
    const bool enabled = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
    __nop();
    if (enabled)
        cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
    cro_target_Battle_refreshskillinput_06e5c4(scene, scene->config->selected);
    return 1;
}

struct SkillInputLoadContext {
    unsigned char reserved[108];
    void *button_context;
};
struct SkillInputParticipant {
    unsigned char reserved[25];
    unsigned char slot;
};
extern "C" unsigned cro_target_Battle_readskillinputdetail_06e940(void *, unsigned char *, unsigned, unsigned, void *);

// CRO file offset 0xe1950. Query skill input details for the participant and action.
extern "C" unsigned battle_query_skill_input_detail(unsigned char *interface, unsigned char *output, unsigned action, SkillInputParticipant *participant)
{
    SkillInputScene *scene = reinterpret_cast<SkillInputScene *>(interface - 24);
    if (!output) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 1;
    }
    if (!participant)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned slot = participant->slot;
    SkillInputLoadContext *load = static_cast<SkillInputLoadContext *>(scene->config->sound_context);
    return cro_target_Battle_readskillinputdetail_06e940(load, output, action, slot, load->button_context);
}

struct SceneScrollPhase {
    unsigned char reserved[16];
    unsigned char phase;
};
struct SceneScrollResponder {
    unsigned char reserved[560];
    unsigned limit;
    unsigned selected;
};
extern "C" unsigned cro_target_Battle_scrolldirectionrepeat_0010e0(PromptVectorInput *, unsigned);
extern "C" void cro_target_Battle_dispatchscrollinput_06cd58(SceneScrollResponder *, unsigned);

// CRO file offset 0xe19e0. Handle scroll cancellation and bounded repeated movement.
extern "C" unsigned battle_handle_scene_scroll_input(SceneScrollPhase *scene, SceneScrollResponder *responder,
    PromptButton *buttons, PromptVectorInput *direction)
{
    if (scene->phase != 3)
        return 0;
    if (cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0)) {
        cro_target_Battle_dispatchscrollinput_06cd58(responder, 0);
        return 1;
    }
    const unsigned selected = responder->selected;
    const unsigned limit = responder->limit;
    const bool next = cro_target_Battle_scrolldirectionrepeat_0010e0(direction, 2) != 0;
    __nop();
    if (next && limit > selected) {
        cro_target_Battle_dispatchscrollinput_06cd58(responder, 4);
        return 1;
    }
    if (cro_target_Battle_scrolldirectionrepeat_0010e0(direction, 1) && selected) {
        cro_target_Battle_dispatchscrollinput_06cd58(responder, 3);
        return 1;
    }
    return 0;
}

struct SceneHandoffInputView;
struct SceneHandoffButtonList {
    const unsigned *entries;
    unsigned short count;
};
struct SceneHandoffInputConfig {
    unsigned char reserved[40];
    SceneHandoffButtonList *buttons;
    unsigned char reserved44[9];
    unsigned char action;
    unsigned short button_id;
};
struct SceneHandoffInput {
    unsigned char reserved[28];
    SceneHandoffInputConfig *config;
    unsigned char reserved32[12];
    unsigned char phase;
    unsigned char reserved45[15];
    unsigned short selected_index;
};
extern "C" void cro_target_Battle_handoffinputdispatch_06c60c(SceneHandoffInputView *, unsigned, unsigned);
extern "C" void cro_target_Battle_handoffinputphase_06c674(SceneHandoffInput *, unsigned);
extern "C" void cro_target_Battle_handoffselectbutton_09f464(SceneHandoffInput *, unsigned);

// CRO file offset 0xe1aa8. Route the handoff dialog's cancel, confirm and directional inputs.
extern "C" void battle_handle_scene_handoff_input(unsigned char *interface, SceneHandoffInputView *view,
    PromptButton *buttons, PromptVectorInput *direction, const void *context)
{
    SceneHandoffInput *scene = reinterpret_cast<SceneHandoffInput *>(interface - 24);
    if (!view)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!direction)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (scene->phase != 3)
        return;
    if (cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0))
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 0, 0);
    const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
    __nop();
    if (confirm)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 1, 0);
    const bool alternate_confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 128, 0) != 0;
    __nop();
    if (alternate_confirm)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 1, 0);
    const bool previous = cro_target_Battle_inputbuttonhold_0006a8(buttons, 256, 0) != 0;
    __nop();
    if (previous)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 2, 0);
    const bool alternate_previous = cro_target_Battle_inputbuttonhold_0006a8(buttons, 1, 0) != 0;
    __nop();
    if (alternate_previous)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 2, 0);
    const bool next = cro_target_Battle_inputbuttonhold_0006a8(buttons, 512, 0) != 0;
    __nop();
    if (next)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 3, 0);
    const bool alternate_next = cro_target_Battle_inputbuttonhold_0006a8(buttons, 2, 0) != 0;
    __nop();
    if (alternate_next)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 3, 0);
}

// CRO file offset 0xe1c2c. Apply the selected handoff action and wrap the button index.
extern "C" unsigned battle_apply_scene_handoff_action(unsigned char *interface, void *, unsigned action)
{
    SceneHandoffInput *scene = reinterpret_cast<SceneHandoffInput *>(interface - 24);
    if (scene->phase != 3)
        return 0;
    scene->config->button_id = scene->config->buttons->entries[scene->selected_index] & 1023;
    switch (action) {
    case 0:
        scene->config->action = 0;
        cro_target_Battle_handoffinputphase_06c674(scene, 4);
        __nop();
        __nop();
        break;
    case 1:
        scene->config->action = 1;
        cro_target_Battle_handoffinputphase_06c674(scene, 4);
        __nop();
        __nop();
        break;
    case 2: {
        int index = scene->selected_index - 1;
        if (index < 0)
            index = scene->config->buttons->count - 1;
        cro_target_Battle_handoffselectbutton_09f464(scene, index);
        scene->selected_index = index;
        __nop();
        break;
    }
    case 3:
        ++scene->selected_index;
        if (scene->selected_index >= scene->config->buttons->count)
            scene->selected_index = 0;
        cro_target_Battle_handoffselectbutton_09f464(scene, scene->selected_index);
        break;
    default:
        break;
    }
    return 1;
}

struct SceneActorSoundConfig {
    unsigned char reserved[20];
    void *sound_context;
};
struct SceneActorInput {
    unsigned char reserved[28];
    SceneActorSoundConfig *config;
    unsigned char reserved32[8];
    unsigned char phase;
    unsigned char reserved41[147];
    PromptKeyRepeat *repeat;
};
struct SceneActorResponder {
    unsigned char reserved[168];
    int count;
    unsigned char reserved172[100];
    unsigned char phase;
    int selected;
};
extern "C" void cro_target_Battle_actorinputcommand_06bdd8(SceneActorResponder *, unsigned);
extern "C" unsigned cro_target_Battle_actorinputdetail_06bcf8(SceneActorResponder *);
extern "C" void cro_target_Battle_actorinputrefresh_06bba4(SceneActorResponder *);
extern "C" unsigned cro_target_Battle_actorcursoratstart_06bb90(SceneActorResponder *);
extern "C" unsigned cro_target_Battle_actorcursoratend_06ba2c(SceneActorResponder *);
extern "C" int cro_target_Battle_actorcursorstep_06bacc(SceneActorInput *, int, int, int, int, SceneActorResponder *, unsigned);
extern "C" void cro_target_Battle_actorcursormax_001158(PromptKeyRepeat *, int, int);
extern "C" unsigned cro_target_Battle_actorselectindex_06b918(SceneActorResponder *, int);
extern "C" unsigned cro_target_Battle_actorinputleft_06b8e4(SceneActorResponder *);
extern "C" unsigned cro_target_Battle_actorinputright_06b8c0(SceneActorResponder *);

// CRO file offset 0xe1d44. Handle actor selection, cursor movement and detail toggling.
extern "C" unsigned battle_handle_scene_actor_input(unsigned char *interface, SceneActorResponder *actor, PromptButton *buttons, PromptVectorInput *direction)
{
    SceneActorInput *scene = reinterpret_cast<SceneActorInput *>(interface - 24);
    if (!actor)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (scene->phase != 3)
        return 0;
    const bool cancel = cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0) != 0;
    __nop();
    if (cancel) {
        cro_target_Battle_actorinputcommand_06bdd8(actor, 18);
        __nop();
        __nop();
        return 1;
    }
    const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
    __nop();
    if (confirm) {
        if (cro_target_Battle_inputbuttonhold_0006a8(buttons, 256, 0)) {
            const bool handled = cro_target_Battle_actorinputdetail_06bcf8(actor) != 0;
            __nop();
            if (handled)
                return 1;
        } else {
            __nop();
            cro_target_Battle_actorinputrefresh_06bba4(actor);
            return 1;
        }
    }
    if (actor->phase == 2 || actor->phase == 4) {
        const int maximum = actor->count - 1;
        const int previous = actor->selected;
        int selected = previous;
        cro_target_Battle_actorcursormax_001158(scene->repeat, maximum, 0);
        cro_target_Battle_promptupdaterepeat_000db0(scene->repeat, direction, selected, 0, 0);
        const bool up = cro_target_Battle_promptisrepeat_000db8(scene->repeat, 4) != 0;
        __nop();
        if (up) {
            const unsigned wrap = cro_target_Battle_actorcursoratstart_06bb90(actor);
            selected = cro_target_Battle_actorcursorstep_06bacc(scene, selected, 0, maximum, -1, actor, wrap);
            __nop();
        } else {
            const bool down = cro_target_Battle_promptisrepeat_000db8(scene->repeat, 8) != 0;
            __nop();
            if (down) {
                const unsigned wrap = cro_target_Battle_actorcursoratend_06ba2c(actor);
                selected = cro_target_Battle_actorcursorstep_06bacc(scene, selected, 0, maximum, 1, actor, wrap);
            }
        }
        if (selected != previous) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound)
                cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
            cro_target_Battle_actorselectindex_06b918(actor, selected);
            __nop();
            __nop();
            return 1;
        }
    }
    const bool left = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 1, 0) != 0;
    __nop();
    if (left && actor->phase == 2) {
        const bool handled = cro_target_Battle_actorinputleft_06b8e4(actor) != 0;
        __nop();
        if (handled) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
                __nop();
                __nop();
            }
            return 1;
        }
    }
    const bool right = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 2, 0) != 0;
    __nop();
    if (!right || actor->phase != 3)
        return 0;
    const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
    __nop();
    if (sound)
        cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
    cro_target_Battle_actorinputright_06b8c0(actor);
    __nop();
    __nop();
    return 1;
}

struct SceneGridInputConfig {
    unsigned char reserved[16];
    void *sound_context;
    unsigned char reserved20[21];
    unsigned char group;
    unsigned char slot;
};
struct SceneGridInput {
    unsigned char reserved[28];
    SceneGridInputConfig *config;
    unsigned char reserved32[12];
    unsigned char phase;
};
struct SceneGridResponder {
    unsigned char reserved[208];
    struct {
        unsigned group;
        unsigned char reserved4[44];
    } entries[4];
};
extern "C" void cro_target_Battle_gridcancel_06a708(SceneGridResponder *);
extern "C" void cro_target_Battle_gridconfirm_06a6e4(SceneGridResponder *);
extern "C" unsigned cro_target_Battle_gridup_06a6b4(SceneGridResponder *);
extern "C" unsigned cro_target_Battle_griddown_06a684(SceneGridResponder *);
extern "C" unsigned cro_target_Battle_gridleft_06a654(SceneGridResponder *);
extern "C" unsigned cro_target_Battle_gridright_06a624(SceneGridResponder *);
extern "C" void cro_target_Battle_gridinputphase_06a73c(SceneGridInput *, unsigned);

// CRO file offset 0xe2090. Route cancel, confirm and movement to the active grid responder.
extern "C" unsigned battle_handle_scene_grid_input(unsigned char *interface, SceneGridResponder *responder, PromptButton *buttons)
{
    SceneGridInput *scene = reinterpret_cast<SceneGridInput *>(interface - 24);
    if (scene->phase != 4)
        return 0;
    if (cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0)) {
        cro_target_Battle_gridcancel_06a708(responder);
        return 1;
    }
    const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
    __nop();
    if (confirm) {
        cro_target_Battle_gridconfirm_06a6e4(responder);
        return 1;
    }
    const unsigned cue = 0x50005;
    const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
    if (up) {
        const bool changed = cro_target_Battle_gridup_06a6b4(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
    __nop();
    if (down) {
        const bool changed = cro_target_Battle_griddown_06a684(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    const bool left = cro_target_Battle_prompttrigger_0006b0(buttons, 1, 0) != 0;
    __nop();
    if (left) {
        const bool changed = cro_target_Battle_gridleft_06a654(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    const bool right = cro_target_Battle_prompttrigger_0006b0(buttons, 2, 0) != 0;
    __nop();
    if (right) {
        const bool changed = cro_target_Battle_gridright_06a624(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    return 0;
}

union SceneGridDirectionTable {
    struct Entry {
        unsigned direction;
        unsigned slot;
    } entries[4];
    float lanes[8];
};
extern "C" const SceneGridDirectionTable cro_address_Battle_0e22e8;

// CRO file offset 0xe2250. Map a grid direction to the selected slot and advance the phase.
extern "C" unsigned battle_apply_scene_grid_selection(unsigned char *interface, SceneGridResponder *responder, unsigned direction)
{
    SceneGridInput *scene = reinterpret_cast<SceneGridInput *>(interface - 24);
    if (scene->phase != 4)
        return 0;
    if (!direction) {
        scene->config->slot = reinterpret_cast<const unsigned char *>(responder)[365];
    } else {
        SceneGridDirectionTable table;
        const float value_0 = cro_address_Battle_0e22e8.lanes[0];
        const float value_1 = cro_address_Battle_0e22e8.lanes[1];
        const float value_2 = cro_address_Battle_0e22e8.lanes[2];
        const float value_3 = cro_address_Battle_0e22e8.lanes[3];
        const float value_4 = cro_address_Battle_0e22e8.lanes[4];
        const float value_5 = cro_address_Battle_0e22e8.lanes[5];
        const float value_6 = cro_address_Battle_0e22e8.lanes[6];
        const float value_7 = cro_address_Battle_0e22e8.lanes[7];
        table.lanes[0] = value_0;
        table.lanes[1] = value_1;
        table.lanes[2] = value_2;
        table.lanes[3] = value_3;
        table.lanes[4] = value_4;
        table.lanes[5] = value_5;
        table.lanes[6] = value_6;
        table.lanes[7] = value_7;
        const volatile SceneGridDirectionTable *local = &table;
        __schedule_barrier();
        #pragma unroll(0)
        for (int index = 0; index < 4; ++index) {
            if (local->entries[index].direction == direction) {
                const unsigned slot = local->entries[index].slot;
                scene->config->group = responder->entries[slot].group;
                scene->config->slot = slot;
                break;
            }
        }
    }
    cro_target_Battle_gridinputphase_06a73c(scene, 5);
    return 1;
}

struct ScenePageInputConfig {
    unsigned char reserved[20];
    void *sound_context;
};
struct ScenePageInput {
    unsigned char reserved[28];
    ScenePageInputConfig *config;
    unsigned char reserved32[28];
    unsigned page;
    unsigned count;
};
struct ScenePageResponder;
extern "C" void cro_target_Battle_pageinputdispatch_069d54(ScenePageResponder *, unsigned);

// CRO file offset 0xe22fc. Handle page cancellation and bounded left/right movement.
extern "C" unsigned battle_handle_scene_page_input(unsigned char *interface, void *, ScenePageResponder *responder, PromptButton *buttons)
{
    ScenePageInput *scene = reinterpret_cast<ScenePageInput *>(interface - 24);
    if (cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0) ||
        cro_target_Battle_prompttrigger_0006b0(buttons, 128, 0)) {
        cro_target_Battle_pageinputdispatch_069d54(responder, 0);
        return 1;
    }
    if (scene->count <= 1)
        return 0;
    if (scene->page) {
        const bool left = cro_target_Battle_inputbuttonhold_0006a8(buttons, 1, 0) != 0;
        __nop();
        bool previous = left;
        if (!left) {
            previous = cro_target_Battle_inputbuttonhold_0006a8(buttons, 256, 0) != 0;
            __nop();
        }
        if (previous) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound)
                cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
            cro_target_Battle_pageinputdispatch_069d54(responder, 2);
            return 1;
        }
    }
    if (scene->page < scene->count) {
        const bool right = cro_target_Battle_inputbuttonhold_0006a8(buttons, 2, 0) != 0;
        __nop();
        bool next = right;
        if (!right) {
            next = cro_target_Battle_inputbuttonhold_0006a8(buttons, 512, 0) != 0;
            __nop();
        }
        if (next) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound)
                cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
            cro_target_Battle_pageinputdispatch_069d54(responder, 3);
            return 1;
        }
    }
    return 0;
}

struct SceneNetworkFlags {
    unsigned char reserved[1128];
    unsigned char flags;
};
struct SceneNetworkState {
    void *game;
    unsigned char reserved[31092];
    SceneNetworkFlags *status;
};
struct SceneNetworkOwner {
    unsigned char reserved[16];
    void *active;
    SceneNetworkState *network;
    unsigned char reserved24[8];
    unsigned disconnect_checks;
};
extern "C" unsigned cro_target_Battle_isdisconnectednetid_001d68(void *, unsigned);
extern "C" void *cro_address_Battle_0e2520;
extern "C" bool cro_address_Battle_0e2524;

// CRO file offset 0xe2488. Count connected peers and promote the surviving network master.
extern "C" void battle_refresh_scene_network_master(unsigned char *interface)
{
    SceneNetworkOwner *owner = reinterpret_cast<SceneNetworkOwner *>(interface - 8);
    if (!owner->active || !owner->network)
        return;
    unsigned connected = 0;
    for (unsigned id = 0; id < 4; ++id) {
        if (!cro_target_Battle_isdisconnectednetid_001d68(owner->network->game, id))
            ++connected;
    }
    if (connected <= 1 && cro_address_Battle_0e2520)
        cro_address_Battle_0e2524 = true;
    ++owner->disconnect_checks;
    owner->network->status->flags |= 16;
}


extern "C" void battle_capture_set_skill_status_phase(SkillStatusSource *incoming_source, unsigned incoming_phase)
{
    SkillStatusSource *source = incoming_source;
    __schedule_barrier();
    unsigned phase = incoming_phase;
    __schedule_barrier();

    if (source->phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    source->phase = phase;
    if (phase == 0)
        return;
    if (phase == 1)
        return cro_target_Battle_skillvisibility_001468(source, 1);
    if (phase == 2)
        return;
    if (phase == 3) {
        SkillStatusCursorOwner *owner = source->cursor_owner;
        if (owner)
            return cro_target_Battle_skillcursorvisible_0014d0(owner->cursor, 0, 3);
        return;
    }
    if (phase == 4)
        return cro_target_Battle_skillinputenable_000708(source, 0);
}

extern "C" void battle_capture_set_event_status_view_phase(EventStatusView *incoming_view, unsigned incoming_phase)
{
    EventStatusView *view = incoming_view;
    __schedule_barrier();
    unsigned phase = incoming_phase;
    __schedule_barrier();

    if (view->phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    view->phase = phase;
    if (phase == 0)
        return;
    if (phase == 1)
        return cro_target_Battle_eventviewvisible_001468(view, 1);
    if (phase == 2)
        return;
    if (phase == 3)
        return cro_target_Battle_eventcursorvisible_0014d0(view->cursor, 0, 3);
    if (phase == 4)
        return cro_target_Battle_eventviewvisible_001468(view, 0);
}

extern "C" unsigned battle_capture_select_carousel_stage(BattleMenuCarousel *incoming_state, int incoming_stage)
{
    BattleMenuCarousel *state = incoming_state;
    __schedule_barrier();
    int stage = incoming_stage;
    __schedule_barrier();

    if (stage < 11) {
        do {
            if (cro_target_Battle_carouselavailable_042024(state, stage))
                return stage;
        } while (++stage < 11);
    }

    state->active_duration = 0;
    for (int index = 0; index < state->participant_count; ++index) {
        CarouselBattleSource *source = state->source;
        const SkillStatusCreature *creature = source->methods->creature(source, static_cast<Byte>(index));
        if (creature && !cro_target_Battle_skillpanelfainted_091660(creature)) {
            const int count = state->active_duration;
            __schedule_barrier();
            state->entries[count].participant = index;
            const int next = state->active_duration + 1;
            __schedule_barrier();
            state->active_duration = next;
        }
    }
    return state->final_stage;
}

extern "C" void battle_capture_update_skill_status(SkillStatusView *incoming_view, unsigned incoming_index)
{
    SkillStatusView *view = incoming_view;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();

    view->selection->index = index;
    cro_target_Battle_skillsync_09d0ec(view->source, index);
    const unsigned *selection = cro_target_Battle_skillselection_06f1b0(view->source);
    view->selection->selection = *selection;

    SkillStatusSource *source = view->source;
    if (source->skip_dialog)
        return;

    const SkillStatusRoster *roster = &source->roster;
    __schedule_barrier();
    SkillStatusDialog *dialog = source->dialog;
    const SkillStatusEntry *entry = &roster->entries[index];
    if (cro_target_Battle_skillegg_0015e0(*entry->creature, 2)) {
        Owner *message_view = view->selection->owner;
        void **messages = &message_view->messages;
        void *expander = message_view->expander;
        SkillStatusMessageBuffer *temporary = cro_target_Battle_skillalloc_000350(
            sizeof(SkillStatusMessageBuffer), view->heap->allocator, 1);
        if (temporary) {
            const unsigned length = cro_target_Battle_skilltextsize_000ea0(view->message);
            temporary = cro_target_Battle_skilltextctor_000260(temporary, length, view->heap->allocator);
        }
        cro_target_Battle_skillgettext_000ea8(messages, 48, temporary);
        cro_target_Battle_skillexpand_000d88(expander, view->message, temporary);
        if (temporary)
            temporary->methods->release(temporary);

        SkillStatusMessageBuffer *message = view->message;
        unsigned zero = 0;
        __schedule_barrier();
        if (!message)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        SkillStatusMessageBuffer *destination = static_cast<volatile SkillStatusView *>(view)->message;
        if (destination != message)
            cro_target_Battle_skillcopy_000e88(destination, message);
        unsigned dirty = 1;
        __schedule_barrier();
        view->flag_b4 = zero;
        view->flag_b5 = dirty;
        return;
    }

    cro_target_Battle_skilldialog_06e8bc(dialog, 1, 1);
    cro_target_Battle_skilldialog_06e8bc(dialog, 2, 1);
    cro_target_Battle_skilldialog_06e8bc(dialog, 3, 1);
    if (entry->variant == 1) {
        dialog->methods->show_message(dialog, 1, 30);
    } else if (entry->flag_06) {
        dialog->methods->show_message(dialog, 1, 31);
    } else if (cro_target_Battle_skillquery_091660(entry->creature)) {
        dialog->methods->show_message(dialog, 1, 29);
    } else {
        if (!entry)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        Subsystem *subsystem = view->selection->owner->subsystem;
        unsigned limit = entry->variant == 0 ?
            subsystem->methods->read_default_level(subsystem) :
            subsystem->methods->read_variant_level(subsystem);
        if (entry->level < limit)
            dialog->methods->show_message(dialog, 1, 28);
        else
            dialog->methods->show_message(dialog, 1, 27);
    }

    dialog->methods->show_message(dialog, 2, 32);
    dialog->methods->show_message(dialog, 3, 33);
    cro_target_Battle_skilldialog_06e8bc(dialog, 1, 1);
    cro_target_Battle_skilldialog_06e8bc(dialog, 3, 1);
    if (cro_target_Battle_skillactive_06e574(view->selection->owner) && view->selection->mode != 1)
        return cro_target_Battle_skilldialog_06e8bc(dialog, 2, 1);
    return cro_target_Battle_skilldialog_06e8bc(dialog, 2, 0);
}

extern "C" void battle_capture_play_slot_voice_without_position(BattleVoiceState *incoming_state, Byte incoming_slot, unsigned incoming_event, unsigned incoming_voice_type)
{
    BattleVoiceState *state = incoming_state;
    __schedule_barrier();
    Byte slot = incoming_slot;
    __schedule_barrier();
    unsigned event = incoming_event;
    __schedule_barrier();
    unsigned voice_type = incoming_voice_type;
    __schedule_barrier();

    if (state->methods->skip_voice(state))
        return;

    const BattleVoiceActor *actor = state->actors[slot];
    const unsigned side = slot >> 1;
    cro_target_Battle_playvoice_000ab0(static_cast<Byte>(side), static_cast<unsigned short>(actor->species),
                                     static_cast<Byte>(actor->form), voice_type, 0);
    state->side_voice_position_set[side] = 1;
    state->side_voice_active[side] = 0;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        state->side_voice_event[side] = 1;
        state->voice_event = 1;
    }
}

extern "C" void battle_capture_play_slot_voice_id(BattleVoiceState *incoming_state, Byte incoming_slot, unsigned incoming_voice_id, unsigned incoming_event)
{
    BattleVoiceState *state = incoming_state;
    __schedule_barrier();
    Byte slot = incoming_slot;
    __schedule_barrier();
    unsigned voice_id = incoming_voice_id;
    __schedule_barrier();
    unsigned event = incoming_event;
    __schedule_barrier();

    if (state->methods->skip_voice(state))
        return;

    const unsigned side = slot >> 1;
    cro_target_Battle_playvoiceid_0008a0(static_cast<Byte>(side), voice_id, 0);
    state->side_voice_position_set[side] = 1;
    state->side_voice_active[side] = 0;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        state->side_voice_event[side] = 1;
        state->voice_event = 1;
    }
}

extern "C" unsigned battle_capture_reverse_handle_skill_dialog_input(unsigned char *incoming_interface, SkillInputResponder *incoming_responder, PromptButton *incoming_buttons)
{
    PromptButton *buttons = incoming_buttons;
    __schedule_barrier();
    SkillInputResponder *responder = incoming_responder;
    __schedule_barrier();
    unsigned char *interface = incoming_interface;
    __schedule_barrier();

    SkillInputScene *scene = reinterpret_cast<SkillInputScene *>(interface - 24);
    if (scene->phase != 3 && (scene->phase != 7 || scene->blocked))
        return 0;
    SkillInputDialog *dialog = responder->dialog;
    if (!dialog)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const bool cancel = cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0) != 0;
    __nop();
    if (cancel) {
        const bool activated = cro_target_Battle_activateinputdialog_06eb4c(dialog, 0) != 0;
        __nop();
        if (activated)
            return 1;
    } else {
        const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
        __nop();
        if (confirm && dialog->methods->confirm(dialog))
            return 1;
    }
    if (dialog->methods->grid_mode(dialog)) {
        const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
        __nop();
        if (up) {
            if (dialog->methods->move_up(dialog, 0)) {
                const bool enabled = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
                __nop();
                if (enabled)
                    play_skill_input_move_sound(scene);
                return 1;
            }
        } else {
            const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
            __nop();
            if (down) {
                if (dialog->methods->move_down(dialog, 0)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            } else {
                const bool left = cro_target_Battle_prompttrigger_0006b0(buttons, 1, 0) != 0;
                __nop();
                if (left) {
                    if (dialog->methods->move_left(dialog, 0)) {
                        play_skill_input_move_sound(scene);
                        return 0;
                    }
                } else {
                    const bool right = cro_target_Battle_prompttrigger_0006b0(buttons, 2, 0) != 0;
                    __nop();
                    if (right && dialog->methods->move_right(dialog, 0)) {
                        play_skill_input_move_sound(scene);
                        return 1;
                    }
                }
            }
        }
    } else {
        const int position = cro_target_Battle_readinputdialogposition_06eb0c(dialog);
        const int last = dialog->methods->last_position(dialog);
        const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
        __nop();
        if (up && position <= 0) {
            if (dialog->methods->move_up(dialog, 1)) {
                play_skill_input_move_sound(scene);
                return 1;
            }
        } else if (cro_target_Battle_inputbuttonrepeat_000e98(buttons, 4, 0) && position > 0) {
            if (dialog->methods->move_up(dialog, 0)) {
                play_skill_input_move_sound(scene);
                return 1;
            }
        } else {
            const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
            __nop();
            if (down && last <= position) {
                if (dialog->methods->move_down(dialog, 1)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            } else if (cro_target_Battle_inputbuttonrepeat_000e98(buttons, 8, 0) && last > position) {
                if (dialog->methods->move_down(dialog, 0)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            }
        }
    }
    if (!responder->allow_tabs)
        return 0;
    const unsigned previous = scene->config->selected;
    const bool previous_tab = cro_target_Battle_prompttrigger_0006b0(buttons, 256, 0) != 0;
    __nop();
    if (previous_tab && scene->config->selected == 0) {
        scene->config->selected = scene->count - 1;
    } else {
        const bool repeated_previous = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 256, 0) != 0;
        __nop();
        if (repeated_previous && scene->config->selected) {
            --scene->config->selected;
        } else {
            const bool next_tab = cro_target_Battle_prompttrigger_0006b0(buttons, 512, 0) != 0;
            __nop();
            if (next_tab && scene->count - 1 <= scene->config->selected) {
                scene->config->selected = 0;
            } else {
                const bool repeated_next = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 512, 0) != 0;
                __nop();
                if (repeated_next && scene->count - 1 > scene->config->selected)
                    ++scene->config->selected;
            }
        }
    }
    if (scene->config->selected == previous)
        return 0;
    const bool enabled = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
    __nop();
    if (enabled)
        cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
    cro_target_Battle_refreshskillinput_06e5c4(scene, scene->config->selected);
    return 1;
}

extern "C" void battle_capture_reverse_release_slot_resources(BattleResourceOwner *incoming_owner, int incoming_slot_index)
{
    int slot_index = incoming_slot_index;
    __schedule_barrier();
    BattleResourceOwner *owner = incoming_owner;
    __schedule_barrier();

    int index = 0;
    const unsigned bit = 1;
    BattleSlotResources &slot = owner->slots[slot_index];
    do {
        BattleSlotResource *resource = slot.tracked[index];
        if (resource) {
            const int allocation = resource->allocation_index;
            BattleResourceBitmap *const bitmap = owner->bitmap;
            const int word = allocation / 32;
            __schedule_barrier();
            const int shift = allocation % 32;
            const unsigned flags = bitmap->words[word];
            if (!(flags & (bit << shift)))
                cro_target_Battle_three_0001b8(0, 0, 0);
            __schedule_barrier();
            const unsigned mask = bit << shift;
            bitmap->words[word] -= mask;
            slot.tracked[index]->methods->release(slot.tracked[index]);
            resource = slot.tracked[index];
            if (resource) {
                resource->methods->destroy(resource);
                __schedule_barrier();
                slot.tracked[index] = 0;
            }
        }
        ++index;
    } while (index < 3);

    BattleSlotResource *extra = slot.extra;
    if (extra) {
        extra->methods->release(extra);
        extra = slot.extra;
        if (extra) {
            extra->methods->destroy(extra);
            __schedule_barrier();
            slot.extra = 0;
        }
    }

    if (slot.buffers[0]) {
        cro_target_Battle_freeslotbuffer_000288(slot.buffers[0]);
        __schedule_barrier();
        slot.buffers[0] = 0;
    }
    if (slot.buffers[1]) {
        cro_target_Battle_freeslotbuffer_000288(slot.buffers[1]);
        __schedule_barrier();
        slot.buffers[1] = 0;
    }
    if (slot.buffers[2]) {
        cro_target_Battle_freeslotbuffer_000288(slot.buffers[2]);
        __schedule_barrier();
        slot.buffers[2] = 0;
    }
}

extern "C" void battle_capture_reverse_handle_scene_handoff_input(unsigned char *incoming_interface, SceneHandoffInputView *incoming_view, PromptButton *incoming_buttons, PromptVectorInput *incoming_direction, const void *incoming_context)
{
    const void *context = incoming_context;
    __schedule_barrier();
    PromptVectorInput *direction = incoming_direction;
    __schedule_barrier();
    PromptButton *buttons = incoming_buttons;
    __schedule_barrier();
    SceneHandoffInputView *view = incoming_view;
    __schedule_barrier();
    unsigned char *interface = incoming_interface;
    __schedule_barrier();

    SceneHandoffInput *scene = reinterpret_cast<SceneHandoffInput *>(interface - 24);
    if (!view)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!direction)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (scene->phase != 3)
        return;
    if (cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0))
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 0, 0);
    const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
    __nop();
    if (confirm)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 1, 0);
    const bool alternate_confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 128, 0) != 0;
    __nop();
    if (alternate_confirm)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 1, 0);
    const bool previous = cro_target_Battle_inputbuttonhold_0006a8(buttons, 256, 0) != 0;
    __nop();
    if (previous)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 2, 0);
    const bool alternate_previous = cro_target_Battle_inputbuttonhold_0006a8(buttons, 1, 0) != 0;
    __nop();
    if (alternate_previous)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 2, 0);
    const bool next = cro_target_Battle_inputbuttonhold_0006a8(buttons, 512, 0) != 0;
    __nop();
    if (next)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 3, 0);
    const bool alternate_next = cro_target_Battle_inputbuttonhold_0006a8(buttons, 2, 0) != 0;
    __nop();
    if (alternate_next)
        return cro_target_Battle_handoffinputdispatch_06c60c(view, 3, 0);
}

extern "C" unsigned battle_capture_reverse_handle_scene_actor_input(unsigned char *incoming_interface, SceneActorResponder *incoming_actor, PromptButton *incoming_buttons, PromptVectorInput *incoming_direction)
{
    PromptVectorInput *direction = incoming_direction;
    __schedule_barrier();
    PromptButton *buttons = incoming_buttons;
    __schedule_barrier();
    SceneActorResponder *actor = incoming_actor;
    __schedule_barrier();
    unsigned char *interface = incoming_interface;
    __schedule_barrier();

    SceneActorInput *scene = reinterpret_cast<SceneActorInput *>(interface - 24);
    if (!actor)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (scene->phase != 3)
        return 0;
    const bool cancel = cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0) != 0;
    __nop();
    if (cancel) {
        cro_target_Battle_actorinputcommand_06bdd8(actor, 18);
        __nop();
        __nop();
        return 1;
    }
    const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
    __nop();
    if (confirm) {
        if (cro_target_Battle_inputbuttonhold_0006a8(buttons, 256, 0)) {
            const bool handled = cro_target_Battle_actorinputdetail_06bcf8(actor) != 0;
            __nop();
            if (handled)
                return 1;
        } else {
            __nop();
            cro_target_Battle_actorinputrefresh_06bba4(actor);
            return 1;
        }
    }
    if (actor->phase == 2 || actor->phase == 4) {
        const int maximum = actor->count - 1;
        const int previous = actor->selected;
        int selected = previous;
        cro_target_Battle_actorcursormax_001158(scene->repeat, maximum, 0);
        cro_target_Battle_promptupdaterepeat_000db0(scene->repeat, direction, selected, 0, 0);
        const bool up = cro_target_Battle_promptisrepeat_000db8(scene->repeat, 4) != 0;
        __nop();
        if (up) {
            const unsigned wrap = cro_target_Battle_actorcursoratstart_06bb90(actor);
            selected = cro_target_Battle_actorcursorstep_06bacc(scene, selected, 0, maximum, -1, actor, wrap);
            __nop();
        } else {
            const bool down = cro_target_Battle_promptisrepeat_000db8(scene->repeat, 8) != 0;
            __nop();
            if (down) {
                const unsigned wrap = cro_target_Battle_actorcursoratend_06ba2c(actor);
                selected = cro_target_Battle_actorcursorstep_06bacc(scene, selected, 0, maximum, 1, actor, wrap);
            }
        }
        if (selected != previous) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound)
                cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
            cro_target_Battle_actorselectindex_06b918(actor, selected);
            __nop();
            __nop();
            return 1;
        }
    }
    const bool left = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 1, 0) != 0;
    __nop();
    if (left && actor->phase == 2) {
        const bool handled = cro_target_Battle_actorinputleft_06b8e4(actor) != 0;
        __nop();
        if (handled) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
                __nop();
                __nop();
            }
            return 1;
        }
    }
    const bool right = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 2, 0) != 0;
    __nop();
    if (!right || actor->phase != 3)
        return 0;
    const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
    __nop();
    if (sound)
        cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
    cro_target_Battle_actorinputright_06b8c0(actor);
    __nop();
    __nop();
    return 1;
}

extern "C" unsigned battle_capture_reverse_handle_scene_grid_input(unsigned char *incoming_interface, SceneGridResponder *incoming_responder, PromptButton *incoming_buttons)
{
    PromptButton *buttons = incoming_buttons;
    __schedule_barrier();
    SceneGridResponder *responder = incoming_responder;
    __schedule_barrier();
    unsigned char *interface = incoming_interface;
    __schedule_barrier();

    SceneGridInput *scene = reinterpret_cast<SceneGridInput *>(interface - 24);
    if (scene->phase != 4)
        return 0;
    if (cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0)) {
        cro_target_Battle_gridcancel_06a708(responder);
        return 1;
    }
    const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
    __nop();
    if (confirm) {
        cro_target_Battle_gridconfirm_06a6e4(responder);
        return 1;
    }
    const unsigned cue = 0x50005;
    const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
    if (up) {
        const bool changed = cro_target_Battle_gridup_06a6b4(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
    __nop();
    if (down) {
        const bool changed = cro_target_Battle_griddown_06a684(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    const bool left = cro_target_Battle_prompttrigger_0006b0(buttons, 1, 0) != 0;
    __nop();
    if (left) {
        const bool changed = cro_target_Battle_gridleft_06a654(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    const bool right = cro_target_Battle_prompttrigger_0006b0(buttons, 2, 0) != 0;
    __nop();
    if (right) {
        const bool changed = cro_target_Battle_gridright_06a624(responder) != 0;
        __nop();
        if (changed) {
            const bool sound = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
            __nop();
            if (sound) {
                cro_target_Battle_promptmovesound_000dc0(cue, 0, -1, 0);
                __nop();
                __nop();
            }
        }
        return 1;
    }
    return 0;
}

extern "C" void battle_capture_reverse_play_positional_voice_id(BattleVoiceState *incoming_state, unsigned incoming_slot, unsigned incoming_voice_id, unsigned incoming_event)
{
    unsigned event = incoming_event;
    __schedule_barrier();
    unsigned voice_id = incoming_voice_id;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    BattleVoiceState *state = incoming_state;
    __schedule_barrier();

    if (state->methods->skip_voice(state))
        return;

    const unsigned side = slot >> 1;
    const Byte channel = static_cast<Byte>(side);
    cro_target_Battle_playvoiceid_0008a0(channel, voice_id, 1);
    BattleVoiceActor *actor = state->actors[slot];
    const BattleVoicePosition *source = actor->methods->get_position(actor);
    const float x = source->coordinates[0];
    const float y = source->coordinates[1];
    const float z = source->coordinates[2];
    __schedule_barrier();
    BattleVoicePosition position;
    position.coordinates[0] = x;
    position.coordinates[1] = y;
    position.coordinates[2] = z;
    cro_target_Battle_changevoiceposition_000920(channel, &position);
    cro_target_Battle_changevoicepitch_000928(channel, 1.0f);
    cro_target_Battle_changevoicevolume_000930(channel, 1.0f, 0);
    state->side_voice_position_set[side] = 1;
    state->side_voice_active[side] = 1;
    if (event) {
        void *sound_state = state->methods->get_sound_state(state);
        cro_target_Battle_startvoiceevent_079260(sound_state, state->sound_state_option);
        state->side_voice_event[side] = 1;
        state->voice_event = 1;
    }
}

extern "C" void battle_capture_reverse_detach_slot_resources(BattleResourceOwner *incoming_owner, int incoming_slot_index)
{
    int slot_index = incoming_slot_index;
    __schedule_barrier();
    BattleResourceOwner *owner = incoming_owner;
    __schedule_barrier();

    BattleSlotResources &slot = owner->slots[slot_index];
    int index = 0;
    do {
        BattleSlotResource *resource = slot.tracked[index];
        if (resource) {
            resource->methods->prepare_detach(resource);
            cro_target_Battle_slotresourcedetach_000a50(owner->resource_list, slot.tracked[index]);
        }
        ++index;
    } while (index < 3);

    BattleSlotResource *extra = slot.extra;
    if (extra) {
        extra->methods->prepare_detach(extra);
        cro_target_Battle_slotresourcedetach_000a50(owner->resource_list, slot.extra);
    }
}


extern "C" unsigned battle_stage_load_yes_no_view(PromptScene *incoming_scene)
{
    PromptScene *scene = incoming_scene;
    __schedule_barrier();

    if (!scene->heap)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!scene->config)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!scene->config->view_context)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!scene->config->file_manager)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    PromptBuildScratch scratch;
    scratch.archive.manager = scene->config->file_manager;
    unsigned step = scene->lifecycle_step;
    switch (step) {
    case 0: {
        volatile PromptArchiveOpen &request = scratch.archive.request.open;
        request.flags[0] = 0;
        request.name = 0;
        request.flags[1] = 0;
        request.priority = 16;
        request.file_heap = 0;
        request.language = 255;
        request.work_heap = 0;
        request.flags[2] = 1;
        request.options[0] = 0;
        request.options[1] = 0;
        request.options[2] = 0;
        request.options[3] = 0;
        request.archive_id = 67;
        request.file_heap = prompt_archive_heap(scene);
        request.work_heap = prompt_archive_heap(scene);
        cro_target_Battle_promptopenarchive_000728(scratch.archive.manager, &request);
        step = 1;
        // Poll immediately after queuing the request.
    }
    case 1:
        if (!cro_target_Battle_promptarchiveopened_000730(scratch.archive.manager, 67))
            break;
        // Fall through once the archive is open.
    case 2: {
        volatile PromptArchiveLoad &request = scratch.archive.request.load;
        request.name = 0;
        request.language = 255;
        request.priority = 16;
        request.reserved_14[0] = 0;
        request.reserved_14[1] = 0;
        request.allocator = 0;
        request.alignment = 4;
        request.work.heap = 0;
        request.flags = 0;
        request.options[0] = 0;
        request.destination = &scene->view_memory;
        request.work.reserved = 0;
        request.options[1] = 0;
        request.file_id = 11;
        request.options[2] = 0;
        request.archive_id = 67;
        request.allocator = scene->heap->allocator;
        void *const work_heap = prompt_archive_heap(scene);
        request.alignment = 128;
        const PromptArchiveLoadWork work = {work_heap, 0};
        scratch.archive.request.load.work = work;
        cro_target_Battle_promptloadarchive_000738(scratch.archive.manager, &request);
        step = 3;
        // Poll immediately after queuing the request.
    }
    case 3:
        if (!cro_target_Battle_promptarchiveloaded_000740(scratch.archive.manager, &scene->view_memory))
            break;
        // Fall through once the data is loaded.
    case 4: {
        volatile PromptArchiveClose &request = scratch.archive.request.close;
        request.name = 0;
        request.options[1] = 0;
        request.priority = 16;
        request.heap = 0;
        request.flags = 1;
        request.options[0] = 0;
        request.archive_id = 67;
        request.heap = prompt_archive_heap(scene);
        cro_target_Battle_promptclosearchive_000748(scratch.archive.manager, &request);
        step = 5;
        // Poll immediately after queuing the request.
    }
    case 5:
        if (!cro_target_Battle_promptarchiveclosed_000750(scratch.archive.manager, 67))
            break;
        // Fall through once the archive is closed.
    case 6:
        if (!scene->skip_view) {
            volatile PromptViewRequest &request = scratch.view;
            request.heap = 0;
            request.descriptor = 0;
            request.buffer = 0;
            request.resources = 0;
            request.context = 0;
            request.input = 0;
            request.layout = 0;
            request.play_sound = 0;
            request.mode = 1;
            cro_target_Battle_promptfilloptions_076000(scratch.view.options, static_cast<unsigned>(-1));
            request.descriptor = &scene->view_descriptor;
            request.buffer = scene->view_memory;
            request.context = scene->config->view_context;
            request.heap = scene->heap;
            request.resources = scene->config->view_resources;
            request.input = scene->config->view_input;
            request.layout = scene->config->view_layout;
            request.options[0] = scene->config->view_options[0];
            request.options[1] = scene->config->view_options[1];
            request.play_sound = scene->config->play_move_sound;
            request.mode = scene->config->view_mode;
            void *memory = cro_target_Battle_promptallocate_000210(200, scene->heap->allocator);
            scene->view = memory ? cro_target_Battle_promptviewctor_09aedc(memory, &request) : 0;
            if (!scene->view)
                cro_target_Battle_four_000188(0, 0, 0, 0);
        }
        step = 7;
        // Poll the newly created view.
    case 7:
        if (scene->view && !cro_target_Battle_promptviewready_09aa68(scene->view))
            break;
        // Fall through when the view is ready or skipped.
    case 8:
        return 2;
    default:
        break;
    }
    scene->lifecycle_step = step;
    return 0;
}

extern "C" void battle_stage_visit_scene_resources(BattleResourceOwner *incoming_owner)
{
    BattleResourceOwner *owner = incoming_owner;
    __schedule_barrier();

    void *context = owner->methods->get_group_context(owner);
    visit_scene_resource_groups<32, cro_target_Battle_visitprimaryresource_000988>(
        owner, context, owner->primary_groups);
    visit_scene_resource_groups<32, cro_target_Battle_visitsecondaryresource_001100>(
        owner, context, owner->secondary_groups);
    visit_scene_resource_groups<5, cro_target_Battle_visitauxiliaryresource_001198>(
        owner, context, owner->auxiliary_groups);
}
