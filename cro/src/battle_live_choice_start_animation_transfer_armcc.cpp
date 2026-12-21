struct Group { unsigned initial_animation, focus_animation, idle_animation, transition_animation; };
struct LiveArguments {unsigned first,second,third,fourth;};
__global_reg(1) unsigned live_panel;
__global_reg(2) unsigned initial_animation;
__global_reg(3) unsigned live_selection;
__global_reg(4) unsigned live_request;
__global_reg(5) unsigned focus_animation;
__global_reg(6) unsigned idle_animation;
__global_reg(7) unsigned live_entry;
__global_reg(8) unsigned live_variant;
struct Scratch { unsigned char preceding[32]; Group group; unsigned trailer; };

// CRO file offset 0xb1130. Transfer the live choice start animation words.
extern "C" __value_in_regs LiveArguments battle_choice_start_animation_2(unsigned first, unsigned second, Group *output, unsigned third, unsigned fourth, unsigned transition_animation)
{
    Group group={initial_animation, focus_animation, idle_animation, transition_animation};
    *output=group;
    LiveArguments result={first, second, third, fourth};
    return result;
}
