#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x8ec44.
extern "C" unsigned battle_resolve_scene_slot_with_mode_table(const BattleSlotRotation *state, unsigned requested)
{
    const unsigned side_mask = 1;
    const unsigned anchor = state->slot;
    __schedule_barrier();
    const unsigned mode = state->mode;
    uintptr_t selection = side_mask & ~(anchor ^ requested);
    if (mode == 2) selection = reinterpret_cast<uintptr_t>(cro_address_Battle_08ed24);
    switch (mode) {
    case 1:
    case 3: {
        const unsigned position = cro_target_Battle_formationposition_08859c(1, requested);
        return cro_address_Battle_08ed28[selection][position];
    }
    case 2: {
        unsigned row = 0;
        do {
            const unsigned candidate = reinterpret_cast<const uint8_t *>(selection)[row];
            if (candidate == 255)
                continue;
            unsigned slot;
            if (mode == 0)
                slot = (candidate & 1) ? (anchor == 0) : anchor;
            else if (mode == 2)
                slot = (anchor + candidate) & 3;
            else {
                const unsigned side = anchor & 1;
                if (candidate & 1) {
                    const unsigned flipped = side ^ 1;
                    slot = flipped + candidate;
                    __schedule_barrier();
                    --slot;
                } else {
                    slot = side + candidate;
                }
                slot = static_cast<uint8_t>(slot);
            }
            if (slot == requested)
                return candidate;
        } while (++row < 4);
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        // Fall through to the two-slot mapping if the assertion handler returns.
    case 0:
        return selection == 0;
    }
}
