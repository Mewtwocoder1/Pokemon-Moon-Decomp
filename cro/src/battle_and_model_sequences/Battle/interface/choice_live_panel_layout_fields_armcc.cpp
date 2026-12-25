#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(2) const unsigned *layout_defaults;
__global_reg(4) unsigned char *binding_fields;
__global_reg(1) SceneChoicePanel *choice_panel;
struct ChoiceLayoutArguments { void *layout; void *resource; };

// CRO file offsets 0x9daf8, 0x9db04.
extern "C" void battle_choice_capture_text_layout_defaults(unsigned,const unsigned *defaults)
{
    layout_defaults=defaults+74;
}

extern "C" void battle_choice_capture_panel_layout_defaults(unsigned,const unsigned *defaults)
{
    layout_defaults=defaults+77;
}

// CRO file offsets 0x9dcb4 and 0x9dce8.
extern "C" void battle_choice_store_binding_element(void *element)
{
    field<void *>(binding_fields,660)=element;
}

extern "C" void battle_choice_store_binding_animation(unsigned animation)
{
    field<unsigned>(binding_fields,664)=animation;
}

extern "C" __value_in_regs ChoiceLayoutArguments battle_choice_capture_draw_resource(void *layout)
{
    ChoiceLayoutArguments args={layout,field<void *>(choice_panel,732)};
    return args;
}
