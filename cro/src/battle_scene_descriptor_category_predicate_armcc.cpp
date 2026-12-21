#include "battle_scene_dispatch_callbacks_armcc.cpp"

// CRO file offsets 0x370cc, 0x371fc.
extern "C" bool battle_check_enabled_scene_descriptor_category(void *state)
{
    typedef SceneQueryData *(*DescriptorQuery)(void *);
    return !(method<DescriptorQuery>(state,40)(state)->enabled != 1 || field<Byte>(state,533)!=2);
}
