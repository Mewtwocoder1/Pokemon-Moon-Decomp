#include "../../../Battle/presentation/scene_ui_armcc.cpp"
struct TimerPauseValues {unsigned elapsed_low,elapsed_high,changed,clock_paused;};
__global_reg(1) SceneTimerState *scene_timer;

// CRO file offset 0x7a390. Clear the selected timer pause flag when set.
extern "C" __value_in_regs TimerPauseValues battle_scene_live_timer_pause_display_0(unsigned elapsed_low,unsigned elapsed_high,unsigned changed,unsigned clock_paused,unsigned cleared)
{
    const unsigned pause=scene_timer->display_paused;

    if(pause==1) {
        changed=1;
        scene_timer->display_paused=cleared;
    }

    TimerPauseValues result={elapsed_low,elapsed_high,changed,clock_paused};
    return result;
}

// CRO file offset 0x7a3ac. Clear the selected timer pause flag when set.
extern "C" __value_in_regs TimerPauseValues battle_scene_live_timer_pause_clock_0(unsigned elapsed_low,unsigned elapsed_high,unsigned changed,unsigned clock_paused,unsigned cleared)
{
    const unsigned pause=clock_paused;

    if(pause==1) {
        changed=1;
        scene_timer->clock_paused=cleared;
    }

    TimerPauseValues result={elapsed_low,elapsed_high,changed,clock_paused};
    return result;
}
