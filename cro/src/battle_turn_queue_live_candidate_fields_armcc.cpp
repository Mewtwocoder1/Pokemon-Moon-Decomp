#include "battle_turn_phases_armcc.cpp"

__global_reg(1) unsigned first_candidate_count;
__global_reg(3) TurnState *turn_state;
__global_reg(4) unsigned candidate_group;
__global_reg(5) unsigned char *candidate_count;
__global_reg(6) unsigned char *candidate_groups;
__global_reg(8) unsigned char *candidate_slots;

struct TurnCandidateValues { unsigned clear_value, combined; };

// CRO file offsets 0x16ddc–0x16de8.
extern "C" void battle_turn_capture_candidate_views()
{
    candidate_count = reinterpret_cast<Byte *>(turn_state) + 3584;
    candidate_slots = reinterpret_cast<Byte *>(turn_state) + 4096;
    candidate_groups = reinterpret_cast<Byte *>(turn_state) + 3584;
    candidate_count += 42;
    candidate_slots += 96;
    candidate_groups += 43;
}

// CRO file offset 0x16dfc.
extern "C" void battle_turn_clear_candidate_count(unsigned count)
{
    field<Byte>(turn_state, 3626) = count;
}

// CRO file offset 0x16e48.
extern "C" void battle_turn_append_candidate_group(unsigned index)
{
    *reinterpret_cast<Byte *>(index + reinterpret_cast<unsigned>(candidate_groups)) = candidate_group;
}

// CRO file offset 0x16dcc. Preserve the combined group count while clearing the status input.
extern "C" __value_in_regs TurnCandidateValues battle_turn_combine_candidate_counts(unsigned second_count)
{
    unsigned combined = second_count | first_candidate_count;
    if (!combined)
        turn_state->status = 0;
    TurnCandidateValues result = {0, combined};
    return result;
}

// CRO file offset 0x16de4.
extern "C" void battle_turn_capture_candidate_group_base()
{
    candidate_groups = reinterpret_cast<Byte *>(turn_state) + 3584;
}
