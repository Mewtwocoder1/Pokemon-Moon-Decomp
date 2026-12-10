extern "C" void cro_target_Battle_three_0005b0(const void *, unsigned *, unsigned);
extern "C" void cro_target_Battle_five_001230(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_three_07b448(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_0af5fc(void *, unsigned);

// CRO file offset 0x96d7c.
extern "C" void battle_read_command_value_at_096d7c(const void *reader, const unsigned *state)
{
    unsigned value;
    cro_target_Battle_three_0005b0(reader, &value, 1);
    cro_target_Battle_five_001230(state[59], 87, value, state[37], state[74]);
}

// CRO file offset 0x97760.
extern "C" void battle_read_command_value_at_097760(const void *reader, const unsigned *state)
{
    unsigned value;
    cro_target_Battle_three_0005b0(reader, &value, 1);
    cro_target_Battle_five_001230(state[59], 87, value, state[37], state[74]);
}

// CRO file offset 0x4c108.
extern "C" void battle_read_slot_command_at_04c108(const void *reader, void **state)
{
    unsigned value;
    cro_target_Battle_three_0005b0(reader, &value, 1);
    unsigned slot = cro_target_Battle_three_07b448(state, value, 0);
    cro_target_Battle_two_0af5fc(state[54], slot);
}
