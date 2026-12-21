extern "C" unsigned cro_target_Battle_moveid_08daec(const void *);

// CRO file offset 0x25f90. Accept the special move code or the recorded move ID.
extern "C" bool battle_match_move_id(const unsigned short *command, const void *record)
{
    unsigned move = cro_target_Battle_moveid_08daec(record);
    return move == 165 || *command == move;
}
