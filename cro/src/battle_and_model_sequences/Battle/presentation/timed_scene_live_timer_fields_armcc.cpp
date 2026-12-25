#include "timed_scene_armcc.cpp"
__global_reg(1) TimedScene *timed_scene;
__global_reg(5) unsigned enabled;
__global_reg(6) unsigned inactive;
__global_reg(2) SceneTimer *first_timer;
__global_reg(3) int first_duration;
__global_reg(4) int second_duration;
struct FirstTimerArguments { unsigned elapsed_low,elapsed_high; int duration_high; };

// CRO file offset 0x2d684.
extern "C" void battle_timed_scene_select_alternate_mode()
{
    timed_scene->mode=enabled;
}

extern "C" void battle_timed_scene_start_live_timers()
{
    timed_scene->first_scene_timer.active=enabled;
    timed_scene->second_scene_timer.active=enabled;
    timed_scene->active=enabled;
}

extern "C" void battle_timed_scene_capture_first_timer()
{
    first_timer=&timed_scene->first_scene_timer;
}

extern "C" void battle_timed_scene_stop_first_timer()
{
    first_timer->active=inactive;
}

// CRO file offset 0x2d6c8.
extern "C" __value_in_regs FirstTimerArguments battle_timed_scene_capture_first_duration(unsigned elapsed_low,unsigned elapsed_high)
{
    FirstTimerArguments args={elapsed_low,elapsed_high,first_duration>>31};
    return args;
}

extern "C" int battle_timed_scene_capture_second_duration_sign()
{
    return second_duration>>31;
}
