#include "../../../Battle/presentation/scene_ui_armcc.cpp"

// CRO file offset 0x7a36c. Preserve the recovered layout and stage its local field operations.
extern "C" long long battle_resume_scene_timer_layout_staged_07a36c(SceneTimerState * incoming_timer, unsigned incoming_pause_kind)
{
    SceneTimerState * timer = incoming_timer;
    unsigned pause_kind = incoming_pause_kind;
    __schedule_barrier();

    const signed char clock_paused = timer->clock_paused;
    __schedule_barrier();
    long long result = 0;
    unsigned changed = 0;
    unsigned cleared = 0;
    if (pause_kind) {
        if (timer->display_paused == 1) {
            changed = 1;
            timer->display_paused = cleared;
        }
    } else {
        if (clock_paused == 1) {
            changed = 1;
            timer->clock_paused = cleared;
        }
    }
    if ((clock_paused == 0 || (!pause_kind && changed)) && !timer->display_paused && changed) {
        const unsigned long long now = cro_target_Battle_systemtick_000688();
        const unsigned long long paused = timer->paused_at;
        timer->started = now;
        const long long delta = static_cast<long long>(paused - now);
        __schedule_barrier();
        result = delta >> 28;
        timer->paused_at = 0;
    }
    return result;
}

// CRO file offset 0x7a36c. Preserve the recovered layout and stage its local field operations.
extern "C" long long battle_resume_scene_timer_layout_fields_07a36c(SceneTimerState *timer, unsigned pause_kind)
{
    const signed char clock_paused = timer->clock_paused;
    __schedule_barrier();
    long long result = 0;
    __schedule_barrier();
    unsigned changed = 0;
    __schedule_barrier();
    unsigned cleared = 0;
    if (pause_kind) {
        if (timer->display_paused == 1) {
            changed = 1;
            timer->display_paused = cleared;
        }
    } else {
        if (clock_paused == 1) {
            changed = 1;
            timer->clock_paused = cleared;
        }
    }
    if ((clock_paused == 0 || (!pause_kind && changed)) && !timer->display_paused && changed) {
        const unsigned long long now = cro_target_Battle_systemtick_000688();
        const unsigned long long paused = timer->paused_at;
        timer->started = now;
        const long long delta = static_cast<long long>(paused - now);
        __schedule_barrier();
        result = delta >> 28;
        timer->paused_at = 0;
    }
    return result;
}
