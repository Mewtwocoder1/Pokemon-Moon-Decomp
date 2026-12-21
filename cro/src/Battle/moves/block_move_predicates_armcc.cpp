// CRO file offset 0xd5908.

// CRO file offset 0xd5908.
extern "C" bool battle_is_target_block_move(unsigned move)
{
    return move == 271 || move == 415;
}

// CRO file offset 0xd74d8.
extern "C" bool battle_is_selected_block_move(unsigned move)
{
    return move == 445 || move == 269;
}

// CRO file offset 0xb79f4.
extern "C" bool battle_is_type_modifier_species(unsigned species)
{
    return species == 380 || species == 381;
}
