#include "battle_presentation_dispatch_armcc.cpp"
extern "C" int battle_read_presentation_model_count(const void *, unsigned);

// CRO file offset 0x4da60. Update the presentation model count and resource binding.
extern "C" void battle_update_presentation_model_count_at_04da60(void *state, void *model)
{
    int count = battle_read_presentation_model_count(state, 688);
    count += 1;
    field<int>(state, 688) = count;
    cro_target_Battle_bind_001000(field<void *>(state, 684), model);
}

// CRO file offset 0x4dd6c. Update the presentation model count and resource binding.
extern "C" void battle_update_presentation_model_count_at_04dd6c(void *state, void *model)
{
    int count = battle_read_presentation_model_count(state, 688);
    count -= 1;
    field<int>(state, 688) = count;
    cro_target_Battle_unbind_001018(field<void *>(state, 684), model);
}
