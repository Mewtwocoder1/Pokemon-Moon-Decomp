#include "../../../Battle/math/numerics_armcc.cpp"

// CRO file offset 0x73130.
extern "C" int battle_select_flagged_slot_staged_completion(void *, unsigned available, unsigned allowed, int slot_count)
{
    int candidates[4];
    int candidate_count = 0;
    const unsigned eligible = available & allowed;
    __schedule_barrier();
    if (slot_count > 4)
        cro_target_Battle_error_000188(0, 0, 0, 0);
    if (slot_count <= 0)
        return -1;

    int slot = 0;
    while (slot_count > 0) {
        __schedule_barrier();
        if (eligible & (1u << slot))
            candidates[candidate_count++] = slot;
        ++slot;
        --slot_count;
    }

    if (candidate_count == 1)
        return candidates[0];
    if (candidate_count == 0)
        return -1;
    return candidates[cro_target_Battle_publicrandom_0009b0(candidate_count)];
}
