struct AnimationGroup4 { unsigned ids[4]; };

// The alternate choice request's final animation IDs are already staged.
__global_reg(2) unsigned animation_id_first;
__global_reg(4) unsigned animation_id_second;
__global_reg(5) unsigned animation_id_third;
__global_reg(8) unsigned animation_id_fourth;

// CRO file offset 0xb1060.
extern "C" void battle_choice_store_fourth_animation_group(AnimationGroup4 *output)
{
    AnimationGroup4 group = {{animation_id_first, animation_id_second, animation_id_third, animation_id_fourth}};
    *output = group;
}
