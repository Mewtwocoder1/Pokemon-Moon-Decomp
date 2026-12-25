#include "../../../Battle/moves/queued_events_armcc.cpp"

extern "C" void battle_update_scene_counter_typed_capture_forward(SceneCounterOwner *incoming_owner, SceneCounter *incoming_counter)
{
    SceneCounterOwner * owner = incoming_owner;
    __schedule_barrier();
    SceneCounter * counter = incoming_counter;
    __schedule_barrier();
    if (owner->mode != 2)
        return;
    const unsigned flags = counter->flags;
    if ((flags & 16) || (flags & 32))
        return;
    if (!counter->maximum)
        return;
    unsigned current_changed = 0;
    void **const panel = &owner->panel;
    if (flags & 8) {
        const unsigned pending = flags & ~8u;
        counter->flags = pending;
        if (pending & 1) {
            if (counter->selection <= counter->progress)
                return;
            const unsigned progress = static_cast<Half>(counter->progress + 1);
            counter->progress = progress;
            if (progress != counter->selection)
                return;
            counter->current = counter->selection;
            if (owner->panel)
                cro_target_Battle_updatecounterpanel_09ba64(owner->panel, counter->selection, counter->selection);
            return;
        }
        if (counter->current < counter->maximum && !counter->phase) {
            const unsigned current = static_cast<Half>(counter->current + 1);
            current_changed = 1;
            counter->current = current;
            if (counter->delay == 0)
                counter->selection = current;
        }
    }
    if (!counter->current || !owner->panel)
        return;
    const unsigned completed = 2;
    if (counter->phase == 0) {
        unsigned selection_changed = 0;
        const unsigned action = cro_target_Battle_pollcounterpanel_039158(owner->panel);
        void **const secondary = &owner->secondary;
        const unsigned wait = 45;
        const unsigned active = 1;
        if (action == 0) {
            if (counter->selection > 1) {
                --counter->selection;
                selection_changed = 1;
            }
            counter->delay = wait;
        } else if (action == 1) {
            if (counter->selection < counter->maximum) {
                ++counter->selection;
                selection_changed = 1;
            }
            counter->delay = wait;
        } else if (action == 2) {
            counter->result = active;
            cro_target_Battle_updateslots_08e504(owner->battle);
            __nop();
            cro_target_Battle_startfade_08e474(owner->panel);
            counter->flags |= 2;
            counter->phase = active;
            counter->delay = 0;
            cro_target_Battle_setcounter_039450(*panel, counter->current, 1);
            cro_target_Battle_startviewtimer_08e46c(owner->secondary, 30);
            __nop();
            cro_target_Battle_finishviewtimer_0dbcd4(*secondary);
            __nop();
            cro_target_Battle_setbattleflag_08e454(owner->battle);
            __nop();
            __nop();
        }
        if (selection_changed | current_changed)
            cro_target_Battle_updatecounterpanel_09ba64(owner->panel, counter->current, counter->selection);
        if (counter->delay) {
            const unsigned delay = static_cast<Half>(counter->delay - 1);
            counter->delay = delay;
            if (!delay) {
                counter->result = completed;
                cro_target_Battle_updateslots_08e504(owner->battle);
                __nop();
                cro_target_Battle_startfade_08e474(owner->panel);
                cro_target_Battle_finishcounter_0745bc(*panel, counter->selection);
                counter->flags |= 2;
                counter->phase = active;
                cro_target_Battle_startviewtimer_08e46c(owner->secondary, 30);
                cro_target_Battle_finishviewtimer_0dbcd4(*secondary);
            }
        }
    } else if (counter->phase == 1) {
        if (cro_target_Battle_checkfade_039420(owner->panel)) {
            counter->phase = completed;
            counter->flags |= 4;
        }
    }
}
