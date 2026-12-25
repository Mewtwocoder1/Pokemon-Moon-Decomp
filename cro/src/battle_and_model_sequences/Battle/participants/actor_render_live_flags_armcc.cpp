#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// The renderer stages each entry's flag and draw address.
__global_reg(4) unsigned fourth_flag;
__global_reg(5) unsigned third_flag;

__global_reg(1) SceneActorPanel *actor_panel;
__global_reg(7) unsigned second_flag;
struct ActorRenderValues { unsigned first, second, third, fourth; };

// CRO file offset 0xa02d4.
extern "C" void battle_actor_capture_third_render_flag(void *, unsigned, void *, unsigned char *actor)
{
    third_flag = field<Byte>(actor, 306);
}

// CRO file offset 0xa02f0.
extern "C" void battle_actor_capture_fourth_render_flag(void *, unsigned, unsigned char *actor)
{
    fourth_flag = field<Byte>(actor, 306);
}

// CRO file offsets 0xa0250 and 0xa02b8. Capture the second alternate display and its render flag.
extern "C" __value_in_regs ActorRenderValues battle_actor_capture_second_render_flag(
    unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    unsigned char *display = field<unsigned char *>(actor_panel, 320);
    second_flag = field<Byte>(display, 306);
    ActorRenderValues values = {first, second, third, fourth};
    return values;
}
