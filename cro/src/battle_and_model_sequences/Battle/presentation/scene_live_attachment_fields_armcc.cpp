#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(1) SceneAttachmentView *attachment;
__global_reg(2) unsigned requested;
__global_reg(3) unsigned previous;
__global_reg(6) const SceneAttachmentAnimations *animations;
struct AttachmentAnimationArguments { void *layout; unsigned slot; unsigned animation; };

// CRO file offset 0x9b3b0.
extern "C" void battle_attachment_capture_animation_table()
{
    animations=cro_address_Battle_09b550;
}

// CRO file offsets 0x9b3d0 and 0x9b4e0.
extern "C" void battle_attachment_capture_requested_state()
{
    requested=attachment->desired;
}

extern "C" void battle_attachment_store_current_state()
{
    attachment->current=requested;
}

extern "C" void battle_attachment_update_changed_state(unsigned current)
{
    if(current!=requested) attachment->current=requested;
}

// CRO file offsets 0x9b434 and 0x9b520.
extern "C" __value_in_regs AttachmentAnimationArguments battle_attachment_capture_opening_animation(void *layout,unsigned slot)
{
    AttachmentAnimationArguments args={layout,slot,animations[requested].opening};
    return args;
}

extern "C" const SceneAttachmentAnimations *battle_attachment_capture_closing_animation()
{
    return &animations[previous];
}
