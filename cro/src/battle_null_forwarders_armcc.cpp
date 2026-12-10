struct BattleChildOwner {
    unsigned reserved;
    void *child;
};

extern "C" unsigned cro_target_Battle_one_0855a0(void *child);
extern "C" unsigned cro_target_Battle_two_0dd380(void *child, unsigned index);
extern "C" unsigned cro_target_Battle_one_0dd57c(void *child);
extern "C" unsigned cro_target_Battle_one_0dd590(void *child);
extern "C" unsigned cro_target_Battle_three_0dd66c(void *child, unsigned index, unsigned value);
extern "C" unsigned cro_target_Battle_two_0ddb14(void *child, unsigned index);
extern "C" unsigned cro_target_Battle_one_0dd4e8(void *child);

// CRO file offset 0xde8f4.
extern "C" unsigned battle_forward_present_child_at_0de8f4(const BattleChildOwner *owner)
{
    void *child = owner->child;
    if (child)
        return cro_target_Battle_one_0855a0(child);
    return 0;
}

// CRO file offset 0xde928.
extern "C" unsigned battle_forward_present_child_at_0de928(const BattleChildOwner *owner, unsigned index)
{
    void *child = owner->child;
    if (child)
        return cro_target_Battle_two_0dd380(child, index);
    return 0;
}

// CRO file offset 0xde96c.
extern "C" unsigned battle_forward_present_child_at_0de96c(const BattleChildOwner *owner)
{
    void *child = owner->child;
    if (child)
        return cro_target_Battle_one_0dd57c(child);
    return 0;
}

// CRO file offset 0xde9dc.
extern "C" unsigned battle_forward_present_child_at_0de9dc(const BattleChildOwner *owner)
{
    void *child = owner->child;
    if (child)
        return cro_target_Battle_one_0dd590(child);
    return 0;
}

// CRO file offset 0xdeaa0.
extern "C" unsigned battle_forward_present_child_at_0deaa0(const BattleChildOwner *owner, unsigned index, unsigned value)
{
    void *child = owner->child;
    if (child)
        return cro_target_Battle_three_0dd66c(child, index, value);
    return 0;
}

// CRO file offset 0xdef10.
extern "C" unsigned battle_forward_present_child_at_0def10(const BattleChildOwner *owner, unsigned index)
{
    void *child = owner->child;
    if (child)
        return cro_target_Battle_two_0ddb14(child, index);
    return 0;
}

// CRO file offset 0xdf31c.
extern "C" unsigned battle_forward_present_child_at_0df31c(const BattleChildOwner *owner)
{
    void *child = owner->child;
    if (child)
        return cro_target_Battle_one_0dd4e8(child);
    return 0;
}
