extern "C" unsigned cro_target_Battle_three_0609b8(unsigned, const unsigned short *, unsigned);
extern "C" void cro_target_Battle_four_070800(unsigned, unsigned, unsigned, unsigned);
extern "C" const unsigned short cro_address_Battle_05e374[];
extern "C" const unsigned short cro_address_Battle_05e378[];

// CRO file offset 0x5e338.
extern "C" bool battle_is_listed_move_at_05e338(unsigned move)
{
    const bool primary = cro_target_Battle_three_0609b8(move, cro_address_Battle_05e374, 36);
    if (primary)
        return true;
    const unsigned short *list = cro_address_Battle_05e378;
    const unsigned key = move;
    __schedule_barrier();
    return cro_target_Battle_three_0609b8(key, list, 11) != 0;
}

// CRO file offset 0x86260.
extern "C" void battle_dispatch_event_category_at_086260(unsigned event, unsigned target)
{
    cro_target_Battle_four_070800(event, target, 9, 0);
}
