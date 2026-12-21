struct Group { unsigned base_animation, exit_animation, focus_animation, missing_animation; };
struct LiveArguments {unsigned first,second,third,fourth;};
__global_reg(1) unsigned live_panel;
__global_reg(2) unsigned base_animation;
__global_reg(3) unsigned live_selection;
__global_reg(4) unsigned exit_animation;
__global_reg(5) unsigned live_owner;
__global_reg(6) unsigned focus_animation;
__global_reg(7) unsigned missing_animation;
__global_reg(8) unsigned live_variant;
struct Scratch { unsigned char preceding[32]; Group group; unsigned trailer; };

// CRO file offset 0xb12cc. Transfer the group while retaining the next animation.
extern "C" __value_in_regs LiveArguments battle_choice_return_animation_retained_2(unsigned next_animation, unsigned first, unsigned second, Scratch *output, unsigned third, unsigned fourth)
{
    const unsigned next=next_animation;

    Group group={base_animation, exit_animation, focus_animation, missing_animation};
    output->group=group;

    output->trailer=next;
    LiveArguments result={first, second, third, fourth};
    return result;
}
