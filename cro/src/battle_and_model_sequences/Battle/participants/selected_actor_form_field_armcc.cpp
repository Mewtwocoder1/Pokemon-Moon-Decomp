#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_target_Battle_selectmoveanimation_075b38(void *, unsigned, unsigned);

// CRO file offset 0x37c20.
extern "C" unsigned battle_select_actor_form_animation_field(void *scene, unsigned move, const void *actor)
{
    const unsigned species = field<unsigned>(actor,188);
    if (species == 384 && field<unsigned>(actor,192) == 1)
        return cro_target_Battle_selectmoveanimation_075b38(scene,move,1);
    return cro_target_Battle_selectmoveanimation_075b38(scene,move,0);
}
