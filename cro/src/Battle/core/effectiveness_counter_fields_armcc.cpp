#include "../participants/participant_effects_armcc.cpp"

// CRO file offset 0x1a728.

// CRO file offset 0x1a728.
extern "C" void battle_report_target_effectiveness_predicate_36(EffectState *state,EffectParticipant *source,unsigned count,const Byte *results,EffectParticipant **targets,unsigned detailed)
{
    Byte high=0, low=0;
    const Byte *cursor = results;
    unsigned remaining = count;
    if (remaining) do {
        const Byte result = *cursor++;
        if (result > 7) ++high;
        if (result < 7) ++low;
    } while (--remaining);
    const unsigned sentinel=0xffff0000u;
    if(detailed){
        EffectSlotList list;
        list.roster=state->roster;
        list.count=0;
        list.missing=31;
        cro_target_Battle_fill_0e2550(list.slots,31);
        if(high){
            for(unsigned i=0;i<count;++i)
                if(results[i]>7)list.append(targets[i]->slot);
            if(high==1)cro_target_Battle_notice_08671c(state->messages,126,8,list.at(0),sentinel);
            else if(high==2)cro_target_Battle_notice_08671c(state->messages,126,12,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,16,list.at(0),list.at(1),list.at(2),sentinel);
            if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
                unsigned slot=source->slot;
                cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
            }
        }
        if(low){
            list.count=0;
            list.missing=31;
            cro_target_Battle_fill_0e2550(list.slots,31);
            for(unsigned i=0;i<count;++i)
                if(results[i]<7)list.append(targets[i]->slot);
            if(low==1)cro_target_Battle_notice_08671c(state->messages,126,20,list.at(0),sentinel);
            else if(low==2)cro_target_Battle_notice_08671c(state->messages,126,24,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,28,list.at(0),list.at(1),list.at(2),sentinel);
        }
    }else if(high){
        cro_target_Battle_notice_08671c(state->messages,125,88,sentinel);
        if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
            unsigned slot=source->slot;
            cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
        }
    }else if(low)cro_target_Battle_notice_08671c(state->messages,125,89,sentinel);
}
