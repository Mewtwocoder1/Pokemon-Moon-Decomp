#include "battle_action_panel_resources_armcc.cpp"

// CRO file offset 0x4b994. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_assign_score_ranks_layout_staged_04b994(Score * incoming_scores, unsigned incoming_count, int incoming_priority)
{
    Score * scores = incoming_scores;
    unsigned count = incoming_count;
    int priority = incoming_priority;
    __schedule_barrier();

    unsigned rank=0,ties=0;
    __schedule_barrier();
    scores[0].rank=0;
    for(unsigned i=1;i<count;++i){
        int result=compare_scores(scores[i-1],scores[i],priority);
        if(result==0)++ties;
        else{
            if(result<0)cro_target_Battle_assert_000188(0,0,0,0);
            rank+=ties+1;ties=0;
        }
        scores[i].rank=rank;
    }
}

// CRO file offset 0x4bac4. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_collect_party_scores_layout_capture_04bac4(void * incoming_output, void * incoming_flags, void * incoming_parties, void * incoming_context, const unsigned short * incoming_priority)
{
    void * output = incoming_output;
    __schedule_barrier();
    void * flags = incoming_flags;
    __schedule_barrier();
    void * parties = incoming_parties;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    const unsigned short * priority = incoming_priority;
    __schedule_barrier();
    Score scores[4];
    for(unsigned i=0;i<4;++i){
        Score *score=&scores[i];
        score->slot=i;
        score->tiebreak=cro_target_Battle_tiebreak_0df554(context);
        score->priority=cro_target_Battle_haspriority_08bfac(flags)&&priority[i]==0;
        void *party=cro_target_Battle_party_0916f0(parties,i);
        unsigned short remaining=0;unsigned hp=0,total=0;
        unsigned count=field<unsigned char>(party,24);
        for(unsigned char j=0;j<count;++j){
            void *member=cro_target_Battle_member_091690(party,j);
            if(!cro_target_Battle_fainted_091660(member))++remaining;
            hp+=cro_target_Battle_stat_0903c4(member,13);
            total+=cro_target_Battle_stat_0903c4(member,14);
        }
        score->bonus=cro_target_Battle_bonus_07c0c8(party);
        score->remaining=remaining;score->total=hp;
        score->percent=cro_target_Battle_divide_0001a8(hp*100,total);
    }
    int use_priority=1;
    for(unsigned i=0;i<4;i+=2)if(!scores[i].remaining||!scores[i+1].remaining){use_priority=0;break;}
    cro_target_Battle_order_04bc6c(scores,4,use_priority);
    cro_target_Battle_rank_04b994(scores,4,use_priority);
    for(unsigned i=0;i<4;++i)cro_target_Battle_ranking_08a2bc(output,scores[i].slot,scores[i].rank);
}
