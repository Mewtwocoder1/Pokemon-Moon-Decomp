struct AnimationGroup4 { unsigned ids[4]; };
struct AnimationGroup5 { unsigned ids[5]; };

// The fifth and sixth animation values are already live while the request pointer is retained.
__global_reg(2) unsigned *animation_output;
__global_reg(5) unsigned animation_fourth;
__global_reg(7) unsigned animation_fifth;
__global_reg(8) unsigned alternate_fourth;

// CRO file offset 0xb1180.
extern "C" void battle_choice_store_special_animation_group(unsigned, unsigned first, unsigned second, unsigned third)
{
    AnimationGroup5 group = {{first, second, third, animation_fourth, animation_fifth}};
    *reinterpret_cast<AnimationGroup5 *>(animation_output) = group;
}

// CRO file offset 0xb12fc.
extern "C" void battle_choice_store_special_alternate_group(unsigned, unsigned first, unsigned second, unsigned third)
{
    AnimationGroup4 group = {{first, second, third, alternate_fourth}};
    *reinterpret_cast<AnimationGroup4 *>(animation_output) = group;
}
