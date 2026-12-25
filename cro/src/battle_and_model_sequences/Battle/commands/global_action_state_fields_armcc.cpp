#include "../../../leaf_fields.hpp"
extern "C" unsigned cro_address_Battle_091138;
struct RestrictionActionState { void *owner; unsigned expected; unsigned previous; unsigned *code; };

// CRO file offset 0x91100.
extern "C" __value_in_regs RestrictionActionState battle_read_restriction_action_state(void *owner)
{
    unsigned *code = &cro_address_Battle_091138;
    RestrictionActionState state = {owner, 4071, *code, code};
    return state;
}
