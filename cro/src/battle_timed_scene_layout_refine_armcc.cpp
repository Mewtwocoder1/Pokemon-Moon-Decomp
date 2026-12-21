#include "battle_timed_scene_armcc.cpp"

// CRO file offset 0x2d648. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_configure_timed_scene_layout_capture_02d648(TimedScene * incoming_scene, int incoming_duration, int incoming_alternateDuration, int incoming_secondDuration)
{
    int alternateDuration = incoming_alternateDuration;
    __schedule_barrier();
    int duration = incoming_duration;
    __schedule_barrier();
    TimedScene * scene = incoming_scene;
    __schedule_barrier();
    int secondDuration = incoming_secondDuration;
    __schedule_barrier();
    timed_scene_animation(scene, scene->animations[5]);
    if (alternateDuration) {
        scene->mode = 1;
        duration = alternateDuration;
        timed_scene_animation(scene, scene->animations[4]);
    } else {
        scene->mode = 0;
        timed_scene_animation(scene, scene->animations[3]);
    }
    field<unsigned>(&scene->firstTimer, 8) = 0;
    field<int>(&scene->firstTimer, 4) = duration >> 31;
    field<int>(&scene->firstTimer, 0) = duration;
    field<unsigned>(&scene->firstTimer, 12) = 0;
    scene->firstTimer.active = 1;
    field<unsigned>(&scene->secondTimer, 12) = 0;
    field<int>(&scene->secondTimer, 0) = secondDuration;
    field<int>(&scene->secondTimer, 4) = secondDuration >> 31;
    field<unsigned>(&scene->secondTimer, 8) = 0;
    scene->secondTimer.active = 1;
    if (scene->mode != 1) {
        unsigned long long now = cro_target_Battle_time_000688();
        scene->firstTimer.checkpoint = now;
        scene->firstTimer.lastUpdate = now;
        scene->firstTimer.active = 0;
        scene->active = 1;
        timed_scene_animation(scene, scene->animations[0]);
    } else {
        scene->values[0] = alternateDuration;
        scene->values[1] = alternateDuration;
        scene->values[2] = alternateDuration;
        scene->values[3] = alternateDuration;
        if (!secondDuration)
            timed_scene_visibility(scene, scene->paneIds[1], 0);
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
