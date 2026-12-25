#include "../../../Battle/notifications/state_dispatch_armcc.cpp"
#include "../../../leaf_fields.hpp"

// The live cursor's floating-point field survives the old dialog release.
__global_reg(5) unsigned char *cursor_owner;
__global_reg(8) unsigned char *alternate_cursor_owner;
__global_reg(1) SkillStatusDialog *dialog;
__global_reg(4) unsigned clear_value;

// CRO file offsets 0x6f470 and 0x6fa80.
extern "C" float battle_skill_capture_cursor_value(SkillStatusDialog *child)
{
    const float cursor_value = cro::field<volatile float>(cursor_owner, 140);
    if (child) {
        child->methods->release(child);
        dialog->next = reinterpret_cast<SkillStatusDialog *>(clear_value);
    }
    return cursor_value;
}

// CRO file offset 0x6f680.
extern "C" float battle_skill_capture_alternate_cursor_value(SkillStatusDialog *child)
{
    const float cursor_value = cro::field<volatile float>(alternate_cursor_owner, 140);
    if (child) {
        child->methods->release(child);
        dialog->next = reinterpret_cast<SkillStatusDialog *>(clear_value);
    }
    return cursor_value;
}
