#include "../participants/roster_view_messages_armcc.cpp"

// CRO file offset 0x47078.
extern "C" void battle_apply_actor_render_scale(void *actor,unsigned kind)
{
    typedef void (*Scale)(void *, int, float);
    float scale;
    if (kind == 0) scale = 1.0f;
    else if (kind == 2) scale = 2.0f;
    else scale = 1.5f;
    method<Scale>(actor,72)(actor,0,scale);
}
