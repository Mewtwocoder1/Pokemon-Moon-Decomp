#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offsets 0xb015c and 0xb02ac, selected animation category lookup.
extern "C" void battle_apply_scene_choice_categories_0_0(SceneChoiceAnimationOwner *owner, const unsigned char *categories)
{
    for (int i = 0; i < 4; ++i) {
        unsigned char animation = cro_address_Battle_0b01b8.animations[i][categories[i]];
        owner->animations[i] = animation;
        cro_target_Battle_choiceanimation_0004c8(owner->layout, 0, animation, true, true);
    }
    for (int i = 0; i < 4; ++i)
        cro_target_Battle_startchoiceanimation_02960c(owner->children[i]);
}
