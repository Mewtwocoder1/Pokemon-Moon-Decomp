typedef unsigned long long TickPair;

struct SceneDeltaScale {
    unsigned high;
    unsigned factor;
    unsigned low;
};

// CRO file offset 0x7a3dc. Convert the paused-minus-current tick delta into the words used by the scene scale.
extern "C" __value_in_regs SceneDeltaScale battle_prepare_resumed_scene_delta(unsigned now_low, unsigned now_high, unsigned paused_low, unsigned paused_high)
{
    const TickPair now = (static_cast<TickPair>(now_high) << 32) | now_low;
    const TickPair paused = (static_cast<TickPair>(paused_high) << 32) | paused_low;
    const TickPair delta = paused - now;
    __schedule_barrier();
    SceneDeltaScale result = {static_cast<unsigned>(delta >> 32), 16, static_cast<unsigned>(delta)};
    return result;
}
