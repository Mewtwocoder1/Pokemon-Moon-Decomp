// CRO offsets 0x5e000, 0xd5a94, 0xd665c and 0xd7aa8.
extern "C" bool battle_is_species_351(unsigned species)
{
    return species == 351;
}

// CRO offsets 0x381f4, 0xd39a0, 0xd9134 and 0xd96e0.
extern "C" bool battle_is_species_774(unsigned species)
{
    return species == 774;
}

// CRO offsets 0x3822c, 0xd90b0, 0xda348 and 0xda770.
extern "C" bool battle_is_species_658(unsigned species)
{
    return species == 658;
}

// CRO file offset 0xb7350.
extern "C" bool battle_is_species_670(unsigned species)
{
    return species == 670;
}

// CRO file offset 0x55fc8.
extern "C" bool battle_is_actor_refresh_message(unsigned message)
{
    return message == 1684 || message == 1680;
}
