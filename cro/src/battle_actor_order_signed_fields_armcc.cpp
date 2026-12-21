#include "battle_actor_transform_initialization_armcc.cpp"

// CRO file offsets 0x47530, 0x47550 and 0x47570. Read the next signed order value.
extern "C" void battle_assign_next_actor_order(void *state, unsigned slot)
{
    if (slot >= 4) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    unsigned char *selected = static_cast<unsigned char *>(state) + slot;
    if (selected[4] != 4)
        return;
    int maximum = -1;
    if (field<unsigned char>(state, 4) != 4)
        maximum = field<signed char>(state, 4);
    if (field<unsigned char>(state, 5) != 4 && (maximum < 0 || field<unsigned char>(state, 5) >= maximum))
        maximum = field<signed char>(state, 5);
    if (field<unsigned char>(state, 6) != 4 && (maximum < 0 || field<unsigned char>(state, 6) >= maximum))
        maximum = field<signed char>(state, 6);
    if (field<unsigned char>(state, 7) != 4 && (maximum < 0 || field<unsigned char>(state, 7) >= maximum))
        maximum = field<signed char>(state, 7);
    selected[4] = maximum + 1;
}

// Read the participant slot used to select its actor-roster key group.
extern "C" unsigned battle_read_actor_roster_slot(const void *entry)
{
    return cro::field<unsigned char>(entry, 25);
}
