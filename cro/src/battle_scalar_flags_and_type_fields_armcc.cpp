extern "C" void cro_target_Battle_submitstagecommand_07ac90(void *, void *);
struct SelectedTypeCommand {
    unsigned header;
    unsigned short type;
    unsigned char mode;
    unsigned char slot;
};
struct ParticipantEffectFields {
    unsigned char reserved[32];
    struct Effect { float first, second; } effects[42];
    unsigned char flags[42];
};

// CRO file offset 0xd3820.
extern "C" void battle_submit_selected_type_pair(void *context, SelectedTypeCommand *command, unsigned header, unsigned packed_pair)
{
    command->header = header;
    __schedule_barrier();
    command->type = packed_pair | 18432;
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

// CRO file offset 0x7bc6c.
extern "C" void battle_clear_participant_effect_range(ParticipantEffectFields *state, unsigned flags)
{
    unsigned first = flags & 2;
    if (first) first = 6;
    for (unsigned i = first; i < 42; ++i) {
        state->effects[i].first = 0.0f;
        state->effects[i].second = 0.0f;
    }
}
