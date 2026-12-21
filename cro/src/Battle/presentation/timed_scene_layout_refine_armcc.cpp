#include "timed_scene_armcc.cpp"

// CRO file offset 0x2d648. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_configure_timed_scene_layout_capture_02d648(TimedScene * incoming_scene, int incoming_duration, int incoming_alternateDuration, int incoming_secondDuration)
{
    int alternate_duration = incoming_alternateDuration;
    __schedule_barrier();
    int duration = incoming_duration;
    __schedule_barrier();
    TimedScene * scene = incoming_scene;
    __schedule_barrier();
    int second_duration = incoming_secondDuration;
    __schedule_barrier();
    timed_scene_animation(scene, scene->animations[5]);
    if (alternate_duration) {
        scene->mode = 1;
        duration = alternate_duration;
        timed_scene_animation(scene, scene->animations[4]);
    } else {
        scene->mode = 0;
        timed_scene_animation(scene, scene->animations[3]);
    }
    field<unsigned>(&scene->first_scene_timer, 8) = 0;
    field<int>(&scene->first_scene_timer, 4) = duration >> 31;
    field<int>(&scene->first_scene_timer, 0) = duration;
    field<unsigned>(&scene->first_scene_timer, 12) = 0;
    scene->first_scene_timer.active = 1;
    field<unsigned>(&scene->second_scene_timer, 12) = 0;
    field<int>(&scene->second_scene_timer, 0) = second_duration;
    field<int>(&scene->second_scene_timer, 4) = second_duration >> 31;
    field<unsigned>(&scene->second_scene_timer, 8) = 0;
    scene->second_scene_timer.active = 1;
    if (scene->mode != 1) {
        unsigned long long now = cro_target_Battle_time_000688();
        scene->first_scene_timer.checkpoint = now;
        scene->first_scene_timer.last_update = now;
        scene->first_scene_timer.active = 0;
        scene->active = 1;
        timed_scene_animation(scene, scene->animations[0]);
    } else {
        scene->values[0] = alternate_duration;
        scene->values[1] = alternate_duration;
        scene->values[2] = alternate_duration;
        scene->values[3] = alternate_duration;
        if (!second_duration)
            timed_scene_visibility(scene, scene->pane_ids[1], 0);
        cro_target_Battle_updatepanes_07a6b0(scene);
        void *owner = scene->owner;
        if (field<SceneValue>(field<void *>(owner, 0), 124)(owner) != 2) {
            timed_scene_animation(scene, scene->animations[1]);
            timed_scene_animation(scene, scene->animations[0]);
            __nop(); __nop();
        } else {
            timed_scene_animation(scene, scene->animations[2]);
            __nop(); __nop();
        }
    }
    cro_target_Battle_refresh_07a41c(scene);
}
