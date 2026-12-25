#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

__global_reg(1) unsigned char *command;
__global_reg(2) unsigned char *controller;
__global_reg(3) unsigned char *records;
__global_reg(4) unsigned selected;
__global_reg(5) unsigned cleared;

// CRO file offset 0x62924.
extern "C" bool battle_item_choice_capture_records()
{
    records = command + 60;
    return records != 0;
}

// CRO file offsets 0x62cc4 and 0x62ccc.
extern "C" void battle_item_choice_clear_controller()
{
    field<unsigned short>(controller, 24) = cleared;
    field<Byte>(controller, 36) = cleared;
}

// CRO file offset 0x62d38.
extern "C" void battle_item_choice_store_selected()
{
    field<Byte>(controller, 36) = selected;
}

// CRO file offset 0x62d50.
extern "C" void battle_item_choice_clear_scene_participant(void *scene)
{
    field<unsigned>(scene, 940) = cleared;
}
