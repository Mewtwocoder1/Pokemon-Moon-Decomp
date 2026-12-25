#include "../../../leaf_fields.hpp"

struct ChoiceFormation {
    uint8_t reserved[101];
    uint8_t formation;
};

struct ChoiceSlotOwner {
    unsigned reserved[3];
    ChoiceFormation *configuration;
    uint8_t padding[2644];
    uint8_t mode;
};

extern "C" unsigned cro_target_Battle_three_05da34(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_candidatesameside_08972c(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0xdd93c. Filter occupied slots for opposite-side and source-excluding choices.
extern "C" unsigned battle_candidate_side_and_source_lists(ChoiceSlotOwner *state, unsigned kind, unsigned source, unsigned char *targets)
{
    ChoiceSlotOwner *owner = state;
    unsigned selected_source = source;
    unsigned char *output = targets;
    __schedule_barrier();

    const unsigned selected_kind = kind;
    __schedule_barrier();
    switch (selected_kind) {
    case 1:
    case 6:
    {
        unsigned count = 0;
        __schedule_barrier();
        for (unsigned slot = 0; slot < 4; ++slot) {
            const bool present = cro_target_Battle_three_05da34(owner->mode, owner->configuration->formation, static_cast<unsigned char>(slot)) != 0;
            if (present && !cro_target_Battle_candidatesameside_08972c(owner->mode, selected_source, static_cast<unsigned char>(slot)))
                output[count++] = slot;
        }
        return static_cast<unsigned char>(count);
    }
    case 2:
    {
        unsigned count = 0;
        __schedule_barrier();
        for (unsigned slot = 0; slot < 4; ++slot)
            if (cro_target_Battle_three_05da34(owner->mode, owner->configuration->formation, static_cast<unsigned char>(slot)) && slot != selected_source)
                output[count++] = slot;
        return static_cast<unsigned char>(count);
    }
    case 4:
    case 9:
    {
        unsigned count = 0;
        __schedule_barrier();
        for (unsigned slot = 0; slot < 4; ++slot)
            if (cro_target_Battle_three_05da34(owner->mode, owner->configuration->formation, static_cast<unsigned char>(slot)) &&
                slot != selected_source && cro_target_Battle_candidatesameside_08972c(owner->mode, selected_source, static_cast<unsigned char>(slot)))
                output[count++] = slot;
        return static_cast<unsigned char>(count);
    }
    case 0:
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
}
