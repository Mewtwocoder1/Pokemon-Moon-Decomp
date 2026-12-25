#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(3) SceneActorButton *second_button;
__global_reg(5) SceneActorButton *first_button;

// CRO file offsets 0x9fe58–0x9fe68.
extern "C" void battle_actor_clear_first_button(void *, unsigned clear_value)
{
    first_button->state = clear_value;
    first_button->selected = clear_value;
    first_button->component = reinterpret_cast<void *>(clear_value);
    first_button->scale_component = reinterpret_cast<void *>(clear_value);
}

// CRO file offsets 0x9fef4–0x9ff04.
extern "C" void battle_actor_clear_second_button(void *, unsigned clear_value)
{
    second_button->state = clear_value;
    second_button->selected = clear_value;
    second_button->scale_component = reinterpret_cast<void *>(clear_value);
}
