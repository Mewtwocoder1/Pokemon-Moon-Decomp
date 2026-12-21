#include "battle_notification_scene_init_armcc.cpp"

// CRO file offset 0xc4f0.
extern "C" unsigned char *battle_get_notification_slot_flags(unsigned selected, unsigned limit)
{
    if (selected < limit)
        return cro_address_Battle_00c818;
    return 0;
}
