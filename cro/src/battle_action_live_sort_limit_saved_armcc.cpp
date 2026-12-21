#include "battle_action_panel_resources_armcc.cpp"

// The final swap word uses fp in the original sort routine.
__global_reg(8) unsigned swap_word;

// CRO file offset 0x4bc80. Retain the outer loop limit while ranking party scores.
extern "C" void battle_sort_party_scores_limit_live(Score *scores, unsigned count, int priority)
{
    for (unsigned i = 0; i < count - 1; ++i) {
        for (unsigned j = i; j < count; ++j) {
            if (compare_scores(scores[i], scores[j], priority) < 0) {
                Score temporary = scores[i];
                scores[i] = scores[j];
                scores[j] = temporary;
            }
        }
    }
}
