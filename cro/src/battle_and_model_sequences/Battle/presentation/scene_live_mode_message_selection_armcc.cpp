#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned message;
__global_reg(4) unsigned description;

// CRO file offset 0x537fc.
extern "C" void battle_scene_live_mode_message_selection_message_537fc()
{
    message=0xc0028u;
}

// CRO file offset 0x53800.
extern "C" void battle_scene_live_mode_message_selection_description_53800()
{
    description=1143;
}

// CRO file offset 0x53808.
extern "C" void battle_scene_live_mode_message_selection_message_53808()
{
    message=0xc0266u;
}

// CRO file offset 0x5380c.
extern "C" void battle_scene_live_mode_message_selection_description_5380c()
{
    description=1144;
}

// CRO file offset 0x53814.
extern "C" void battle_scene_live_mode_message_selection_message_53814()
{
    message=0xc0029u;
}

// CRO file offset 0x5381c.
extern "C" void battle_scene_live_mode_message_selection_message_5381c()
{
    message=0xc002au;
}
