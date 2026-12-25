#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

// Live source and selected panel during the skill-view rebuild.
__global_reg(1) unsigned rebuild_mode;
__global_reg(2) SkillStatusDialog *dialog;
__global_reg(3) SkillStatusSource *skill_source;
__global_reg(4) unsigned reset_value;
__global_reg(6) SkillStatusPanel *selected_panel;
__global_reg(7) SkillStatusCursorOwner **cursor_owner_slot;

struct SkillDialogModeValues { SkillStatusDialog *dialog; unsigned mode; };

// CRO file offset 0x6f274.
extern "C" void battle_skill_capture_second_panel(unsigned char *pair)
{
    selected_panel = reinterpret_cast<SkillStatusPanel *>(pair + 352);
}

// CRO file offset 0x6f290. The original next dialog and mode remain in the caller registers.
extern "C" __value_in_regs SkillDialogModeValues battle_skill_capture_dialog_mode(SkillStatusDialog *next)
{
    SkillDialogModeValues values = {next, skill_source->skip_dialog};
    return values;
}

// CRO file offsets 0x6f2cc and 0x6f300.
extern "C" void battle_skill_save_selected_text(void *text)
{
    skill_source->saved_panel_text = text;
}

extern "C" void battle_skill_store_rebuild_mode()
{
    skill_source->skip_dialog = rebuild_mode;
}

// CRO file offsets 0x6f30c–0x6f310.
extern "C" void battle_skill_capture_cursor_owner()
{
    cursor_owner_slot = &skill_source->cursor_owner;
}

// CRO file offsets 0x6f340–0x6f344.
extern "C" void battle_skill_release_cursor_owner_fields()
{
    skill_source->cursor_owner = reinterpret_cast<SkillStatusCursorOwner *>(reset_value);
    dialog = skill_source->dialog;
}
