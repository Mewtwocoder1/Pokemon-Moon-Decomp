#include "../../../leaf_fields.hpp"
struct SceneFlagPairSnapshot { unsigned index; unsigned second; unsigned count; unsigned first; };
struct ParticipantFlagPairSnapshot { unsigned index; unsigned count; unsigned second; unsigned first; };

// CRO file offset 0x99898.
extern "C" __value_in_regs SceneFlagPairSnapshot battle_read_scene_flag_pair(unsigned index, const void *region, unsigned count)
{
    SceneFlagPairSnapshot result;
    result.first = cro::field<unsigned char>(region,424);
    result.second = cro::field<unsigned char>(region,425);
    __schedule_barrier();
    result.index = index;
    result.count = count;
    return result;
}

// CRO file offset 0x281b0.
extern "C" __value_in_regs ParticipantFlagPairSnapshot battle_read_participant_flag_pair(unsigned index, unsigned count, const void *region)
{
    ParticipantFlagPairSnapshot result;
    result.first = cro::field<unsigned char>(region,424);
    result.second = cro::field<unsigned char>(region,425);
    __schedule_barrier();
    result.index = index;
    result.count = count;
    return result;
}
