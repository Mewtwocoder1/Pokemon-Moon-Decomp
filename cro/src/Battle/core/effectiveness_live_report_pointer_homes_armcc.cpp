#include "../participants/participant_effects_armcc.cpp"
struct EffectNoticeFrame {
    EffectSlotList list;
    const unsigned char *volatile second_base;
    const unsigned char *volatile third_base;
};
__global_reg(1) unsigned index;
__global_reg(2) unsigned selected_count;
__global_reg(3) const unsigned char *results;
__global_reg(4) EffectState *state;
__global_reg(5) unsigned high_count;
__global_reg(6) unsigned low_count;
__global_reg(7) EffectParticipant **targets;
__global_reg(8) unsigned char *slots;

// CRO file offsets 0x1a828 and 0x1a840 and their low-effectiveness counterparts.
extern "C" void battle_effectiveness_report_live_two_slots(EffectParticipant *source)
{
    EffectNoticeFrame frame;
    frame.list.roster=state->roster;
    frame.list.count=0;
    frame.list.missing=31;
    cro_target_Battle_fill_0e2550(frame.list.slots,31);
    const unsigned char *base=reinterpret_cast<const unsigned char *>(&frame.list);
    frame.second_base=base+1;
    frame.third_base=base+2;
    for(unsigned i=0;i<selected_count;++i)
        if(results[i]>7) frame.list.append(targets[i]->slot);
    const unsigned count=frame.list.count;
    const unsigned char *second=count>1?frame.second_base+4:&frame.list.missing;
    cro_target_Battle_notice_08671c(state->messages,126,12,frame.list.at(0),*second,0xffff0000u);
    if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150) {
        unsigned slot=source->slot;
        cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
    }
}

// CRO file offsets 0x1a828 and 0x1a840 and their low-effectiveness counterparts.
extern "C" void battle_effectiveness_report_live_three_slots_ordered(EffectParticipant *source)
{
    EffectNoticeFrame frame;
    frame.list.roster=state->roster;
    frame.list.count=0;
    frame.list.missing=31;
    cro_target_Battle_fill_0e2550(frame.list.slots,31);
    const unsigned char *base=reinterpret_cast<const unsigned char *>(&frame.list);
    frame.second_base=base+1;
    frame.third_base=base+2;
    for(unsigned i=0;i<selected_count;++i)
        if(results[i]>7) frame.list.append(targets[i]->slot);
    const unsigned count=frame.list.count;
    const unsigned char *third=count>2?frame.third_base+4:&frame.list.missing;
    const unsigned third_value=*third;
    __schedule_barrier();
    const unsigned char *second=count>1?frame.second_base+4:&frame.list.missing;
    cro_target_Battle_notice_08671c(state->messages,126,16,frame.list.at(0),*second,third_value,0xffff0000u);
    if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150) {
        unsigned slot=source->slot;
        cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
    }
}
