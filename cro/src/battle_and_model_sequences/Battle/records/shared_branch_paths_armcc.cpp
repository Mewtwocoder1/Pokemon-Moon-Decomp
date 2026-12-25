template<class T> static inline T &branch_field(void *object, unsigned offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(object) + offset);
}
extern "C" unsigned cro_target_Battle_check_0894e8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_query_0dd0fc(void *);
extern "C" unsigned cro_target_Battle_sharedexit_019450(void *, void *, unsigned);
extern "C" void cro_target_Battle_sharedexit_0360d0(void *);
extern "C" void cro_target_Battle_sharedpath_036054(void *);
extern "C" void cro_target_Battle_sharedexit_042590(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_sharedpath_042668(void *, unsigned);

// CRO 0x12558–0x125b8. The allowed classification leads to a check,
extern "C" void *cro_target_Battle_find_09167c(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_sharedcandidate_0193f8(void *, void *, unsigned, void *);

// and every path shares the same true return.
extern "C" unsigned battle_shared_classification_012564(void *owner, void *record,
    unsigned kind)
{
    if (kind == 1 || kind == 3 || kind == 4) {
        unsigned type = branch_field<unsigned char>(record, 0);
        if (type == 0 || type == 1) {
            void *context = reinterpret_cast<void *>(cro_target_Battle_check_0894e8(
                branch_field<unsigned char>(owner, 2660),
                branch_field<unsigned char>(record, 101), 0));
            if (context)
                context = branch_field<void *>(owner, 2704);
            if (cro_target_Battle_query_0dd0fc(context) == 0)
                branch_field<unsigned char>(owner, 2692) |= 32;
        }
    }
    return 1;
}

// CRO 0x36034–0x36054. Three original byte fields select the path.
extern "C" void battle_shared_resource_check_036050(void *owner)
{
    if (branch_field<unsigned char>(owner, 724) == 1 &&
        branch_field<unsigned char>(owner, 725) == 0 &&
        branch_field<unsigned char>(owner, 726) == 0)
        return cro_target_Battle_sharedpath_036054(owner);
    return cro_target_Battle_sharedexit_0360d0(owner);
}

// CRO 0x7fd2c–0x7fd78. Shared false exit for all state checks.
extern "C" unsigned battle_shared_enabled_flags_07fd70(void *owner)
{
    if (branch_field<unsigned char>(owner, 2660) == 2)
        return 0;
    void *record = branch_field<void *>(owner, 12);
    unsigned type = branch_field<unsigned char>(record, 0);
    if (type != 0 && type != 1)
        return 0;
    if (branch_field<unsigned char>(record, 811))
        return 0;
    const unsigned flags = branch_field<unsigned>(record, 800);
    if (flags & 0x100)
        return 0;
    if (flags & 0x1000)
        return 0;
    return 1;
}

// guard fails or the candidate lookup returns null.
extern "C" unsigned battle_shared_state_check_candidate_019374(void *owner,
    void *actor, unsigned stage, unsigned actual, unsigned expected,
    unsigned first, unsigned second)
{
    if (actual == expected && first == 0 && second == 0) {
        void *candidate = cro_target_Battle_find_09167c(branch_field<void *>(owner, 8), 1, 0);
        if (candidate)
            return cro_target_Battle_sharedcandidate_0193f8(owner, actor, stage, candidate);
    }
    return cro_target_Battle_sharedexit_019450(owner, actor, stage);
}

// the same two original field-update blocks.
extern "C" void battle_shared_record_full_kinds_042664(void *owner,
    unsigned kind, unsigned value, unsigned base)
{
    if (kind == 29)
        return cro_target_Battle_sharedpath_042668(owner, 0);
    if (kind < 29) {
        if (kind == 6 || kind == 8 || kind == 14)
            return cro_target_Battle_sharedpath_042668(owner, 0);
    } else {
        if (kind == 30 || kind == 40 || kind == 41)
            return cro_target_Battle_sharedpath_042668(owner, 0);
    }
    return cro_target_Battle_sharedexit_042590(owner, value, base);
}
