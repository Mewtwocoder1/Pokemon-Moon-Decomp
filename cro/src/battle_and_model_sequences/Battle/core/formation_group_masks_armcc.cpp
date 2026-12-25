extern "C" unsigned cro_target_Battle_listmodetargets_0820b8(void *, unsigned, unsigned char *);

// CRO file offset 0x45870. Enumerate the selected group category.
extern "C" unsigned battle_collect_group_mask_512(unsigned group, void *formation, unsigned char *targets)
{
    return cro_target_Battle_listmodetargets_0820b8(formation, group | 512, targets);
}

// CRO file offset 0x458c0. Enumerate the selected group category.
extern "C" unsigned battle_collect_group_mask_1280(unsigned group, void *formation, unsigned char *targets)
{
    return cro_target_Battle_listmodetargets_0820b8(formation, group | 1280, targets);
}

// CRO file offset 0x459b4. Enumerate the selected group category.
extern "C" unsigned battle_collect_group_mask_768(unsigned group, void *formation, unsigned char *targets)
{
    return cro_target_Battle_listmodetargets_0820b8(formation, group | 768, targets);
}
