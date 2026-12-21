extern "C" unsigned cro_address_Battle_039bc8;
extern "C" const unsigned cro_address_Battle_0a6d3c[],cro_address_Battle_099830[];
extern "C" const unsigned char cro_address_Battle_09c2f4[];
__global_reg(2) unsigned *message_mode;
__global_reg(7) const unsigned char *navigation_defaults;
__global_reg(8) const unsigned *detail_defaults;

// CRO file offset 0x39af4.
extern "C" void battle_scene_capture_live_message_mode()
{
    message_mode=&cro_address_Battle_039bc8;
}

// CRO file offset 0xa6888.
extern "C" void battle_scene_capture_live_detail_entries()
{
    detail_defaults=cro_address_Battle_0a6d3c;
}

// CRO file offset 0x9967c.
extern "C" void battle_scene_capture_live_manager_defaults()
{
    detail_defaults=cro_address_Battle_099830;
}

// CRO file offset 0x9be94.
extern "C" void battle_scene_capture_live_navigation_defaults()
{
    navigation_defaults=cro_address_Battle_09c2f4;
}
