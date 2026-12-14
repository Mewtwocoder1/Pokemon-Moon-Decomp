extern "C" unsigned cro_target_Battle_two_0903c4(const void *, unsigned);
// CRO file offset 0x5df98. Only the matching entry window is placed.
extern "C" bool battle_start_scene_threshold_at_05df98(const void *state)
{
    unsigned entry = cro_target_Battle_two_0903c4(state, 15);
    unsigned limit = cro_target_Battle_two_0903c4(state, 14);
    unsigned value = cro_target_Battle_two_0903c4(state, 13);
    return entry >= 20 && value > (limit >> 2);
}
struct Target {
    unsigned reserved[173];
    unsigned flag;
    unsigned argument;
};
struct SceneResource {
    unsigned reserved[303];
    void *target;
};
struct Scene {
    unsigned reserved[44];
    SceneResource *resource;
};
extern "C" void cro_target_Battle_words_0005b0(void *, unsigned *, unsigned);
extern "C" void cro_target_Battle_words_000e80(void *, unsigned char *, unsigned);
extern "C" Target *cro_target_Battle_words_0769b0(Scene *, unsigned);
extern "C" void cro_target_Battle_words_04ddd0(void *, unsigned);
extern "C" void cro_target_Battle_words_04e410(void *, unsigned);
extern "C" void cro_target_Battle_words_04d568(void *, unsigned);
extern "C" void cro_target_Battle_words_04dae0(void *, unsigned);
// CRO file offset 0x5a228. Only the matching entry window is placed.
extern "C" void battle_scene_flag_dispatch_at_05a228(void *source, Scene *scene)
{
    unsigned index;
    unsigned char enabled;
    cro_target_Battle_words_0005b0(source, &index, 1);
    cro_target_Battle_words_000e80(source, &enabled, 1);
    Target *target = cro_target_Battle_words_0769b0(scene, index);
    if (!target)
        return;
    if (target->flag) {
        if (enabled)
            cro_target_Battle_words_04ddd0(scene->resource->target, target->flag);
        else
            cro_target_Battle_words_04e410(scene->resource->target, target->flag);
    } else {
        if (enabled)
            cro_target_Battle_words_04d568(scene->resource->target, target->argument);
        else
            cro_target_Battle_words_04dae0(scene->resource->target, target->argument);
    }
}
