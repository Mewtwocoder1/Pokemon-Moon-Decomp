#include "battle_command_selection_armcc.cpp"

// CRO file offset 0x4bd8. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_update_automatic_actions_layout_capture_004bd8(CommandState * incoming_state, unsigned * incoming_phase)
{
    CommandState * state = incoming_state;
    __schedule_barrier();
    unsigned * phase = incoming_phase;
    __schedule_barrier();
    switch(*phase) {
    case 0:
        cro_target_Battle_openautomatic_03a274(state->manager);
        ++*phase;
        break;
    case 1: {
        if(!cro_target_Battle_automaticready_039234(state->manager)) return 0;
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actorIndex));
        while(state->selection<count) {
            cro_target_Battle_preparecommand_090694(state);
            cro_target_Battle_resetrequest_090744(reinterpret_cast<unsigned *>(state->target));
            if(!cro_target_Battle_checkparticipants_091308(state,state->source,state->target)) {
                Participant *source=state->source;
                unsigned moveCount=field<Byte>(source,568);
                volatile Byte eligible[4];
                unsigned first=4;
                unsigned slot=0;
                while(slot<moveCount) {
                    if(!cro_target_Battle_moveavailable_090a24(source,slot)) {
                        eligible[slot]=0;
                    } else {
                        unsigned move=cro_target_Battle_moveatslot_091068(source,slot);
                        unsigned usable=cro_target_Battle_validatemove_090a60(state,source,move,0,0)^1;
                        eligible[slot]=usable;
                        if(first==4 && usable) first=slot;
                    }
                    slot=static_cast<Byte>(slot+1);
                }
                while(slot<4) eligible[slot++]=0;
                unsigned move,target;
                Participant *record;
                if(first<4) {
                    move=cro_target_Battle_moveatslot_091068(state->source,first);
                    target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,state->source,move,&state->reserved84[0]);
                    record=state->target;
                } else {
                    unsigned scratch[7];
                    record=state->target;
                    move=165;
                    target=cro_target_Battle_selecttarget_090a10(state->battle,state->roster,state->source,move,scratch);
                }
                cro_target_Battle_packaction_0909f4(record,move,target,0);
            }
            ++state->selection;
        }
        ++*phase;
        break;
    }
    case 2: {
        unsigned count=static_cast<Byte>(cro_target_Battle_count_05d79c(state->battle,state->actorIndex));
        Byte total=0;
        for(unsigned i=0;i<count;++i) total+=field<Byte>(state,2714+i);
        total+=count;
        for(unsigned i=0;i<total;++i) __schedule_barrier();
        cro_target_Battle_queueactions_08ed4c(state,state->requestSlots,total);
        setNext(state,cro_address_Battle_004eb0[5]);
        break;
    }
    default:
        break;
    }
    return 0;
}

// CRO file offset 0x3f7c. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_select_command_item_layout_staged_003f7c(CommandState * incoming_state, Participant * incoming_actor, PartyRoster * incoming_party)
{
    CommandState * state = incoming_state;
    Participant * actor = incoming_actor;
    PartyRoster * party = incoming_party;
    __schedule_barrier();

    unsigned count=cro_target_Battle_availablecount_08f92c(party);
    __schedule_barrier();
    if(cro_target_Battle_actorrule_0907fc(actor,19)) return 0;
    Half *items=&field<Half>(state,3042);
    union ItemScores {
        int initial;
        signed char values[4];
    } scores;
    scores.initial=-1;
    int best=-1;
    for(unsigned slot=0;slot<4;++slot) {
        if(count>cro_address_Battle_004190[slot]) break;
        const unsigned item=items[slot];
        if(!item) continue;
        bool eligible=false;
        if(cro_target_Battle_itemproperty_0914b8(item,43)) {
            unsigned current=cro_target_Battle_participantvalue_0903c4(actor,13);
            eligible=cro_target_Battle_valuefraction_08f910(actor,4)>=current;
        } else {
            for(unsigned i=0;i<6;++i) {
                const ItemCondition &rule=cro_address_Battle_004194[i];
                if(cro_target_Battle_itemproperty_0914b8(item,rule.property)
                    && cro_target_Battle_stagevalid_08f83c(actor,rule.condition,1)) {
                    eligible=true;
                    break;
                }
            }
            if(!eligible) {
                if(cro_target_Battle_itemproperty_0914b8(item,38) && !cro_target_Battle_hasstatus_08f808(actor)) {
                    eligible=true;
                } else if(cro_target_Battle_itemproperty_0914b8(item,27)) {
                    eligible=true;
                } else {
                    for(unsigned i=0;i<7;++i) {
                        const ItemCondition &rule=cro_address_Battle_004198[i];
                        if(cro_target_Battle_itemproperty_0914b8(item,rule.property)
                            && cro_target_Battle_actorrule_0907fc(actor,rule.condition)) {
                            eligible=true;
                            break;
                        }
                    }
                }
            }
        }
        if(eligible) scores.values[slot]=cro_target_Battle_itemrank_0b2c04(items[slot]);
        if(scores.values[slot]>best) best=scores.values[slot];
    }
    if(best>=0) {
        for(unsigned slot=0;slot<4;++slot) {
            if(scores.values[slot]==best) {
                unsigned item=items[slot];
                items[slot]=0;
                return item;
            }
        }
    }
    return 0;
}

// CRO file offset 0xa828. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_update_paired_list_layout_capture_00a828(CommandState * incoming_state, unsigned * incoming_phase, const unsigned * incoming_arguments)
{
    CommandState * state = incoming_state;
    __schedule_barrier();
    unsigned * phase = incoming_phase;
    __schedule_barrier();
    const unsigned * arguments = incoming_arguments;
    __schedule_barrier();
    switch(*phase) {
    case 0: {
        unsigned count=static_cast<Half>(arguments[0]);
        unsigned kind=static_cast<Byte>(arguments[1]);
        unsigned cue=static_cast<Half>(arguments[2]);
        Byte first[8],second[8];
        for(unsigned i=0;i<count;++i) {
            first[i]=static_cast<Byte>(selectedActor(state,i*2));
            second[i]=static_cast<Byte>(selectedActor(state,i*2+1));
        }
        cro_target_Battle_startpairedlist_03b22c(state->manager,count,kind,first,second,cue);
        ++*phase;
        break;
    }
    case 1:
        if(cro_target_Battle_pairedlistready_03af64(state->manager)) return 1;
        break;
    default:
        break;
    }
    return 0;
}
