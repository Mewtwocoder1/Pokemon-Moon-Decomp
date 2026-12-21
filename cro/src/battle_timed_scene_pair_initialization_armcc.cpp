#include "battle_timed_scene_armcc.cpp"
struct TimerDurationAndElapsed { int low, high; unsigned elapsed_low, elapsed_high; };

// CRO file offset 0x2d648.
extern "C" void battle_configure_timer_pair_records(TimedScene * incoming_scene, int incoming_duration, int incoming_alternateDuration, int incoming_secondDuration)
{
    int duration = incoming_duration;
    __schedule_barrier();
    int alternateDuration = incoming_alternateDuration;
    __schedule_barrier();
    int secondDuration = incoming_secondDuration;
    __schedule_barrier();
    TimedScene * scene = incoming_scene;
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
    const TimerDurationAndElapsed first = {duration, duration >> 31, 0, 0};
    field<TimerDurationAndElapsed>(&scene->firstTimer,0) = first;
    scene->firstTimer.active = 1;
    const TimerDurationAndElapsed second = {secondDuration, secondDuration >> 31, 0, 0};
    field<TimerDurationAndElapsed>(&scene->secondTimer,0) = second;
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
