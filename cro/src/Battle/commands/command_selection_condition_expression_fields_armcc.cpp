#include "command_selection_armcc.cpp"

// CRO file offset 0x967c.
extern "C" unsigned battle_queue_ranked_replacements_source_conditional(CommandState *state)
{
    void *notice;
    unsigned count=static_cast<Byte>(cro_target_Battle_querynotice_0e05c0(state->presentation,&notice));
    Byte *actors=&field<Byte>(state,2726);
    unsigned selected=0;
    for(unsigned i=0;i<count;++i) {
        if(cro_target_Battle_actorowner_08cdc8(state->battle,field<Byte>(notice,i))==state->actor_index)
            actors[selected++]=field<Byte>(notice,i);
    }
    field<Byte>(state,2724)=selected;
    unsigned *records=state->request_slots;
    if(!static_cast<Byte>(selected)) {
        cro_target_Battle_resetrequest_090744(records);
        cro_target_Battle_queueactions_08ed4c(state,records,1);
        return 1;
    }
    Byte available[8];
    unsigned available_count=cro_target_Battle_collectcandidates_08cc74(state,available);
    if(!available_count) {
        cro_target_Battle_setdefaultselection_08cc38(records);
        cro_target_Battle_queueactions_08ed4c(state,records,1);
        return 1;
    }
    unsigned actor_count=field<Byte>(state,2724);
    unsigned selected_count;
    if (actor_count>available_count) selected_count = available_count;
    else selected_count = actor_count;
    Byte eligible[8];
    if(actor_count>1) {
        if(actor_count>4) actor_count=4;
        for(unsigned i=0;i<actor_count;++i) eligible[i]=has_group_record(state,actors[i]);
        for(unsigned i=0;i<actor_count;++i) {
            unsigned best=i;
            unsigned score=eligible[i];
            for(unsigned j=i+1;j<actor_count;++j) {
                if(eligible[j]>score) {
                    score=eligible[j];
                    best=static_cast<Byte>(j);
                }
            }
            if(best!=i) {
                Byte value=eligible[i];
                eligible[i]=eligible[best];
                eligible[best]=value;
                Byte actor=actors[i];
                actors[i]=actors[best];
                actors[best]=actor;
            }
        }
    }
    for(unsigned i=0;i<selected_count;i=static_cast<Byte>(i+1)) {
        Byte group,slot;
        cro_target_Battle_decodeformation_0885e4(state->battle,actors[i],&group,&slot);
        unsigned opponents=cro_target_Battle_collectopponents_08b994(state->battle,state->roster,actors[i]|256,eligible);
        Participant *opponent=0;
        if(opponents) {
            unsigned index=cro_target_Battle_random_0001c8(&field<Byte>(state,2632),opponents);
            opponent=cro_target_Battle_findparticipant_09003c(state->roster,eligible[static_cast<Byte>(index)]);
        }
        cro_target_Battle_rankparticipants_0093f0(state,&available[i],static_cast<Byte>(available_count-i),opponent,actors[i]);
        cro_target_Battle_packselection_08cc18(&records[i],slot,available[i]);
    }
    cro_target_Battle_queueactions_08ed4c(state,records,selected_count);
    return 1;
}
