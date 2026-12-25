#include "../../../Battle/core/virtual_events_armcc.cpp"
__global_reg(1) SceneActivationView *scene_view;
__global_reg(5) unsigned playing;
__global_reg(4) unsigned *order_keys;
__global_reg(6) unsigned right_key;
__global_reg(3) int slot_count;
__global_reg(7) int remaining;
struct ViewOrderArguments { unsigned first,second; unsigned unused; unsigned left_key; };

// CRO file offsets 0x28a68 and 0x28a80.
extern "C" void battle_view_activate_live_flags()
{
    scene_view->playing_slot_animations=playing;
    scene_view->playing_cues=playing;
}

extern "C" void battle_view_capture_live_sort_remaining(int first)
{
    remaining=slot_count-first;
}

extern "C" __value_in_regs ViewOrderArguments battle_view_capture_live_sort_key(unsigned first,unsigned second,unsigned unused)
{
    ViewOrderArguments args={first,second,unused,order_keys[first]};
    return args;
}

extern "C" void battle_view_store_live_sorted_key(unsigned first)
{
    order_keys[first]=right_key;
}
