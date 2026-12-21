#include "../participants/participant_views_armcc.cpp"

// CRO file offset 0x26768.
extern "C" void *battle_find_first_view_resource(unsigned id)
{
    const ViewChoiceEntry *entries = cro_address_Battle_0267e0;
    if (entries[0].id == id)
        return entries[0].resource;
    return 0;
}
