#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offset 0x66314.
extern "C" void battle_play_panel_animation_with_pairs(BattlePanelAnimationSet *set, int id, BattlePanelAnimationPair *pairs)
{
    pairs[0].id = cro_address_Battle_0663c4[0].id;
    pairs[1].id = cro_address_Battle_0663c4[1].id;
    pairs[2].id = cro_address_Battle_0663c4[2].id;
    pairs[3].id = cro_address_Battle_0663c4[3].id;
    pairs[4] = cro_address_Battle_0663c4[4];
    pairs[0].animation = set->first;
    pairs[1].animation = set->second;
    pairs[2].animation = set->third;
    pairs[3].animation = set->fourth;
    for (unsigned i = 0; pairs[i].id != -1; ++i) {
        if (pairs[i].id == id) {
            cro_target_Battle_panelanimationstart_0004c8(set->animation, set->layout, pairs[i].animation, 1, 1);
            return;
        }
    }
}
