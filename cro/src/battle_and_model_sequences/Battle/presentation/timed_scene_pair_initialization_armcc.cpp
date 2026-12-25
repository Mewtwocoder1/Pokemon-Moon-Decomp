#include "timed_scene_armcc.cpp"
struct TimerDurationAndElapsed { int low, high; unsigned elapsed_low, elapsed_high; };

// CRO file offset 0x2d648.
extern "C" void battle_configure_timer_pair_records(TimedScene * incoming_scene, int incoming_duration, int incoming_alternateDuration, int incoming_secondDuration)
{
    int duration = incoming_duration;
    __schedule_barrier();
    int alternate_duration = incoming_alternateDuration;
    __schedule_barrier();
    int second_duration = incoming_secondDuration;
    __schedule_barrier();
    TimedScene * scene = incoming_scene;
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
    const TimerDurationAndElapsed first = {duration, duration >> 31, 0, 0};
    field<TimerDurationAndElapsed>(&scene->first_scene_timer,0) = first;
    scene->first_scene_timer.active = 1;
    const TimerDurationAndElapsed second = {second_duration, second_duration >> 31, 0, 0};
    field<TimerDurationAndElapsed>(&scene->second_scene_timer,0) = second;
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
