#include "battle_scene_dispatch_callbacks_armcc.cpp"

// CRO file offset 0x37064. Check the scene descriptor and selection category.
extern "C" unsigned battle_test_scene_descriptor_mode_at_037064(void *state)
{
    typedef SceneQueryData *(*DescriptorQuery)(void *);
    if (!method<DescriptorQuery>(state,40)(state)) return 1;
    if (method<DescriptorQuery>(state,40)(state)->enabled != 1) return 1;
    const unsigned category = field<Byte>(state,533);
    if (category==2 || category==3 || category==4) return 0;
    return method<DescriptorQuery>(state,40)(state)->mode != 1;
}

// CRO file offset 0x3712c. Check the scene descriptor and selection category.
extern "C" unsigned battle_test_scene_descriptor_mode_at_03712c(void *state)
{
    typedef SceneQueryData *(*DescriptorQuery)(void *);
    if (!method<DescriptorQuery>(state,40)(state)) return 0;
    if (method<DescriptorQuery>(state,40)(state)->enabled != 1) return 0;
    const unsigned category = field<Byte>(state,533);
    if (category!=3 && category!=4) return 0;
    return method<DescriptorQuery>(state,40)(state)->mode != 1;
}

// CRO file offset 0x37194. Check the scene descriptor and selection category.
extern "C" unsigned battle_test_scene_descriptor_mode_at_037194(void *state)
{
    typedef SceneQueryData *(*DescriptorQuery)(void *);
    if (!method<DescriptorQuery>(state,40)(state)) return 0;
    if (method<DescriptorQuery>(state,40)(state)->enabled != 1) return 0;
    const unsigned category = field<Byte>(state,533);
    if (category==2 || category==3 || category==4) return 0;
    return method<DescriptorQuery>(state,40)(state)->mode == 1;
}

// CRO file offset 0x3725c. Check the scene descriptor and selection category.
extern "C" unsigned battle_test_scene_descriptor_mode_at_03725c(void *state)
{
    typedef SceneQueryData *(*DescriptorQuery)(void *);
    if (!method<DescriptorQuery>(state,40)(state)) return 0;
    if (method<DescriptorQuery>(state,40)(state)->enabled != 1) return 0;
    const unsigned category = field<Byte>(state,533);
    if (category!=3 && category!=4) return 0;
    return method<DescriptorQuery>(state,40)(state)->mode == 1;
}
