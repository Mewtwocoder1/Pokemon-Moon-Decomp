extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

extern "C" void battle_set_stage_at_08dd6c(signed char *state, unsigned selector, unsigned char value)
{
    signed char *stage;
    switch (selector) {
    case 1: stage = state + 490; break;
    case 2: stage = state + 491; break;
    case 3: stage = state + 492; break;
    case 4: stage = state + 493; break;
    case 5: stage = state + 494; break;
    case 6: stage = state + 495; break;
    case 7: stage = state + 496; break;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return;
    }
    if (value <= 12)
        *stage = value;
    else
        cro_target_Battle_four_000188(0, 0, 0, 0);
}

extern "C" unsigned battle_lower_stage_at_08de04(signed char *state, unsigned selector, unsigned char amount)
{
    signed char *stage;
    switch (selector) {
    case 1: stage = state + 490; break;
    case 2: stage = state + 491; break;
    case 3: stage = state + 492; break;
    case 4: stage = state + 493; break;
    case 5: stage = state + 494; break;
    case 6: stage = state + 495; break;
    case 7: stage = state + 496; break;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
    int current = *stage;
    if (current <= 0)
        return 0;
    if (current - amount < 0)
        amount = static_cast<unsigned char>(current);
    *stage = current - amount;
    return amount;
}

extern "C" unsigned battle_raise_stage_at_08ef64(signed char *state, unsigned selector, unsigned char amount)
{
    signed char *stage;
    switch (selector) {
    case 1: stage = state + 490; break;
    case 2: stage = state + 491; break;
    case 3: stage = state + 492; break;
    case 4: stage = state + 493; break;
    case 5: stage = state + 494; break;
    case 6: stage = state + 495; break;
    case 7: stage = state + 496; break;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
    int current = *stage;
    if (current >= 12)
        return 0;
    if (current + amount > 12)
        amount = static_cast<unsigned char>(12 - current);
    *stage = current + amount;
    return amount;
}
