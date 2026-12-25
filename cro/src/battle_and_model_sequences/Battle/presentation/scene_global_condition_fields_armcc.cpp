#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
extern "C" unsigned cro_address_Battle_038bb4, cro_address_Battle_08af94;
extern "C" unsigned cro_target_Battle_queryslot_08f6ac(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_bindasset_0ac0d4(void *, void *);

// CRO file offset 0x38b94.
extern "C" unsigned battle_update_scene_slot_query_action(void *state, unsigned replacement, const Byte *slot)
{
    unsigned *code = &cro_address_Battle_038bb4;
    const unsigned previous = *code;
    if (previous != replacement) *code = replacement;
    return cro_target_Battle_queryslot_08f6ac(state,*slot,0);
}

// CRO file offset 0x8af78.
extern "C" void battle_update_scene_asset_action_code(void *state, void *asset, unsigned replacement)
{
    unsigned *code = &cro_address_Battle_08af94;
    const unsigned previous = *code;
    if (previous != replacement) *code = replacement;
    cro_target_Battle_bindasset_0ac0d4(field<void *>(state, 672), asset);
}
