#include "battle_action_panel_resources_armcc.cpp"

// CRO file offset 0x4b994.

// CRO file offset 0x4bc6c.
extern "C" void battle_sort_party_scores_typed_parameter_order_3(Score *incoming_scores,unsigned incoming_count,int incoming_priority)
{
    int priority = incoming_priority;
    __schedule_barrier();
    Score * scores = incoming_scores;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    for(unsigned i=0;i<count-1;++i){
        for(unsigned j=i;j<count;++j){
            if(compare_scores(scores[i],scores[j],priority)<0){
                Score temporary=scores[i];scores[i]=scores[j];scores[j]=temporary;
            }
        }
    }
}
