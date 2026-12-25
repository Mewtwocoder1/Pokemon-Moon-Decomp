#include "../presentation/scene_resource_lifecycle_armcc.cpp"

// CRO file offset 0x310ec.
extern "C" const Byte *battle_get_mode_two_position_table(unsigned position, unsigned limit)
{
    if (position < limit)
        return cro_address_Battle_031130;
    return 0;
}

// CRO file offset 0x31100.
extern "C" const Byte *battle_get_mode_three_position_table(unsigned position, unsigned limit)
{
    if (position < limit)
        return cro_address_Battle_031134;
    return 0;
}
