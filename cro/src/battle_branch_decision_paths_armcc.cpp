extern "C" unsigned cro_target_Battle_staged_071cfc();
extern "C" unsigned cro_target_Battle_staged_071d0c();
extern "C" unsigned cro_target_Battle_staged_07290c();
extern "C" unsigned cro_target_Battle_staged_07291c();
extern "C" unsigned cro_target_Battle_staged_072af0();
extern "C" unsigned cro_target_Battle_staged_072b00();
extern "C" unsigned cro_target_Battle_stagedreverse_004540();
extern "C" unsigned cro_target_Battle_stagedreverse_004594();
extern "C" unsigned cro_target_Battle_stagedreverse_020b0c();
extern "C" unsigned cro_target_Battle_stagedreverse_020c2c();
extern "C" unsigned cro_target_Battle_stagedreverse_0240b8();
extern "C" unsigned cro_target_Battle_stagedreverse_0240d8();
extern "C" unsigned cro_target_Battle_stagedreverse_026d44();
extern "C" unsigned cro_target_Battle_stagedreverse_026da0();
extern "C" unsigned cro_target_Battle_stagedreverse_02bd00();
extern "C" unsigned cro_target_Battle_stagedreverse_02bd38();
extern "C" unsigned cro_target_Battle_stagedreverse_0330c8();
extern "C" unsigned cro_target_Battle_stagedreverse_033128();
extern "C" unsigned cro_target_Battle_stagedreverse_0414c4();
extern "C" unsigned cro_target_Battle_stagedreverse_0414e0();
extern "C" unsigned cro_target_Battle_stagedreverse_042590();
extern "C" unsigned cro_target_Battle_stagedreverse_042668();
extern "C" unsigned cro_target_Battle_stagedreverse_047ca4();
extern "C" unsigned cro_target_Battle_stagedreverse_0480a0();
extern "C" unsigned cro_target_Battle_stagedreverse_04ee5c();
extern "C" unsigned cro_target_Battle_stagedreverse_04ee6c();
extern "C" unsigned cro_target_Battle_stagedreverse_059168();
extern "C" unsigned cro_target_Battle_stagedreverse_059220();
extern "C" unsigned cro_target_Battle_stagedreverse_05b3f4();
extern "C" unsigned cro_target_Battle_stagedreverse_05b4a4();
extern "C" unsigned cro_target_Battle_stagedreverse_05f854();
extern "C" unsigned cro_target_Battle_stagedreverse_05f8b4();
extern "C" unsigned cro_target_Battle_stagedreverse_06a0bc();
extern "C" unsigned cro_target_Battle_stagedreverse_06a118();
extern "C" unsigned cro_target_Battle_stagedreverse_07217c();
extern "C" unsigned cro_target_Battle_stagedreverse_072238();
extern "C" unsigned cro_target_Battle_stagedreverse_0722d8();
extern "C" unsigned cro_target_Battle_stagedreverse_07230c();
extern "C" unsigned cro_target_Battle_stagedreverse_07c788();
extern "C" unsigned cro_target_Battle_stagedreverse_07c7ac();
extern "C" unsigned cro_target_Battle_stagedreverse_07c988();
extern "C" unsigned cro_target_Battle_stagedreverse_07c9ac();
extern "C" unsigned cro_target_Battle_stagedreverse_07f1b0();
extern "C" unsigned cro_target_Battle_stagedreverse_07f1d8();
extern "C" unsigned cro_target_Battle_stagedreverse_0958c0();
extern "C" unsigned cro_target_Battle_stagedreverse_09591c();
extern "C" unsigned cro_target_Battle_stagedreverse_09e778();
extern "C" unsigned cro_target_Battle_stagedreverse_09e78c();
extern "C" unsigned cro_target_Battle_stagedreverse_0e072c();
extern "C" unsigned cro_target_Battle_stagedreverse_0e076c();
extern "C" unsigned cro_target_Battle_stagedreverse_0e0d5c();
extern "C" unsigned cro_target_Battle_stagedreverse_0e0d70();
extern "C" void cro_target_Battle_voidtail_0e0d70();

// CRO branch 0x453c; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_00453c_stagedreverse_fall(unsigned first, const unsigned short *record, unsigned last)
{
    unsigned result = (!(first == 0 && record[118] == 0 && last == 0)) ? cro_target_Battle_stagedreverse_004540() : cro_target_Battle_stagedreverse_004594();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x20b08; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_020b08_stagedreverse_fall(int index, int limit)
{
    unsigned result = (!(index < 0 || limit < 0 || index <= limit)) ? cro_target_Battle_stagedreverse_020b0c() : cro_target_Battle_stagedreverse_020c2c();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x240d4; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_0240d4_stagedreverse_fall(const void *position, const void *expected, unsigned index, unsigned limit)
{
    unsigned result = (!(position != expected && index > limit)) ? cro_target_Battle_stagedreverse_0240d8() : cro_target_Battle_stagedreverse_0240b8();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x26d9c; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_026d9c_stagedreverse_fall(unsigned first, unsigned second)
{
    unsigned result = (!(first < 4 && second < 4)) ? cro_target_Battle_stagedreverse_026da0() : cro_target_Battle_stagedreverse_026d44();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x2bcfc; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_02bcfc_stagedreverse_fall(unsigned amount, unsigned limit)
{
    unsigned result = (!((limit && amount > limit ? limit : amount) == 0)) ? cro_target_Battle_stagedreverse_02bd00() : cro_target_Battle_stagedreverse_02bd38();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x330c4; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_0330c4_stagedreverse_fall(float value, float limit)
{
    unsigned result = (!(!(value > limit))) ? cro_target_Battle_stagedreverse_0330c8() : cro_target_Battle_stagedreverse_033128();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x414c0; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_0414c0_stagedreverse_fall(unsigned index)
{
    unsigned result = (!(index >= 8)) ? cro_target_Battle_stagedreverse_0414c4() : cro_target_Battle_stagedreverse_0414e0();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x4258c; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_04258c_stagedreverse_fall(unsigned kind)
{
    unsigned result = (!(kind == 6 || kind == 8 || kind == 14)) ? cro_target_Battle_stagedreverse_042590() : cro_target_Battle_stagedreverse_042668();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x4809c; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_04809c_stagedreverse_fall(const void *record)
{
    unsigned result = (!(record == 0)) ? cro_target_Battle_stagedreverse_0480a0() : cro_target_Battle_stagedreverse_047ca4();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x4ee58; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_04ee58_stagedreverse_fall(unsigned value, unsigned limit)
{
    unsigned result = (!(value >= limit)) ? cro_target_Battle_stagedreverse_04ee5c() : cro_target_Battle_stagedreverse_04ee6c();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x5921c; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_05921c_stagedreverse_fall(int index, int limit)
{
    unsigned result = (!(index < limit)) ? cro_target_Battle_stagedreverse_059220() : cro_target_Battle_stagedreverse_059168();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x5b4a0; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_05b4a0_stagedreverse_fall(int index, int limit)
{
    unsigned result = (!(index < limit)) ? cro_target_Battle_stagedreverse_05b4a4() : cro_target_Battle_stagedreverse_05b3f4();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x5f850; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_05f850_stagedreverse_fall(unsigned kind)
{
    unsigned result = (!(kind == 6)) ? cro_target_Battle_stagedreverse_05f854() : cro_target_Battle_stagedreverse_05f8b4();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x6a0b8; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_06a0b8_stagedreverse_fall(unsigned kind)
{
    unsigned result = (!(kind == 0)) ? cro_target_Battle_stagedreverse_06a0bc() : cro_target_Battle_stagedreverse_06a118();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x71cf8; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_071cf8_staged_taken(float first, float second, float limit)
{
    volatile unsigned result;
    if (first < limit || second < limit)
        result = cro_target_Battle_staged_071d0c();
    else
        result = cro_target_Battle_staged_071cfc();
    return result;
}

// CRO branch 0x72234; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_072234_stagedreverse_fall(int index)
{
    unsigned result = (!(index < 4)) ? cro_target_Battle_stagedreverse_072238() : cro_target_Battle_stagedreverse_07217c();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x722d4; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_0722d4_stagedreverse_fall(unsigned index)
{
    unsigned result = (!(index > 0x7fffffffu)) ? cro_target_Battle_stagedreverse_0722d8() : cro_target_Battle_stagedreverse_07230c();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x72908; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_072908_staged_taken(float first, float second, float limit)
{
    volatile unsigned result;
    if (first < limit || second < limit)
        result = cro_target_Battle_staged_07291c();
    else
        result = cro_target_Battle_staged_07290c();
    return result;
}

// CRO branch 0x72aec; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_072aec_staged_taken(float first, float second, float limit)
{
    volatile unsigned result;
    if (first < limit || second < limit)
        result = cro_target_Battle_staged_072b00();
    else
        result = cro_target_Battle_staged_072af0();
    return result;
}

// CRO branch 0x7c784; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_07c784_stagedreverse_fall(unsigned index)
{
    unsigned result = (!(index <= 0x7fffffffu)) ? cro_target_Battle_stagedreverse_07c788() : cro_target_Battle_stagedreverse_07c7ac();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x7c984; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_07c984_stagedreverse_fall(unsigned index)
{
    unsigned result = (!(index <= 0x7fffffffu)) ? cro_target_Battle_stagedreverse_07c988() : cro_target_Battle_stagedreverse_07c9ac();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x7f1ac; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_07f1ac_stagedreverse_fall(unsigned kind, unsigned first, unsigned second)
{
    unsigned result = (!(kind == 18 || kind == first || kind == second)) ? cro_target_Battle_stagedreverse_07f1b0() : cro_target_Battle_stagedreverse_07f1d8();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x958bc; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_0958bc_stagedreverse_fall(unsigned kind)
{
    unsigned result = (!(kind == 0)) ? cro_target_Battle_stagedreverse_0958c0() : cro_target_Battle_stagedreverse_09591c();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0x9e774; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_09e774_stagedreverse_fall(unsigned kind)
{
    unsigned result = (!(kind == 1 || kind == 2 || kind == 3)) ? cro_target_Battle_stagedreverse_09e778() : cro_target_Battle_stagedreverse_09e78c();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0xe0768; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_0e0768_stagedreverse_fall(int index, int limit)
{
    unsigned result = (!(index >= 0 && limit > index)) ? cro_target_Battle_stagedreverse_0e076c() : cro_target_Battle_stagedreverse_0e072c();
    volatile unsigned saved = result;
    return saved;
}

// CRO branch 0xe0d58; original comparison and successors.
extern "C" unsigned battle_branch_decision_at_0e0d58_stagedreverse_fall(unsigned kind)
{
    unsigned result = (!(kind == 1 || kind == 2 || kind == 3)) ? cro_target_Battle_stagedreverse_0e0d5c() : cro_target_Battle_stagedreverse_0e0d70();
    volatile unsigned saved = result;
    return saved;
}
