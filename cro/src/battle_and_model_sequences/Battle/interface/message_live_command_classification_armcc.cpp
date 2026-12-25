#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" void cro_target_Battle_invalid_0acf90();
__global_reg(6) unsigned command;

// CRO file offset 0xacda8.
extern "C" bool battle_message_live_command_classification_skip_record()
{
    return command==130 || command==133;
}

// CRO file offset 0xacdbc.
extern "C" bool battle_message_live_command_classification_counted()
{
    return command==131;
}

// CRO file offset 0xacdc8.
extern "C" bool battle_message_live_command_classification_short_record()
{
    return command==132;
}

// CRO file offset 0xacdd0.
extern "C" bool battle_message_live_command_classification_invalid()
{
    return command>=129;
}

// CRO file offset 0xacf00.
extern "C" bool battle_message_live_command_classification_extended()
{
    return command==127;
}
