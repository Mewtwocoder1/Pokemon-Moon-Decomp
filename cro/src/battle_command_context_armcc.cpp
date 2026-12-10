struct BattleContext;
extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" void cro_target_Battle_two_05e654(BattleContext *, const unsigned char *);
extern "C" void cro_target_Battle_three_0005b0(const void *, unsigned *, unsigned);
extern "C" void cro_target_Battle_two_0373f8(void *, unsigned);

extern "C" const unsigned char cro_address_Battle_0cbb64[];
extern "C" const unsigned char cro_address_Battle_0ce064[];
extern "C" const unsigned char cro_address_Battle_0d5a10[];
extern "C" void cro_target_Battle_two_074fc0(void *, unsigned);
extern "C" void cro_target_Battle_two_07704c(void *, unsigned);

// CRO file offset 0xcbb34.
extern "C" void battle_apply_participant_context_at_0cbb34(BattleContext *state, unsigned, unsigned participant)
{
    if (cro_target_Battle_one_085a08(3) == participant)
        cro_target_Battle_two_05e654(state, cro_address_Battle_0cbb64);
}

// CRO file offset 0xce034.
extern "C" void battle_apply_participant_context_at_0ce034(BattleContext *state, unsigned, unsigned participant)
{
    if (cro_target_Battle_one_085a08(3) == participant)
        cro_target_Battle_two_05e654(state, cro_address_Battle_0ce064);
}

// CRO file offset 0xd59e0.
extern "C" void battle_apply_participant_context_at_0d59e0(BattleContext *state, unsigned, unsigned participant)
{
    if (cro_target_Battle_one_085a08(3) == participant)
        cro_target_Battle_two_05e654(state, cro_address_Battle_0d5a10);
}

// CRO file offset 0x93104.
extern "C" void battle_read_and_dispatch_at_093104(const void *source, void *context)
{
    unsigned value;
    cro_target_Battle_three_0005b0(source, &value, 1);
    cro_target_Battle_two_0373f8(context, value);
}

// CRO file offset 0x93e64.
extern "C" void battle_read_and_dispatch_at_093e64(const void *source, void *context)
{
    unsigned value;
    cro_target_Battle_three_0005b0(source, &value, 1);
    cro_target_Battle_two_074fc0(context, value);
}

// CRO file offset 0x972dc.
extern "C" void battle_read_and_dispatch_at_0972dc(const void *source, void *context)
{
    unsigned value;
    cro_target_Battle_three_0005b0(source, &value, 1);
    cro_target_Battle_two_07704c(context, value);
}
