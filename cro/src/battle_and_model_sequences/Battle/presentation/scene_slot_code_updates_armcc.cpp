#include "../../../leaf_fields.hpp"
extern "C" unsigned cro_address_Battle_03b3f0;

// CRO file offset 0x3b340.
extern "C" void *battle_update_scene_slot_action_codes(void *state)
{
    unsigned *code = &cro_address_Battle_03b3f0;
    if (*code != 2424) *code = 2424;
    if (*code != 2346) *code = 2346;
    return state;
}
