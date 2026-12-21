#include "battle_actor_render_updates_armcc.cpp"

// CRO file offset 0x3f7d0. Read the visibility byte when clearing the hidden flag.
extern "C" void battle_update_actor_hidden_flag(unsigned hidden, Byte *tail)
{
    if (hidden == static_cast<signed char>(tail[125]))
        return;
    Byte *state = tail - 1536;
    if (hidden) {
        tail[125] = 1;
        cro_target_Battle_settransitionvisibility_000b48(state,0);
    } else {
        tail[125] = 0;
        __schedule_barrier();
        if (tail[124])
            cro_target_Battle_settransitionvisibility_000b48(state,1);
        else
            cro_target_Battle_settransitionvisibility_000b48(state,0);
    }
}
