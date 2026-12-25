// CRO file offset 0xc7650. Map the paired action history keys.

// CRO file offset 0xc7650. Map the paired action history keys.
extern "C" unsigned battle_paired_history_key(unsigned key)
{
    switch (key) {
    case 558: return 559;
    case 559: return 558;
    default: return 0;
    }
}

// CRO file offset 0x1df48. Select the special status handler.
extern "C" int battle_status_move_class(unsigned move)
{
    switch (move) {
    case 164: return 1;
    case 285: return 2;
    default: return 0;
    }
}

// CRO file offset 0x2c8d0. Classify the form-specific capture record.
extern "C" int battle_capture_species_class(unsigned species)
{
    switch (species) {
    case 15: return 1;
    case 492: return 2;
    case 493: return 3;
    default: return 0;
    }
}

// CRO file offsets 0x560d8 and 0x560f0. Dispatch the selected message class.
extern "C" unsigned battle_message_group_class(void *, unsigned message)
{
    switch (message) {
    case 318: return 1;
    case 346: return 2;
    case 340: return 3;
    case 344: return 4;
    default: return 0;
    }
}

// CRO file offset 0x560f0. Resolve the two final message classes.
extern "C" unsigned battle_late_message_group_class(void *, unsigned message)
{
    switch (message) {
    case 344: return 1;
    case 346: return 2;
    default: return 0;
    }
}

// CRO file offset 0x55f58. Distinguish the special actor message.
extern "C" unsigned battle_select_actor_message_path(unsigned message)
{
    switch (message) {
    case 1680: return 1;
    case 1684: return 2;
    default: return 0;
    }
}
