#include "../../../Battle/notifications/state_dispatch_armcc.cpp"
#include "../../../leaf_fields.hpp"
using cro::field;

// The source remains live while dialog and cursor subviews are reconstructed.
__global_reg(1) unsigned char *active_object;
__global_reg(2) unsigned char *active_view;
__global_reg(3) SkillStatusSource *skill_source;
__global_reg(4) unsigned reset_value;
__global_reg(5) unsigned char *cursor_view;
__global_reg(8) void *cursor_child;

extern "C" void cro_target_Battle_attach_000720(void *, void *);

// CRO file offsets 0x6f3bc, 0x6f5ac and 0x6f9cc. Capture the source's later configuration.
extern "C" void battle_skill_capture_dialog_configuration()
{
    active_view = field<unsigned char *>(skill_source, 1064);
}

// CRO file offsets 0x6f464, 0x6f674 and 0x6fa74.
extern "C" void battle_skill_capture_dialog_owner()
{
    active_object = reinterpret_cast<unsigned char *>(skill_source->dialog);
}

extern "C" void battle_skill_capture_alternate_dialog_owner()
{
    active_view = reinterpret_cast<unsigned char *>(skill_source->dialog);
}

// CRO file offsets 0x6f500 and 0x6f710.
extern "C" void battle_skill_clear_dialog_action()
{
    field<Byte>(active_view, 46) = reset_value;
}

// CRO file offsets 0x6f644–0x6f648 and 0x6f65c. The allocated cursor's status fields are initially zero.
extern "C" void battle_skill_clear_new_cursor_fields(unsigned char *new_cursor)
{
    field<Byte>(active_object, 145) = reset_value;
    field<unsigned short>(active_object, 146) = reset_value;
    field<unsigned>(new_cursor, 192) = reset_value;
}

// CRO file offset 0x6f790.
extern "C" void battle_skill_capture_cursor_child()
{
    cursor_child = field<void *>(cursor_view, 176);
}

// CRO file offset 0x6fbd0.
extern "C" void battle_skill_attach_cursor_owner()
{
    cro_target_Battle_attach_000720(skill_source, skill_source->cursor_owner);
}
