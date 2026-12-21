struct PresetPair {float first, second;};
struct PresetSelection {unsigned owner, mode, index, flags;};
struct PresetPairs {PresetPair height, distances, position260, position400, position360, position220, rotation70, rotation80;};
__global_reg(7) float *rotations;
static __declspec(noinline) __value_in_regs PresetSelection capture_preset_selection(PresetSelection *selection)
{
    return *selection;
}

// CRO file offset 0x364e4. Store the paired rotation coefficients after retaining the other preset values.
extern "C" __value_in_regs PresetSelection battle_camera_preset_rotation_store_live(PresetPairs *values, PresetSelection *selection, const PresetPair *source, PresetPair position260, PresetPair height, PresetPair position220, PresetPair position360, PresetPair distances, PresetPair position400, PresetPair rotation70)
{
    volatile PresetPairs *live = values;
    live->position260.first = position260.first;
    live->position260.second = position260.second;
    live->height.first = height.first;
    live->height.second = height.second;
    live->position220.first = position220.first;
    live->position220.second = position220.second;
    live->position360.first = position360.first;
    live->position360.second = position360.second;
    live->distances.first = distances.first;
    live->distances.second = distances.second;
    live->position400.first = position400.first;
    live->position400.second = position400.second;
    live->rotation70.first = rotation70.first;
    live->rotation70.second = rotation70.second;
    const float first = source->first, second = source->second;
    PresetSelection result = capture_preset_selection(selection);
    live->position260.first = position260.first;
    live->position260.second = position260.second;
    live->height.first = height.first;
    live->height.second = height.second;
    live->position220.first = position220.first;
    live->position220.second = position220.second;
    live->position360.first = position360.first;
    live->position360.second = position360.second;
    live->distances.first = distances.first;
    live->distances.second = distances.second;
    live->position400.first = position400.first;
    live->position400.second = position400.second;
    live->rotation70.first = rotation70.first;
    live->rotation70.second = rotation70.second;
    __schedule_barrier();
    float *target = rotations + 16;
    target[0] = first;
    target[1] = second;
    return result;
}
