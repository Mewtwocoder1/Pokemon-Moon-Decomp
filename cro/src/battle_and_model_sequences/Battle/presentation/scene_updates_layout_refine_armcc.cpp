#include "../../../Battle/presentation/scene_updates_armcc.cpp"

// CRO file offset 0x7a778. Preserve the recovered layout and stage its local field operations.
extern "C" long long battle_read_remaining_scene_time_layout_fields_07a778(const SceneTimer *timer)
{
    if (timer->clock_paused == 1 || timer->display_paused == 1)
        return static_cast<long long>(timer->remaining -
            (static_cast<long long>(timer->accumulated) >> 28));

    const unsigned long long now = cro_target_Battle_systemtick_000688();
    __schedule_barrier();
    const long long elapsed = static_cast<long long>(now - timer->started);
    __schedule_barrier();
    const unsigned long long remaining = timer->remaining - (elapsed >> 28);
    __schedule_barrier();
    return static_cast<long long>(remaining -
        (static_cast<long long>(timer->accumulated) >> 28));
}
