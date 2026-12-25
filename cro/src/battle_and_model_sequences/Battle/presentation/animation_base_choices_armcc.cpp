#include "../../../Battle/presentation/scene_ui_armcc.cpp"

// CRO file offset 0x7b22c.
extern "C" unsigned battle_select_animation_base_with_fallback(unsigned variant, void *scene, unsigned slot)
{
    void *model = cro_target_Battle_selectedmodel_0769b0(scene, slot);
    const void *animations = model ? field<void *>(model, 1612) : 0;
    unsigned animation = 358;
    if (animations) animation = field<unsigned short>(animations, 0);
    return animation + variant;
}
