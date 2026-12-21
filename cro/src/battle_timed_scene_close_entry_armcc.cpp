#include "battle_timed_scene_armcc.cpp"

// CRO file offsets 0x2dca4 and 0x2dd20. Capture the synchronization flag before changing the method table.
extern "C" bool battle_prepare_timed_scene_close_ordered(TimedScene *scene, unsigned, const void *methods)
{
    const unsigned synchronized = scene->synchronized;
    __schedule_barrier();
    scene->methods = methods;
    return synchronized != 0;
}
