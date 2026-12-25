#include "../../../battle_imports.hpp"

typedef unsigned char Byte;

struct ChoiceOwner;
typedef unsigned (*ReadChoice)(ChoiceOwner *, unsigned);

struct ChoiceOwner {
    ReadChoice *operations;
    void *child;
};

typedef unsigned (*ReadMode)(ModeOwner *);

struct ModeOwner {
    ReadMode *operations;
    void *child;
};

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_05da20(void *, unsigned);
extern "C" void *cro_target_Battle_two_07c118(void *, unsigned);
extern "C" void *cro_target_Battle_get_0dcfa4(void *);

// CRO file offset 0xde1dc.
extern "C" unsigned short battle_read_record_fields_at_0de1dc(const Byte *state, unsigned index,
                                                            Byte *first, Byte *second)
{
    if (index >= state[568])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const Byte *block = state + 14 * index;
    *first = block[516];
    *second = block[517];
    return *reinterpret_cast<const unsigned short *>(block + 514);
}

// CRO file offset 0xde7f0.
extern "C" bool battle_has_child_in_mode_one_or_three(ModeOwner *state)
{
    if (state->child && (state->operations[39](state) == 1 || state->operations[39](state) == 3))
        return true;
    return false;
}

// CRO file offset 0xde858.
extern "C" unsigned battle_check_child_choice_at_0de858(ChoiceOwner *state, unsigned index)
{
    if (state->child) {
        unsigned mode = state->operations[91](state, index);
        return cro_target_Battle_two_05da20(state->child, mode);
    }
    return index < 2;
}

// CRO file offset 0xdee04.
extern "C" void *battle_get_checked_child_at_0dee04(void **state, unsigned index)
{
    void *child = state[1];
    if (!child)
        return child;

    child = cro_target_Battle_two_07c118(child, index);
    if (child)
        return cro_target_Battle_get_0dcfa4(child);
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return 0;
}
