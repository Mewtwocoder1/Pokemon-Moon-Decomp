#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct FollowActor {Byte reserved[18];Half item;Byte padding[5];Byte slot;};
struct FollowState {void *owner,*battle,*roster,*messages;};
struct FollowMove {Half id,source_move;Byte reserved[2],type,category;signed char priority;Byte target_kind;Byte padding[2];unsigned multiplier;Half power;Byte report_variant,reserved19;unsigned flags;};
struct FollowTargets {Byte reserved[44];Byte count,peak_count;};
struct FollowRecord {FollowActor *actor;unsigned descriptor[3];Byte group,consumed,pending,selected;};
struct FollowQueue : FollowState {Byte padding[3628];Byte count;Byte other[47];FollowRecord records[24],scratch;};
struct FollowCondition {unsigned first,second;};
struct FollowRosterRow {unsigned total;Byte values[6],first,valid,retain;Byte padding[3];};
extern "C" {
unsigned cro_target_Battle_weatherexpired_027688(void *);
void cro_target_Battle_message_086d44(void *,unsigned,...);
void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
void cro_target_Battle_weatherchanged_07f590(FollowState *,unsigned);
unsigned cro_target_Battle_weatherdefault_07e7b0(void *);
unsigned cro_target_Battle_applyweather_087adc(FollowState *,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_weather_082bac(FollowState *);
void cro_target_Battle_rewind_085b8c(FollowTargets *);
FollowActor *cro_target_Battle_next_085b68(FollowTargets *);
int cro_target_Battle_fainted_091660(FollowActor *);
int cro_target_Battle_hasfieldstatus_08dba8(FollowActor *,unsigned);
unsigned cro_target_Battle_extent_085184(void *);
int cro_target_Battle_weatheramount_0ac938(FollowActor *,unsigned);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
void cro_target_Battle_eventrun_0707f4(FollowState *,unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
void cro_target_Battle_eventend_0861c4();
void cro_target_Battle_resetwork_084424(void *);
void cro_target_Battle_effect_086e24(FollowState *,const void *);
unsigned cro_target_Battle_groupindex_090864(void *,void *,unsigned);
void cro_target_Battle_queue_085bd0(FollowState *,unsigned,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_stat_0903c4(FollowActor *,unsigned);
void cro_target_Battle_applyeffect_081ebc(FollowState *,FollowActor *,unsigned,unsigned,unsigned,const void *,unsigned);
void cro_target_Battle_postdamage_0867d8(FollowState *,FollowActor *,unsigned,const void *);
void cro_target_Battle_effectnotice_07d70c(void *,unsigned,unsigned);
void cro_target_Battle_effectslot_07d678(void *,unsigned);
int cro_target_Battle_finalize_081710(FollowState *);
unsigned cro_target_Battle_mode_091738(void *);
unsigned cro_target_Battle_moveid_0803fc(FollowRecord *);
unsigned cro_target_Battle_priority_08227c(FollowState *,FollowActor *,unsigned);
unsigned cro_target_Battle_property_000388(unsigned,unsigned);
unsigned cro_target_Battle_movetype_0001e0(unsigned);
unsigned cro_target_Battle_actionpriority_08031c(unsigned,FollowActor *,const unsigned *,unsigned,unsigned,unsigned,unsigned);
FollowActor *cro_target_Battle_actor_09003c(void *,unsigned);
unsigned cro_target_Battle_pp_090a24(FollowActor *,unsigned);
int cro_target_Battle_battleflag_08201c(void *,unsigned);
void cro_target_Battle_consumepp_08e67c(FollowActor *,unsigned,unsigned);
void cro_target_Battle_resetpp_08dcec(FollowActor *,unsigned);
int cro_target_Battle_item_01946c(FollowState *,FollowActor *);
unsigned cro_target_Battle_effectiveness_07d3a8(const Byte *,unsigned);
int cro_target_Battle_effectpresent_07e0cc(const void *);
int cro_target_Battle_pending_0872d8(void *);
int cro_target_Battle_flush_07fca0(void *);
FollowRecord *cro_target_Battle_findqueued_0217e0(FollowQueue *,unsigned,unsigned);
unsigned cro_target_Battle_actionkind_0909e8(const unsigned *);
unsigned cro_target_Battle_actionmove_0909b0(const unsigned *,FollowActor *);
void cro_target_Battle_removetarget_07f41c(FollowTargets *,FollowActor *);
unsigned cro_target_Battle_status_07ff34(FollowActor *);
unsigned cro_target_Battle_targetcount_0dff74(FollowTargets *,FollowActor *);
void cro_target_Battle_resetstatus_08c20c(FollowActor *);
FollowActor *cro_target_Battle_target_082390(FollowTargets *,unsigned);
unsigned cro_target_Battle_bond_08e7cc(void *,FollowActor *);
unsigned cro_target_Battle_healthclass_0003d8(unsigned,unsigned);
void cro_target_Battle_followupevent_07d218(FollowState *,FollowActor *,FollowTargets *,void *,const FollowMove *,unsigned,unsigned,unsigned);
void cro_target_Battle_restore_082af8(unsigned *,unsigned);
int cro_target_Battle_available_086dec(FollowActor *);
int cro_target_Battle_healblocked_08722c(FollowActor *);
unsigned cro_target_Battle_scale_082d6c(unsigned,unsigned);
unsigned cro_target_Battle_percent_07f744(unsigned,unsigned);
int cro_target_Battle_heal_080a40(FollowState *,FollowActor *,unsigned,unsigned,unsigned,unsigned);
int cro_target_Battle_endcondition_08140c(FollowState *);
int cro_target_Battle_endmode_08058c(unsigned);
int cro_target_Battle_switchblocked_0863a0(FollowActor *);
int cro_target_Battle_hascondition_0907fc(FollowActor *,unsigned);
int cro_target_Battle_switch_081b60(FollowState *,FollowActor *,unsigned);
void cro_target_Battle_selectgroup_0814c0(void *,unsigned);
unsigned cro_target_Battle_listgroupmembers_0820b8(void *,unsigned,Byte *);
FollowActor *cro_target_Battle_selectedactor_082050(void *,unsigned);
void cro_target_Battle_cleartargetkind_08bc64(FollowActor *,unsigned);
void cro_target_Battle_removecondition_085dc8(FollowState *,FollowActor *,unsigned,void *);
void cro_target_Battle_clearslot_085cec(FollowState *,unsigned);
void cro_target_Battle_clearblocked_082eac(FollowState *,FollowActor *,unsigned,unsigned);
int cro_target_Battle_type_086788(FollowActor *,unsigned);
void cro_target_Battle_update_054d78(FollowActor *);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_weatherduration_07f6e0(void *);
void cro_target_Battle_setweather_08b5d0(void *,unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_clearweather_08bdf8(void *);
void cro_target_Battle_list_030dcc(void *,Byte *,Byte *,unsigned);
int cro_target_Battle_groupvalid_07f708(unsigned);
void *cro_target_Battle_conditionentry_043970(void *,unsigned,unsigned);
int cro_target_Battle_checkcondition_08b798(void *,const FollowCondition *);
void cro_target_Battle_setcondition_0bc9c4(unsigned,unsigned,const FollowCondition *);
void cro_target_Battle_unpack_082d58(const FollowCondition *,unsigned *,unsigned *);
int cro_target_Battle_abilityimmune_07d990(unsigned);
void cro_target_Battle_reset_082824(FollowActor *);
void cro_target_Battle_setability_08bc88(FollowActor *,unsigned);
void cro_target_Battle_reset_082770(FollowActor *);
void cro_target_Battle_removeeffect_0866a0(FollowState *,FollowActor *,unsigned);
void cro_target_Battle_refresh_082608(FollowState *,FollowActor *);
unsigned cro_target_Battle_moveflag_0001f0(unsigned,unsigned);
int cro_target_Battle_checkdispatchflag_083048(FollowActor *,unsigned);
int cro_target_Battle_movecategory_0001d8(unsigned);
unsigned cro_target_Battle_recordgroup_085fd0(void *,unsigned);
int cro_target_Battle_targetfilter_020868(FollowState *,const FollowMove *,FollowActor *,FollowActor *,const Byte *,unsigned);
void cro_target_Battle_filter_07f00c(FollowState *,const FollowMove *,FollowActor *,FollowTargets *,const Byte *,unsigned,unsigned);
int cro_target_Battle_filtered_07efe0(FollowTargets *);
void cro_target_Battle_filterprotect_022158(FollowState *,const FollowMove *,FollowActor *,FollowTargets *,const Byte *);
void cro_target_Battle_mark_0830bc(void *,unsigned,unsigned);
int cro_target_Battle_isbattlemode_07fe40(void *);
void *cro_target_Battle_party_0916f0(void *,unsigned);
int cro_target_Battle_checkparty_07fd78(void *);
int cro_target_Battle_checkmode_07fd2c(void *);
FollowActor *cro_target_Battle_firstactor_08d1f0(void *);
unsigned cro_target_Battle_partycount_05d6f0(void *,unsigned);
unsigned cro_target_Battle_partyindex_08d86c(void *,unsigned,unsigned);
unsigned cro_target_Battle_recordslot_0800cc(void *,unsigned);
FollowActor *cro_target_Battle_source_0887e8(void *,unsigned);
void *cro_target_Battle_getparty_08ebd8(void *,unsigned);
unsigned cro_target_Battle_rosterpreview_02cd84(void *,unsigned,FollowState *,void *,FollowActor *,FollowRosterRow *);
unsigned cro_target_Battle_rosterapply_015450(FollowState *,void *,FollowRosterRow *);
void cro_target_Battle_reset_0bb7d0(FollowActor *);
void cro_target_Battle_reset_0b42e8(FollowActor *);
void cro_target_Battle_reset_0be4e4(FollowActor *);
void cro_target_Battle_beginactors_080878(FollowState *,void *);
int cro_target_Battle_nextactor_080764(FollowState *,void *,FollowActor **);
void cro_target_Battle_clearrelation_08ae2c(FollowActor *,unsigned);
void cro_target_Battle_clearrosterrelation_08b2fc(void *,unsigned);
}
// Batch source.
// CRO file offset 0x20210.
extern "C" int battle_apply_end_turn_weather(FollowState *state,FollowTargets *targets)
{
    unsigned expired=cro_target_Battle_weatherexpired_027688(field<void *>(state,28));
    if(expired){
        cro_target_Battle_message_086d44(state->messages,85,expired);
        cro_target_Battle_weatherchanged_07f590(state,0);
        unsigned weather=cro_target_Battle_weatherdefault_07e7b0(state->battle);
        if(weather)cro_target_Battle_applyweather_087adc(state,weather,255,0,31);
        return 0;
    }
    unsigned affected=0;
    unsigned weather=cro_target_Battle_weather_082bac(state);
    cro_target_Battle_rewind_085b8c(targets);
    FollowActor *actor=cro_target_Battle_next_085b68(targets);
    const unsigned faint_report=2002;
    if(actor){
        void *work=&field<Byte>(state,7372);
        unsigned *queue=&field<unsigned>(state,7460);
        do{
            if(!cro_target_Battle_fainted_091660(actor)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,5)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,4)){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                int amount=cro_target_Battle_weatheramount_0ac938(actor,weather);
                __nop();cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,actor->slot);
                cro_target_Battle_eventarg_08626c(62,weather);
                cro_target_Battle_eventresult_085a98(70,0);
                cro_target_Battle_eventwrite_08593c(54,amount);
                cro_target_Battle_eventrun_0707f4(state,151);
                __nop();amount=cro_target_Battle_eventread_085a08(54);
                unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
                __nop();cro_target_Battle_eventend_0861c4();
                if(!blocked&&amount){
                    unsigned source=field<Byte>(field<void *>(state,28),16);
                    unsigned slot=actor->slot;
                    if(weather==3){
                        cro_target_Battle_effectnotice_07d70c(work,2,532);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else if(weather==4){
                        cro_target_Battle_effectnotice_07d70c(work,2,528);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else cro_target_Battle_resetwork_084424(work);
                    if(amount>0){
                        cro_target_Battle_eventbegin_08633c();
                        __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
                        cro_target_Battle_eventarg_08626c(102,0);
                        cro_target_Battle_eventresult_085a98(87,1);
                        cro_target_Battle_eventrun_0707f4(state,152);
                        __nop();
                        if(cro_target_Battle_eventread_085a08(87)){
                            cro_target_Battle_eventend_0861c4();
                            cro_target_Battle_effect_086e24(state,work);
                            __nop();cro_target_Battle_resetwork_084424(work);
                            unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,slot);
                            cro_target_Battle_queue_085bd0(state,14,group,4,0,0);
                            if(static_cast<int>(cro_target_Battle_stat_0903c4(actor,13))<=amount)
                                cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
                            cro_target_Battle_applyeffect_081ebc(state,actor,amount,1,source,0,1);
                        }else{
                            __nop();cro_target_Battle_eventend_0861c4();
                        }
                    }
                    affected=1;
                }
                *queue=saved;
                cro_target_Battle_postdamage_0867d8(state,actor,0,0);
            }
            if(field<Byte>(state,3653)&1)break;
        }while((actor=cro_target_Battle_next_085b68(targets))!=0);
    }
    if(affected)cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
    cro_target_Battle_message_086d44(state->messages,68,0);
    return cro_target_Battle_finalize_081710(state);
}
// CRO file offset 0x205dc.
extern "C" unsigned battle_calculate_action_priority(FollowState *state,FollowRecord *record)
{
    unsigned mode=cro_target_Battle_mode_091738(state->battle);
    unsigned move=cro_target_Battle_moveid_0803fc(record);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned speed=cro_target_Battle_priority_08227c(state,record->actor,1);
    *queue=saved;
    unsigned modifier=0;
    if((record->descriptor[0]&15)==1){
        saved=cro_target_Battle_extent_085184(queue);
        FollowActor *actor=record->actor;
        unsigned priority=cro_target_Battle_property_000388(move,6)+7;
        unsigned type=cro_target_Battle_movetype_0001e0(move);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(18,move);
        cro_target_Battle_eventarg_08626c(25,type);
        cro_target_Battle_eventwrite_08593c(28,priority);
        cro_target_Battle_eventrun_0707f4(state,17);
        unsigned value=cro_target_Battle_eventread_085a08(28);
        cro_target_Battle_eventend_0861c4();
        modifier=static_cast<Byte>(value);
        *queue=saved;
    }
    return cro_target_Battle_actionpriority_08031c(mode,record->actor,record->descriptor,record->group,speed,move,modifier);
}
struct FollowPpCommand {unsigned header;Byte amount,target,slot,flags;Byte effect[36];};
// CRO file offset 0x20708.
extern "C" int battle_consume_participant_move_pp(FollowState *state,const FollowPpCommand *command)
{
    FollowActor *target=cro_target_Battle_actor_09003c(state->roster,command->target);
    if(cro_target_Battle_fainted_091660(target)&&!(command->flags&2))return 0;
    unsigned slot=command->slot,amount=command->amount;
    unsigned available=cro_target_Battle_pp_090a24(target,slot);
    if(amount>=available)amount=static_cast<Byte>(available);
    if(!amount)return 1;
    if(!cro_target_Battle_battleflag_08201c(state->battle,6)){
        unsigned target_slot=target->slot;
        __schedule_barrier();
        cro_target_Battle_consumepp_08e67c(target,slot,amount);
        cro_target_Battle_message_086d44(state->messages,5,target_slot,slot,amount);
        cro_target_Battle_resetpp_08dcec(target,slot);
        cro_target_Battle_message_086d44(state->messages,7,target_slot,slot);
    }
    cro_target_Battle_effect_086e24(state,command->effect);
    slot=command->slot;
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
    cro_target_Battle_eventarg_08626c(27,slot);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,101);
    __nop();
    if(cro_target_Battle_eventread_085a08(87)){
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_item_01946c(state,target);
        __nop();__nop();
    }else{
        __nop();cro_target_Battle_eventend_0861c4();
    }
    return 1;
}
struct FollowFilterArguments {const Byte *effectiveness;unsigned event;};
// CRO file offset 0x20868.
extern "C" int battle_check_target_filter_event(FollowState *state,const FollowMove *move,FollowActor *source,FollowActor *target,FollowFilterArguments args)
{
    unsigned *volatile queue=&field<unsigned>(state,7460);
    const Byte *effectiveness=args.effectiveness;
    unsigned event=args.event;
    __schedule_barrier();
    unsigned saved=cro_target_Battle_extent_085184(queue);
    void *work=&field<Byte>(state,7372);
    unsigned value=cro_target_Battle_effectiveness_07d3a8(effectiveness,target->slot);
    cro_target_Battle_resetwork_084424(work);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(28,move->multiplier);
    cro_target_Battle_eventarg_08626c(31,move->target_kind);
    cro_target_Battle_eventarg_08626c(83,move->flags&1);
    cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(work));
    cro_target_Battle_eventarg_08626c(61,value);
    cro_target_Battle_eventresult_085a98(69,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,event);
    unsigned blocked=cro_target_Battle_eventread_085a08(69)!=0;
    unsigned suppress=cro_target_Battle_eventread_085a08(87)!=0;
    cro_target_Battle_eventend_0861c4();
    if(blocked){
        if(cro_target_Battle_effectpresent_07e0cc(work)){
            cro_target_Battle_effect_086e24(state,work);
            cro_target_Battle_resetwork_084424(work);
            field<Byte>(state,3653)=(field<Byte>(state,3653)&~32)|(suppress<<5);
        }else{
            if(cro_target_Battle_pending_0872d8(queue))cro_target_Battle_flush_07fca0(queue);
            else if(!suppress)cro_target_Battle_notice_08671c(state->messages,126,280,target->slot,0xffff0000u);
            if(!suppress)field<Byte>(state,3653)|=32;
        }
    }
    *queue=saved;
    return blocked;
}
// CRO file offset 0x20a68.
extern "C" int battle_prioritize_queued_move(FollowQueue *state,unsigned move)
{
    FollowRecord *record=cro_target_Battle_findqueued_0217e0(state,move,0);
    unsigned result=0;
    while(record){
        int count=state->count;
        int selected=-1,first=-1;
        for(int i=0;i<count;++i){
            if(&state->records[i]==record){selected=i;break;}
        }
        for(int i=0;i<count;++i){
            if(!state->records[i].consumed){first=i;break;}
        }
        if(selected<0||first<0||selected<=first)return result;
        state->scratch=*record;
        int remaining=selected-first;
        int i=0;
        while(remaining>0){
            FollowRecord *current=&state->records[selected+i];
            --remaining;
            --i;
            *current=current[-1];
        }
        state->records[first]=state->scratch;
        if(first<0)return result;
        unsigned index=static_cast<Byte>(first+1);
        record=0;
        while(index<state->count){
            FollowRecord &candidate=state->records[index];
            if(!candidate.consumed&&cro_target_Battle_actionkind_0909e8(candidate.descriptor)==1&&cro_target_Battle_actionmove_0909b0(candidate.descriptor,candidate.actor)==move){
                record=&candidate;
                break;
            }
            ++index;
        }
        result=1;
    }
    return result;
}
// CRO file offset 0x20e1c.
extern "C" void battle_dispatch_damage_followup(FollowState *state,void *context,const FollowMove *move,FollowActor *source,FollowTargets *targets,unsigned,unsigned modifier)
{
    if(move->type==9){
        cro_target_Battle_rewind_085b8c(targets);
        while(FollowActor *target=cro_target_Battle_next_085b68(targets)){
            if(cro_target_Battle_status_07ff34(target)!=3)continue;
            if(cro_target_Battle_targetcount_0dff74(targets,target)!=1)continue;
            unsigned slot=target->slot;
            cro_target_Battle_resetstatus_08c20c(target);
            cro_target_Battle_message_086d44(state->messages,18,slot);
            cro_target_Battle_message_086d44(state->messages,75,slot,0);
            cro_target_Battle_notice_08671c(state->messages,126,392,slot,0xffff0000u);
        }
    }
    unsigned count=targets->count;
    for(unsigned i=0;i<count;++i){
        FollowActor *target=cro_target_Battle_target_082390(targets,i);
        if(cro_target_Battle_bond_08e7cc(state->battle,target)<150||cro_target_Battle_fainted_091660(target))continue;
        unsigned current=cro_target_Battle_stat_0903c4(target,13);
        unsigned maximum=cro_target_Battle_stat_0903c4(target,14);
        if(cro_target_Battle_healthclass_0003d8(current,maximum)==2){
            unsigned slot=target->slot;
            cro_target_Battle_message_086d44(state->messages,113,slot,1,1,259,slot,0);
        }
    }
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_followupevent_07d218(state,source,targets,context,move,modifier,0,159);
    cro_target_Battle_followupevent_07d218(state,source,targets,context,move,modifier,1,158);
    cro_target_Battle_followupevent_07d218(state,source,targets,context,move,modifier,0,160);
    cro_target_Battle_rewind_085b8c(targets);
    while(FollowActor *target=cro_target_Battle_next_085b68(targets)){
        if(target->item){
            unsigned extent=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
            cro_target_Battle_eventarg_08626c(50,1);
            cro_target_Battle_eventrun_0707f4(state,175);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=extent;
        }
    }
    cro_target_Battle_followupevent_07d218(state,source,targets,context,move,modifier,0,161);
    cro_target_Battle_followupevent_07d218(state,source,targets,context,move,modifier,0,162);
    cro_target_Battle_followupevent_07d218(state,source,targets,context,move,modifier,1,163);
    cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(82,modifier);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventrun_0707f4(state,164);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    return cro_target_Battle_restore_082af8(queue,saved);
}
// CRO file offset 0x21190.
extern "C" void battle_apply_target_heal_move(FollowState *state,const FollowMove *move,FollowActor *source,FollowTargets *targets)
{
    cro_target_Battle_rewind_085b8c(targets);
    const unsigned sentinel=0xffff0000u;
    while(FollowActor *target=cro_target_Battle_next_085b68(targets)){
        unsigned slot=target->slot;
        if(!cro_target_Battle_available_086dec(target)||cro_target_Battle_healblocked_08722c(target)){
            if(cro_target_Battle_healblocked_08722c(target))cro_target_Battle_notice_08671c(state->messages,126,1200,slot,sentinel);
            continue;
        }
        unsigned move_id=move->id;
        unsigned percent=cro_target_Battle_property_000388(move_id,26);
        __nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
        __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
        cro_target_Battle_eventarg_08626c(18,move_id);
        cro_target_Battle_eventwrite_08593c(57,0);
        cro_target_Battle_eventrun_0707f4(state,172);
        __nop();unsigned multiplier=cro_target_Battle_eventread_085a08(57);
        __nop();cro_target_Battle_eventend_0861c4();
        unsigned maximum=cro_target_Battle_stat_0903c4(target,14);
        unsigned amount=multiplier?cro_target_Battle_scale_082d6c(maximum,multiplier):cro_target_Battle_percent_07f744(maximum,percent);
        if(!amount)amount=1;
        else if(amount>maximum)amount=maximum;
        if(cro_target_Battle_heal_080a40(state,target,static_cast<Half>(amount),move->report_variant!=0,1,1)){
            field<Byte>(field<void *>(state,3516),5)|=1;
            cro_target_Battle_notice_08671c(state->messages,126,516,slot,sentinel);
        }
    }
}
// CRO file offset 0x21374.
extern "C" int battle_apply_participant_switch_request(FollowState *state,const Byte *command)
{
    unsigned result=0;
    FollowActor *actor=cro_target_Battle_actor_09003c(state->roster,command[76]);
    if(cro_target_Battle_endcondition_08140c(state)&&cro_target_Battle_endmode_08058c(field<Byte>(state->battle,2660)))return result;
    unsigned slot=command[76];
    if(cro_target_Battle_switchblocked_0863a0(cro_target_Battle_actor_09003c(state->roster,slot)))return result;
    if(cro_target_Battle_hascondition_0907fc(cro_target_Battle_actor_09003c(state->roster,slot),34))return result;
    unsigned phase=field<Byte>(state,24);
    if(phase!=0&&phase!=1)return result;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    cro_target_Battle_effect_086e24(state,command+4);
    if(cro_target_Battle_switch_081b60(state,actor,command[77]!=0)){
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,command[76]);
        cro_target_Battle_selectgroup_0814c0(state->owner,group);
        cro_target_Battle_effect_086e24(state,command+40);
        field<Byte>(state,24)=1;
        field<Byte>(field<void *>(state,3656),0)=1;
        result=1;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    return result;
}
// CRO file offset 0x214dc.
extern "C" int battle_clear_target_group_conditions(FollowState *state,const Byte *command)
{
    unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,(field<unsigned>(command,0)>>8)&31);
    Byte members[8],slots[8];
    unsigned count=cro_target_Battle_listgroupmembers_0820b8(state->battle,group|2048,members);
    Byte active=0;
    for(Byte i=0;i<count;++i){
        FollowActor *actor=cro_target_Battle_selectedactor_082050(state->roster,members[i]);
        if(actor&&cro_target_Battle_fainted_091660(actor)!=1)slots[active++]=actor->slot;
    }
    for(Byte i=0;i<active;++i){
        FollowActor *actor=cro_target_Battle_actor_09003c(state->roster,slots[i]);
        unsigned changed=0;
        if(cro_target_Battle_hasfieldstatus_08dba8(actor,3)){
            unsigned protected_status=cro_target_Battle_hascondition_0907fc(actor,34);
            if(cro_target_Battle_hasfieldstatus_08dba8(actor,3)){
                unsigned slot=actor->slot;
                cro_target_Battle_cleartargetkind_08bc64(actor,3);
                cro_target_Battle_message_086d44(state->messages,29,actor->slot,3);
                if(cro_target_Battle_hascondition_0907fc(actor,27))cro_target_Battle_removecondition_085dc8(state,actor,27,0);
                cro_target_Battle_message_086d44(state->messages,71,slot,0);
                if(!protected_status)cro_target_Battle_clearslot_085cec(state,slot);
            }
            if(cro_target_Battle_switchblocked_0863a0(actor))cro_target_Battle_clearblocked_082eac(state,actor,0,1);
            changed=1;
        }
        unsigned type=cro_target_Battle_type_086788(actor,2);
        cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(2,actor->slot);
        cro_target_Battle_eventresult_085a98(87,type);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,18);
        __nop();cro_target_Battle_update_054d78(actor);
        __nop();unsigned affected=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
        unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
        __nop();cro_target_Battle_eventend_0861c4();
        if(!blocked&&affected)changed=1;
        if(cro_target_Battle_hascondition_0907fc(actor,31)){
            cro_target_Battle_removecondition_085dc8(state,actor,31,0);
            changed=1;
        }
        if(cro_target_Battle_hascondition_0907fc(actor,33)){
            cro_target_Battle_removecondition_085dc8(state,actor,33,0);
            __nop();__nop();
            changed=1;
        }
        if(changed)cro_target_Battle_notice_08671c(state->messages,126,1460,slots[i],0xffff0000u);
    }
    return 1;
}
// CRO file offset 0x217e0.
extern "C" FollowRecord *battle_find_pending_move_action(FollowQueue *state,unsigned move,unsigned index)
{
    for(unsigned i=index;i<state->count;++i){
        FollowRecord *record=&state->records[i];
        if(!record->consumed&&cro_target_Battle_actionkind_0909e8(record->descriptor)==1&&cro_target_Battle_actionmove_0909b0(record->descriptor,record->actor)==move)
            return &state->records[i];
    }
    return 0;
}
// CRO file offset 0x21868.
extern "C" int battle_apply_weather_command(FollowState *state,const Byte *command)
{
    FollowActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned kind=command[4];
    if(!kind){
        if(command[7]){
            if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
            cro_target_Battle_effect_086e24(state,command+8);
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_extent_085184(queue);
            __nop();cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventrun_0707f4(state,145);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
            if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
            return 1;
        }
        unsigned weather=field<Byte>(field<void *>(state,28),1);
        cro_target_Battle_clearweather_08bdf8(field<void *>(state,28));
        cro_target_Battle_message_086d44(state->messages,85,weather);
        cro_target_Battle_weatherchanged_07f590(state,0);
        __nop();
        unsigned replacement=cro_target_Battle_weatherdefault_07e7b0(state->battle);
        if(replacement)cro_target_Battle_applyweather_087adc(state,replacement,255,0,31);
        return 0;
    }
    unsigned duration=command[5];
    if(kind>=8)return 0;
    if((field<Byte>(field<void *>(state,28),1)==5||field<Byte>(field<void *>(state,28),1)==6||field<Byte>(field<void *>(state,28),1)==7)&&kind>=1&&kind<=4){
        if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
        unsigned work[9];
        cro_target_Battle_resetwork_084424(work);
        __nop();
        unsigned weather=field<Byte>(field<void *>(state,28),1);
        if(weather==5)cro_target_Battle_effectnotice_07d70c(work,1,289);
        else if(weather==6)cro_target_Battle_effectnotice_07d70c(work,1,290);
        else if(weather==7)cro_target_Battle_effectnotice_07d70c(work,1,292);
        else{
            cro_target_Battle_assert_000188(0,0,0,0);
            cro_target_Battle_effectnotice_07d70c(work,1,81);
        }
        cro_target_Battle_effect_086e24(state,work);
        if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
        return 0;
    }
    if(field<Byte>(field<void *>(state,28),1)==kind){
        if(duration!=255)return 0;
        if(cro_target_Battle_weatherduration_07f6e0(field<void *>(state,28))==255)return 0;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    kind=command[4];
    duration=command[5];
    unsigned flags=command[6],slot=(field<unsigned>(command,0)>>8)&31;
    cro_target_Battle_setweather_08b5d0(field<void *>(state,28),kind,duration,flags,slot);
    cro_target_Battle_message_086d44(state->messages,84,kind,duration,flags,slot);
    cro_target_Battle_weatherchanged_07f590(state,kind);
    cro_target_Battle_effect_086e24(state,command+8);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return 1;
}
// CRO file offset 0x21be0.
extern "C" int battle_apply_group_condition_entries(FollowState *state,Byte *command)
{
    FollowCondition data=field<FollowCondition>(command,8);
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    unsigned selection=command[16],condition=command[4];
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,slot);
    cro_target_Battle_eventarg_08626c(89,selection);
    cro_target_Battle_eventarg_08626c(90,condition);
    cro_target_Battle_eventwrite_08593c(34,reinterpret_cast<unsigned>(&data));
    cro_target_Battle_eventrun_0707f4(state,190);
    cro_target_Battle_eventend_0861c4();
    Byte count=0;
    Byte groups[4];
    cro_target_Battle_list_030dcc(state->battle,groups,&count,command[16]);
    unsigned result=0;
    for(Byte i=0;i<count;++i){
        unsigned group=groups[i],condition=command[4];
        if(!cro_target_Battle_groupvalid_07f708(group)){
            cro_target_Battle_assert_000188(0,0,0,0);
            __nop();__nop();
            continue;
        }
        if(cro_target_Battle_checkcondition_08b798(cro_target_Battle_conditionentry_043970(state->roster,group,condition),&data)){
            cro_target_Battle_setcondition_0bc9c4(group,condition,&data);
            void *messages=state->messages;
            unsigned first=0,second=0;
            cro_target_Battle_unpack_082d58(&data,&first,&second);
            cro_target_Battle_message_086d44(messages,60,group,condition,first,second);
            if(command[56])command[24]=groups[i];
            cro_target_Battle_effect_086e24(state,command+20);
            result=1;
        }
    }
    return result;
}
struct FollowAbilityCommand {unsigned header;Byte kind,padding;Half ability;Byte slot,force;Half reserved;Byte effect[36];};
// CRO file offset 0x21d7c.
extern "C" int battle_change_participant_ability(FollowState *state,const FollowAbilityCommand *command)
{
    FollowActor *target=cro_target_Battle_actor_09003c(state->roster,command->slot);
    unsigned previous=static_cast<Byte>(cro_target_Battle_stat_0903c4(target,16));
    if(cro_target_Battle_abilityimmune_07d990(previous)||cro_target_Battle_fainted_091660(target))return 0;
    if(!command->force&&command->ability==previous)return 0;
    unsigned ability=static_cast<Byte>(command->ability);
    unsigned slot=command->slot,kind=command->kind;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,slot);
    cro_target_Battle_eventarg_08626c(16,ability);
    cro_target_Battle_eventarg_08626c(105,kind);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventrun_0707f4(state,209);
    __nop();unsigned allowed=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    allowed^=1;
    if(command->header&8388608)
        cro_target_Battle_message_086d44(state->messages,122,(command->header>>8)&31);
    if(allowed){
        cro_target_Battle_message_086d44(state->messages,97,command->slot,command->ability);
        cro_target_Battle_effect_086e24(state,command->effect);
        unsigned *queue=&field<unsigned>(state,7460);
        unsigned saved=cro_target_Battle_extent_085184(queue);
        slot=command->slot;
        ability=command->ability;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(15,previous);
        cro_target_Battle_eventarg_08626c(16,ability);
        cro_target_Battle_eventrun_0707f4(state,166);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        *queue=saved;
        __nop();cro_target_Battle_reset_082824(target);
        cro_target_Battle_setability_08bc88(target,static_cast<Byte>(command->ability));
        cro_target_Battle_message_086d44(state->messages,35,command->slot,command->ability);
        __nop();cro_target_Battle_reset_082770(target);
        cro_target_Battle_message_086d44(state->messages,123,command->slot);
        if(command->ability!=previous){
            saved=cro_target_Battle_extent_085184(queue);
            slot=command->slot;
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,slot);
            cro_target_Battle_eventrun_0707f4(state,167);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
    }else{
        slot=command->slot;
        kind=command->kind;
        ability=static_cast<Byte>(command->ability);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(16,ability);
        cro_target_Battle_eventarg_08626c(105,kind);
        cro_target_Battle_eventrun_0707f4(state,210);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
    }
    if(command->header&8388608)
        cro_target_Battle_message_086d44(state->messages,123,(command->header>>8)&31);
    if(allowed){
        ability=static_cast<Byte>(command->ability);
        if(!cro_target_Battle_hascondition_0907fc(target,16)){
            if(previous==103)cro_target_Battle_removeeffect_0866a0(state,target,7);
            else{
                if(ability==82)cro_target_Battle_removeeffect_0866a0(state,target,7);
                if(previous==127)cro_target_Battle_refresh_082608(state,target);
            }
        }
    }
    return allowed;
}
// CRO file offset 0x22158.
extern "C" void battle_filter_move_protected_targets(FollowState *state,const FollowMove *move,FollowActor *source,FollowTargets *targets,const Byte *effectiveness)
{
    if(!cro_target_Battle_moveflag_0001f0(move->id,3))return;
    cro_target_Battle_rewind_085b8c(targets);
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    const unsigned sentinel=0xffff0000u;
    while(FollowActor *target=cro_target_Battle_next_085b68(targets)){
        if(cro_target_Battle_checkdispatchflag_083048(target,7)){
            if(cro_target_Battle_checkdispatchflag_083048(target,16)&&!cro_target_Battle_movecategory_0001d8(move->id))continue;
        }else if(!cro_target_Battle_targetfilter_020868(state,move,source,target,effectiveness,57))continue;
        cro_target_Battle_removetarget_07f41c(targets,target);
        if(!(field<Byte>(state,3653)&32)){
            unsigned group=cro_target_Battle_recordgroup_085fd0(records,target->slot);
            if(group!=4)cro_target_Battle_message_086d44(state->messages,101,group,118);
            cro_target_Battle_notice_08671c(state->messages,126,698,target->slot,sentinel);
            unsigned saved=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(97,move->priority);
            cro_target_Battle_eventrun_0707f4(state,196);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        field<Byte>(state,3653)&=~32;
    }
}
// CRO file offset 0x22364.
extern "C" void battle_filter_move_target_events(FollowState *state,const FollowMove *move,FollowActor *source,FollowTargets *targets,const Byte *effectiveness,void *result)
{
    cro_target_Battle_filter_07f00c(state,move,source,targets,effectiveness,51,0);
    unsigned had_targets=cro_target_Battle_filtered_07efe0(targets)^1;
    cro_target_Battle_eventbegin_08633c();
    unsigned count=targets->count;
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(5,count);
    for(Byte i=0;i<count;++i){
        FollowActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,52);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    cro_target_Battle_filter_07f00c(state,move,source,targets,effectiveness,53,0);
    __nop();__nop();cro_target_Battle_eventbegin_08633c();
    __nop();
    count=targets->count;
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(5,count);
    for(Byte i=0;i<count;++i){
        FollowActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,54);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    cro_target_Battle_filterprotect_022158(state,move,source,targets,effectiveness);
    if(had_targets&&cro_target_Battle_filtered_07efe0(targets)&&result)
        return cro_target_Battle_mark_0830bc(result,source->slot,4);
}
struct FollowRosterState : FollowState {Byte reserved[7948];FollowRosterRow preview[6],accumulated[6];};
// CRO file offset 0x22580.
extern "C" unsigned battle_apply_roster_preview(FollowRosterState *state,unsigned group)
{
    if(cro_target_Battle_isbattlemode_07fe40(state->battle)&&cro_target_Battle_checkparty_07fd78(cro_target_Battle_party_0916f0(state->roster,0)))
        cro_target_Battle_message_086d44(state->messages,117);
    if(cro_target_Battle_checkmode_07fd2c(state->battle)&&field<Byte>(state,3648)==4)return 0;
    FollowActor *actor=cro_target_Battle_firstactor_08d1f0(state->roster);
    if(!actor)return 0;
    unsigned count=cro_target_Battle_partycount_05d6f0(state->battle,group);
    void *records=&field<Byte>(state,4192);
    for(unsigned i=0;i<count;++i){
        unsigned index=cro_target_Battle_partyindex_08d86c(state->battle,group,static_cast<Byte>(i));
        if(index==4)continue;
        unsigned slot=cro_target_Battle_recordslot_0800cc(records,index);
        if(slot==31)continue;
        FollowActor *member=cro_target_Battle_source_0887e8(state->roster,slot);
        if(cro_target_Battle_bond_08e7cc(state->battle,member)>=150)
            cro_target_Battle_message_086d44(state->messages,112,slot,1);
    }
    void *party=cro_target_Battle_getparty_08ebd8(state->roster,field<Byte>(state->battle,2686));
    for(unsigned i=0;i<6;++i){
        FollowRosterRow &row=state->accumulated[i];
        row.retain=1;
        row.total=0;
        row.first=0;
        row.valid=0;
        row.values[5]=0;row.values[4]=0;row.values[3]=0;row.values[2]=0;row.values[1]=0;row.values[0]=0;
    }
    FollowRosterRow *preview=state->preview;
    cro_target_Battle_rosterpreview_02cd84(&field<Byte>(state,7364),field<Byte>(state->battle,2660),state,party,actor,preview);
    for(unsigned i=0;i<6;++i){
        FollowRosterRow &row=state->accumulated[i];
        const FollowRosterRow &incoming=preview[i];
        row.total+=incoming.total;
        row.values[0]+=incoming.values[0];
        row.values[1]+=incoming.values[1];
        row.values[2]+=incoming.values[2];
        row.values[3]+=incoming.values[3];
        row.values[4]+=incoming.values[4];
        row.values[5]+=incoming.values[5];
        if(!row.first)row.first=incoming.first;
        if(!incoming.valid)row.retain=0;
    }
    return cro_target_Battle_rosterapply_015450(state,party,state->accumulated);
}
// CRO file offset 0x227fc.
extern "C" void battle_reset_actor_roster_links(FollowState *state,FollowActor *actor)
{
    unsigned slot=actor->slot;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventwrite_08593c(2,actor->slot);
    cro_target_Battle_eventrun_0707f4(state,194);
    cro_target_Battle_eventend_0861c4();
    cro_target_Battle_clearblocked_082eac(state,actor,1,1);
    cro_target_Battle_reset_082824(actor);
    cro_target_Battle_reset_0bb7d0(actor);
    cro_target_Battle_reset_0b42e8(actor);
    cro_target_Battle_reset_0be4e4(actor);
    unsigned cursor[2];
    FollowActor *target;
    cro_target_Battle_beginactors_080878(state,cursor);
    while(cro_target_Battle_nextactor_080764(state,cursor,&target)){
        cro_target_Battle_clearrelation_08ae2c(target,slot);
        cro_target_Battle_message_086d44(state->messages,51,target->slot,slot);
        __nop();__nop();
    }
    cro_target_Battle_clearrosterrelation_08b2fc(field<void *>(state,28),slot);
    cro_target_Battle_message_086d44(state->messages,42,slot);
    __nop();
    if(cro_target_Battle_endcondition_08140c(state)){
        unsigned mode=field<Byte>(state->battle,2660);
        __nop();__nop();
        if(cro_target_Battle_endmode_08058c(mode))return;
    }
    if(static_cast<Half>(cro_target_Battle_stat_0903c4(actor,17))==127)cro_target_Battle_refresh_082608(state,actor);
}


extern "C" int battle_ordered_apply_weather_command(FollowState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    FollowActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned kind=command[4];
    if(!kind){
        if(command[7]){
            if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
            cro_target_Battle_effect_086e24(state,command+8);
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_extent_085184(queue);
            __nop();cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventrun_0707f4(state,145);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
            if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
            return 1;
        }
        unsigned weather=field<Byte>(field<void *>(state,28),1);
        cro_target_Battle_clearweather_08bdf8(field<void *>(state,28));
        cro_target_Battle_message_086d44(state->messages,85,weather);
        cro_target_Battle_weatherchanged_07f590(state,0);
        __nop();
        unsigned replacement=cro_target_Battle_weatherdefault_07e7b0(state->battle);
        if(replacement)cro_target_Battle_applyweather_087adc(state,replacement,255,0,31);
        return 0;
    }
    unsigned duration=command[5];
    if(kind>=8)return 0;
    if((field<Byte>(field<void *>(state,28),1)==5||field<Byte>(field<void *>(state,28),1)==6||field<Byte>(field<void *>(state,28),1)==7)&&kind>=1&&kind<=4){
        if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
        unsigned work[9];
        cro_target_Battle_resetwork_084424(work);
        __nop();
        unsigned weather=field<Byte>(field<void *>(state,28),1);
        if(weather==5)cro_target_Battle_effectnotice_07d70c(work,1,289);
        else if(weather==6)cro_target_Battle_effectnotice_07d70c(work,1,290);
        else if(weather==7)cro_target_Battle_effectnotice_07d70c(work,1,292);
        else{
            cro_target_Battle_assert_000188(0,0,0,0);
            cro_target_Battle_effectnotice_07d70c(work,1,81);
        }
        cro_target_Battle_effect_086e24(state,work);
        if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
        return 0;
    }
    if(field<Byte>(field<void *>(state,28),1)==kind){
        if(duration!=255)return 0;
        if(cro_target_Battle_weatherduration_07f6e0(field<void *>(state,28))==255)return 0;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    kind=command[4];
    duration=command[5];
    unsigned flags=command[6],slot=(field<unsigned>(command,0)>>8)&31;
    cro_target_Battle_setweather_08b5d0(field<void *>(state,28),kind,duration,flags,slot);
    cro_target_Battle_message_086d44(state->messages,84,kind,duration,flags,slot);
    cro_target_Battle_weatherchanged_07f590(state,kind);
    cro_target_Battle_effect_086e24(state,command+8);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return 1;
}

extern "C" int battle_ordered_clear_target_group_conditions(FollowState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,(field<unsigned>(command,0)>>8)&31);
    Byte members[8],slots[8];
    unsigned count=cro_target_Battle_listgroupmembers_0820b8(state->battle,group|2048,members);
    Byte active=0;
    for(Byte i=0;i<count;++i){
        FollowActor *actor=cro_target_Battle_selectedactor_082050(state->roster,members[i]);
        if(actor&&cro_target_Battle_fainted_091660(actor)!=1)slots[active++]=actor->slot;
    }
    for(Byte i=0;i<active;++i){
        FollowActor *actor=cro_target_Battle_actor_09003c(state->roster,slots[i]);
        unsigned changed=0;
        if(cro_target_Battle_hasfieldstatus_08dba8(actor,3)){
            unsigned protected_status=cro_target_Battle_hascondition_0907fc(actor,34);
            if(cro_target_Battle_hasfieldstatus_08dba8(actor,3)){
                unsigned slot=actor->slot;
                cro_target_Battle_cleartargetkind_08bc64(actor,3);
                cro_target_Battle_message_086d44(state->messages,29,actor->slot,3);
                if(cro_target_Battle_hascondition_0907fc(actor,27))cro_target_Battle_removecondition_085dc8(state,actor,27,0);
                cro_target_Battle_message_086d44(state->messages,71,slot,0);
                if(!protected_status)cro_target_Battle_clearslot_085cec(state,slot);
            }
            if(cro_target_Battle_switchblocked_0863a0(actor))cro_target_Battle_clearblocked_082eac(state,actor,0,1);
            changed=1;
        }
        unsigned type=cro_target_Battle_type_086788(actor,2);
        cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(2,actor->slot);
        cro_target_Battle_eventresult_085a98(87,type);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,18);
        __nop();cro_target_Battle_update_054d78(actor);
        __nop();unsigned affected=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
        unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
        __nop();cro_target_Battle_eventend_0861c4();
        if(!blocked&&affected)changed=1;
        if(cro_target_Battle_hascondition_0907fc(actor,31)){
            cro_target_Battle_removecondition_085dc8(state,actor,31,0);
            changed=1;
        }
        if(cro_target_Battle_hascondition_0907fc(actor,33)){
            cro_target_Battle_removecondition_085dc8(state,actor,33,0);
            __nop();__nop();
            changed=1;
        }
        if(changed)cro_target_Battle_notice_08671c(state->messages,126,1460,slots[i],0xffff0000u);
    }
    return 1;
}

extern "C" int battle_ordered_apply_end_turn_weather(FollowState *incoming_state, FollowTargets *incoming_targets)
{
    FollowTargets *targets = incoming_targets;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    unsigned expired=cro_target_Battle_weatherexpired_027688(field<void *>(state,28));
    if(expired){
        cro_target_Battle_message_086d44(state->messages,85,expired);
        cro_target_Battle_weatherchanged_07f590(state,0);
        unsigned weather=cro_target_Battle_weatherdefault_07e7b0(state->battle);
        if(weather)cro_target_Battle_applyweather_087adc(state,weather,255,0,31);
        return 0;
    }
    unsigned affected=0;
    unsigned weather=cro_target_Battle_weather_082bac(state);
    cro_target_Battle_rewind_085b8c(targets);
    FollowActor *actor=cro_target_Battle_next_085b68(targets);
    const unsigned faint_report=2002;
    if(actor){
        void *work=&field<Byte>(state,7372);
        unsigned *queue=&field<unsigned>(state,7460);
        do{
            if(!cro_target_Battle_fainted_091660(actor)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,5)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,4)){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                int amount=cro_target_Battle_weatheramount_0ac938(actor,weather);
                __nop();cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,actor->slot);
                cro_target_Battle_eventarg_08626c(62,weather);
                cro_target_Battle_eventresult_085a98(70,0);
                cro_target_Battle_eventwrite_08593c(54,amount);
                cro_target_Battle_eventrun_0707f4(state,151);
                __nop();amount=cro_target_Battle_eventread_085a08(54);
                unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
                __nop();cro_target_Battle_eventend_0861c4();
                if(!blocked&&amount){
                    unsigned source=field<Byte>(field<void *>(state,28),16);
                    unsigned slot=actor->slot;
                    if(weather==3){
                        cro_target_Battle_effectnotice_07d70c(work,2,532);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else if(weather==4){
                        cro_target_Battle_effectnotice_07d70c(work,2,528);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else cro_target_Battle_resetwork_084424(work);
                    if(amount>0){
                        cro_target_Battle_eventbegin_08633c();
                        __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
                        cro_target_Battle_eventarg_08626c(102,0);
                        cro_target_Battle_eventresult_085a98(87,1);
                        cro_target_Battle_eventrun_0707f4(state,152);
                        __nop();
                        if(cro_target_Battle_eventread_085a08(87)){
                            cro_target_Battle_eventend_0861c4();
                            cro_target_Battle_effect_086e24(state,work);
                            __nop();cro_target_Battle_resetwork_084424(work);
                            unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,slot);
                            cro_target_Battle_queue_085bd0(state,14,group,4,0,0);
                            if(static_cast<int>(cro_target_Battle_stat_0903c4(actor,13))<=amount)
                                cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
                            cro_target_Battle_applyeffect_081ebc(state,actor,amount,1,source,0,1);
                        }else{
                            __nop();cro_target_Battle_eventend_0861c4();
                        }
                    }
                    affected=1;
                }
                *queue=saved;
                cro_target_Battle_postdamage_0867d8(state,actor,0,0);
            }
            if(field<Byte>(state,3653)&1)break;
        }while((actor=cro_target_Battle_next_085b68(targets))!=0);
    }
    if(affected)cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
    cro_target_Battle_message_086d44(state->messages,68,0);
    return cro_target_Battle_finalize_081710(state);
}

extern "C" unsigned battle_ordered_apply_roster_preview(FollowRosterState *incoming_state, unsigned incoming_group)
{
    unsigned group = incoming_group;
    __schedule_barrier();
    FollowRosterState *state = incoming_state;
    __schedule_barrier();

    if(cro_target_Battle_isbattlemode_07fe40(state->battle)&&cro_target_Battle_checkparty_07fd78(cro_target_Battle_party_0916f0(state->roster,0)))
        cro_target_Battle_message_086d44(state->messages,117);
    if(cro_target_Battle_checkmode_07fd2c(state->battle)&&field<Byte>(state,3648)==4)return 0;
    FollowActor *actor=cro_target_Battle_firstactor_08d1f0(state->roster);
    if(!actor)return 0;
    unsigned count=cro_target_Battle_partycount_05d6f0(state->battle,group);
    void *records=&field<Byte>(state,4192);
    for(unsigned i=0;i<count;++i){
        unsigned index=cro_target_Battle_partyindex_08d86c(state->battle,group,static_cast<Byte>(i));
        if(index==4)continue;
        unsigned slot=cro_target_Battle_recordslot_0800cc(records,index);
        if(slot==31)continue;
        FollowActor *member=cro_target_Battle_source_0887e8(state->roster,slot);
        if(cro_target_Battle_bond_08e7cc(state->battle,member)>=150)
            cro_target_Battle_message_086d44(state->messages,112,slot,1);
    }
    void *party=cro_target_Battle_getparty_08ebd8(state->roster,field<Byte>(state->battle,2686));
    for(unsigned i=0;i<6;++i){
        FollowRosterRow &row=state->accumulated[i];
        row.retain=1;
        row.total=0;
        row.first=0;
        row.valid=0;
        row.values[5]=0;row.values[4]=0;row.values[3]=0;row.values[2]=0;row.values[1]=0;row.values[0]=0;
    }
    FollowRosterRow *preview=state->preview;
    cro_target_Battle_rosterpreview_02cd84(&field<Byte>(state,7364),field<Byte>(state->battle,2660),state,party,actor,preview);
    for(unsigned i=0;i<6;++i){
        FollowRosterRow &row=state->accumulated[i];
        const FollowRosterRow &incoming=preview[i];
        row.total+=incoming.total;
        row.values[0]+=incoming.values[0];
        row.values[1]+=incoming.values[1];
        row.values[2]+=incoming.values[2];
        row.values[3]+=incoming.values[3];
        row.values[4]+=incoming.values[4];
        row.values[5]+=incoming.values[5];
        if(!row.first)row.first=incoming.first;
        if(!incoming.valid)row.retain=0;
    }
    return cro_target_Battle_rosterapply_015450(state,party,state->accumulated);
}

extern "C" void battle_ordered_filter_move_protected_targets(FollowState *incoming_state, const FollowMove *incoming_move, FollowActor *incoming_source, FollowTargets *incoming_targets, const Byte *incoming_effectiveness)
{
    const Byte *effectiveness = incoming_effectiveness;
    __schedule_barrier();
    FollowTargets *targets = incoming_targets;
    __schedule_barrier();
    FollowActor *source = incoming_source;
    __schedule_barrier();
    const FollowMove *move = incoming_move;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    if(!cro_target_Battle_moveflag_0001f0(move->id,3))return;
    cro_target_Battle_rewind_085b8c(targets);
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    const unsigned sentinel=0xffff0000u;
    while(FollowActor *target=cro_target_Battle_next_085b68(targets)){
        if(cro_target_Battle_checkdispatchflag_083048(target,7)){
            if(cro_target_Battle_checkdispatchflag_083048(target,16)&&!cro_target_Battle_movecategory_0001d8(move->id))continue;
        }else if(!cro_target_Battle_targetfilter_020868(state,move,source,target,effectiveness,57))continue;
        cro_target_Battle_removetarget_07f41c(targets,target);
        if(!(field<Byte>(state,3653)&32)){
            unsigned group=cro_target_Battle_recordgroup_085fd0(records,target->slot);
            if(group!=4)cro_target_Battle_message_086d44(state->messages,101,group,118);
            cro_target_Battle_notice_08671c(state->messages,126,698,target->slot,sentinel);
            unsigned saved=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(97,move->priority);
            cro_target_Battle_eventrun_0707f4(state,196);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        field<Byte>(state,3653)&=~32;
    }
}

extern "C" int battle_ordered_check_target_filter_event(FollowState *incoming_state, const FollowMove *incoming_move, FollowActor *incoming_source, FollowActor *incoming_target, FollowFilterArguments incoming_args)
{
    FollowFilterArguments args = incoming_args;
    __schedule_barrier();
    FollowActor *target = incoming_target;
    __schedule_barrier();
    FollowActor *source = incoming_source;
    __schedule_barrier();
    const FollowMove *move = incoming_move;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    unsigned *volatile queue=&field<unsigned>(state,7460);
    const Byte *effectiveness=args.effectiveness;
    unsigned event=args.event;
    __schedule_barrier();
    unsigned saved=cro_target_Battle_extent_085184(queue);
    void *work=&field<Byte>(state,7372);
    unsigned value=cro_target_Battle_effectiveness_07d3a8(effectiveness,target->slot);
    cro_target_Battle_resetwork_084424(work);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(28,move->multiplier);
    cro_target_Battle_eventarg_08626c(31,move->target_kind);
    cro_target_Battle_eventarg_08626c(83,move->flags&1);
    cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(work));
    cro_target_Battle_eventarg_08626c(61,value);
    cro_target_Battle_eventresult_085a98(69,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,event);
    unsigned blocked=cro_target_Battle_eventread_085a08(69)!=0;
    unsigned suppress=cro_target_Battle_eventread_085a08(87)!=0;
    cro_target_Battle_eventend_0861c4();
    if(blocked){
        if(cro_target_Battle_effectpresent_07e0cc(work)){
            cro_target_Battle_effect_086e24(state,work);
            cro_target_Battle_resetwork_084424(work);
            field<Byte>(state,3653)=(field<Byte>(state,3653)&~32)|(suppress<<5);
        }else{
            if(cro_target_Battle_pending_0872d8(queue))cro_target_Battle_flush_07fca0(queue);
            else if(!suppress)cro_target_Battle_notice_08671c(state->messages,126,280,target->slot,0xffff0000u);
            if(!suppress)field<Byte>(state,3653)|=32;
        }
    }
    *queue=saved;
    return blocked;
}

extern "C" int battle_ordered_apply_group_condition_entries(FollowState *incoming_state, Byte *incoming_command)
{
    Byte *command = incoming_command;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    FollowCondition data=field<FollowCondition>(command,8);
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    unsigned selection=command[16],condition=command[4];
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,slot);
    cro_target_Battle_eventarg_08626c(89,selection);
    cro_target_Battle_eventarg_08626c(90,condition);
    cro_target_Battle_eventwrite_08593c(34,reinterpret_cast<unsigned>(&data));
    cro_target_Battle_eventrun_0707f4(state,190);
    cro_target_Battle_eventend_0861c4();
    Byte count=0;
    Byte groups[4];
    cro_target_Battle_list_030dcc(state->battle,groups,&count,command[16]);
    unsigned result=0;
    for(Byte i=0;i<count;++i){
        unsigned group=groups[i],condition=command[4];
        if(!cro_target_Battle_groupvalid_07f708(group)){
            cro_target_Battle_assert_000188(0,0,0,0);
            __nop();__nop();
            continue;
        }
        if(cro_target_Battle_checkcondition_08b798(cro_target_Battle_conditionentry_043970(state->roster,group,condition),&data)){
            cro_target_Battle_setcondition_0bc9c4(group,condition,&data);
            void *messages=state->messages;
            unsigned first=0,second=0;
            cro_target_Battle_unpack_082d58(&data,&first,&second);
            cro_target_Battle_message_086d44(messages,60,group,condition,first,second);
            if(command[56])command[24]=groups[i];
            cro_target_Battle_effect_086e24(state,command+20);
            result=1;
        }
    }
    return result;
}

extern "C" unsigned battle_ordered_calculate_action_priority(FollowState *incoming_state, FollowRecord *incoming_record)
{
    FollowRecord *record = incoming_record;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    unsigned mode=cro_target_Battle_mode_091738(state->battle);
    unsigned move=cro_target_Battle_moveid_0803fc(record);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned speed=cro_target_Battle_priority_08227c(state,record->actor,1);
    *queue=saved;
    unsigned modifier=0;
    if((record->descriptor[0]&15)==1){
        saved=cro_target_Battle_extent_085184(queue);
        FollowActor *actor=record->actor;
        unsigned priority=cro_target_Battle_property_000388(move,6)+7;
        unsigned type=cro_target_Battle_movetype_0001e0(move);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(18,move);
        cro_target_Battle_eventarg_08626c(25,type);
        cro_target_Battle_eventwrite_08593c(28,priority);
        cro_target_Battle_eventrun_0707f4(state,17);
        unsigned value=cro_target_Battle_eventread_085a08(28);
        cro_target_Battle_eventend_0861c4();
        modifier=static_cast<Byte>(value);
        *queue=saved;
    }
    return cro_target_Battle_actionpriority_08031c(mode,record->actor,record->descriptor,record->group,speed,move,modifier);
}

extern "C" int battle_ordered_consume_participant_move_pp(FollowState *incoming_state, const FollowPpCommand *incoming_command)
{
    const FollowPpCommand *command = incoming_command;
    __schedule_barrier();
    FollowState *state = incoming_state;
    __schedule_barrier();

    FollowActor *target=cro_target_Battle_actor_09003c(state->roster,command->target);
    if(cro_target_Battle_fainted_091660(target)&&!(command->flags&2))return 0;
    unsigned slot=command->slot,amount=command->amount;
    unsigned available=cro_target_Battle_pp_090a24(target,slot);
    if(amount>=available)amount=static_cast<Byte>(available);
    if(!amount)return 1;
    if(!cro_target_Battle_battleflag_08201c(state->battle,6)){
        unsigned target_slot=target->slot;
        __schedule_barrier();
        cro_target_Battle_consumepp_08e67c(target,slot,amount);
        cro_target_Battle_message_086d44(state->messages,5,target_slot,slot,amount);
        cro_target_Battle_resetpp_08dcec(target,slot);
        cro_target_Battle_message_086d44(state->messages,7,target_slot,slot);
    }
    cro_target_Battle_effect_086e24(state,command->effect);
    slot=command->slot;
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
    cro_target_Battle_eventarg_08626c(27,slot);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,101);
    __nop();
    if(cro_target_Battle_eventread_085a08(87)){
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_item_01946c(state,target);
        __nop();__nop();
    }else{
        __nop();cro_target_Battle_eventend_0861c4();
    }
    return 1;
}


extern "C" int battle_capture_apply_end_turn_weather(FollowState *incoming_state, FollowTargets *incoming_targets)
{
    FollowState *state = incoming_state;
    __schedule_barrier();
    FollowTargets *targets = incoming_targets;
    __schedule_barrier();

    unsigned expired=cro_target_Battle_weatherexpired_027688(field<void *>(state,28));
    if(expired){
        cro_target_Battle_message_086d44(state->messages,85,expired);
        cro_target_Battle_weatherchanged_07f590(state,0);
        unsigned weather=cro_target_Battle_weatherdefault_07e7b0(state->battle);
        if(weather)cro_target_Battle_applyweather_087adc(state,weather,255,0,31);
        return 0;
    }
    unsigned affected=0;
    unsigned weather=cro_target_Battle_weather_082bac(state);
    cro_target_Battle_rewind_085b8c(targets);
    FollowActor *actor=cro_target_Battle_next_085b68(targets);
    const unsigned faint_report=2002;
    if(actor){
        void *work=&field<Byte>(state,7372);
        unsigned *queue=&field<unsigned>(state,7460);
        do{
            if(!cro_target_Battle_fainted_091660(actor)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,5)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,4)){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                int amount=cro_target_Battle_weatheramount_0ac938(actor,weather);
                __nop();cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,actor->slot);
                cro_target_Battle_eventarg_08626c(62,weather);
                cro_target_Battle_eventresult_085a98(70,0);
                cro_target_Battle_eventwrite_08593c(54,amount);
                cro_target_Battle_eventrun_0707f4(state,151);
                __nop();amount=cro_target_Battle_eventread_085a08(54);
                unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
                __nop();cro_target_Battle_eventend_0861c4();
                if(!blocked&&amount){
                    unsigned source=field<Byte>(field<void *>(state,28),16);
                    unsigned slot=actor->slot;
                    if(weather==3){
                        cro_target_Battle_effectnotice_07d70c(work,2,532);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else if(weather==4){
                        cro_target_Battle_effectnotice_07d70c(work,2,528);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else cro_target_Battle_resetwork_084424(work);
                    if(amount>0){
                        cro_target_Battle_eventbegin_08633c();
                        __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
                        cro_target_Battle_eventarg_08626c(102,0);
                        cro_target_Battle_eventresult_085a98(87,1);
                        cro_target_Battle_eventrun_0707f4(state,152);
                        __nop();
                        if(cro_target_Battle_eventread_085a08(87)){
                            cro_target_Battle_eventend_0861c4();
                            cro_target_Battle_effect_086e24(state,work);
                            __nop();cro_target_Battle_resetwork_084424(work);
                            unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,slot);
                            cro_target_Battle_queue_085bd0(state,14,group,4,0,0);
                            if(static_cast<int>(cro_target_Battle_stat_0903c4(actor,13))<=amount)
                                cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
                            cro_target_Battle_applyeffect_081ebc(state,actor,amount,1,source,0,1);
                        }else{
                            __nop();cro_target_Battle_eventend_0861c4();
                        }
                    }
                    affected=1;
                }
                *queue=saved;
                cro_target_Battle_postdamage_0867d8(state,actor,0,0);
            }
            if(field<Byte>(state,3653)&1)break;
        }while((actor=cro_target_Battle_next_085b68(targets))!=0);
    }
    if(affected)cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
    cro_target_Battle_message_086d44(state->messages,68,0);
    return cro_target_Battle_finalize_081710(state);
}

extern "C" unsigned battle_capture_apply_roster_preview(FollowRosterState *incoming_state, unsigned incoming_group)
{
    FollowRosterState *state = incoming_state;
    __schedule_barrier();
    unsigned group = incoming_group;
    __schedule_barrier();

    if(cro_target_Battle_isbattlemode_07fe40(state->battle)&&cro_target_Battle_checkparty_07fd78(cro_target_Battle_party_0916f0(state->roster,0)))
        cro_target_Battle_message_086d44(state->messages,117);
    if(cro_target_Battle_checkmode_07fd2c(state->battle)&&field<Byte>(state,3648)==4)return 0;
    FollowActor *actor=cro_target_Battle_firstactor_08d1f0(state->roster);
    if(!actor)return 0;
    unsigned count=cro_target_Battle_partycount_05d6f0(state->battle,group);
    void *records=&field<Byte>(state,4192);
    for(unsigned i=0;i<count;++i){
        unsigned index=cro_target_Battle_partyindex_08d86c(state->battle,group,static_cast<Byte>(i));
        if(index==4)continue;
        unsigned slot=cro_target_Battle_recordslot_0800cc(records,index);
        if(slot==31)continue;
        FollowActor *member=cro_target_Battle_source_0887e8(state->roster,slot);
        if(cro_target_Battle_bond_08e7cc(state->battle,member)>=150)
            cro_target_Battle_message_086d44(state->messages,112,slot,1);
    }
    void *party=cro_target_Battle_getparty_08ebd8(state->roster,field<Byte>(state->battle,2686));
    for(unsigned i=0;i<6;++i){
        FollowRosterRow &row=state->accumulated[i];
        row.retain=1;
        row.total=0;
        row.first=0;
        row.valid=0;
        row.values[5]=0;row.values[4]=0;row.values[3]=0;row.values[2]=0;row.values[1]=0;row.values[0]=0;
    }
    FollowRosterRow *preview=state->preview;
    cro_target_Battle_rosterpreview_02cd84(&field<Byte>(state,7364),field<Byte>(state->battle,2660),state,party,actor,preview);
    for(unsigned i=0;i<6;++i){
        FollowRosterRow &row=state->accumulated[i];
        const FollowRosterRow &incoming=preview[i];
        row.total+=incoming.total;
        row.values[0]+=incoming.values[0];
        row.values[1]+=incoming.values[1];
        row.values[2]+=incoming.values[2];
        row.values[3]+=incoming.values[3];
        row.values[4]+=incoming.values[4];
        row.values[5]+=incoming.values[5];
        if(!row.first)row.first=incoming.first;
        if(!incoming.valid)row.retain=0;
    }
    return cro_target_Battle_rosterapply_015450(state,party,state->accumulated);
}


extern "C" void battle_evaluate_if_filter_move_target_events(FollowState *state,const FollowMove *move,FollowActor *source,FollowTargets *targets,const Byte *effectiveness,void *result)
{
    cro_target_Battle_filter_07f00c(state,move,source,targets,effectiveness,51,0);
    unsigned had_targets=cro_target_Battle_filtered_07efe0(targets)^1;
    cro_target_Battle_eventbegin_08633c();
    unsigned count=targets->count;
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(5,count);
    for(Byte i=0;i<count;++i){
        FollowActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,52);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    cro_target_Battle_filter_07f00c(state,move,source,targets,effectiveness,53,0);
    __nop();__nop();cro_target_Battle_eventbegin_08633c();
    __nop();
    count=targets->count;
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(5,count);
    for(Byte i=0;i<count;++i){
        FollowActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,54);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    cro_target_Battle_filterprotect_022158(state,move,source,targets,effectiveness);
    const bool condition = (had_targets&&cro_target_Battle_filtered_07efe0(targets)&&result);
    __schedule_barrier();
    if(condition)
        return cro_target_Battle_mark_0830bc(result,source->slot,4);
}


extern "C" int battle_branch_order_apply_end_turn_weather(FollowState *state,FollowTargets *targets)
{
    unsigned expired=cro_target_Battle_weatherexpired_027688(field<void *>(state,28));
    if(expired){
        cro_target_Battle_message_086d44(state->messages,85,expired);
        cro_target_Battle_weatherchanged_07f590(state,0);
        unsigned weather=cro_target_Battle_weatherdefault_07e7b0(state->battle);
        if(weather)cro_target_Battle_applyweather_087adc(state,weather,255,0,31);
        return 0;
    }
    unsigned affected=0;
    unsigned weather=cro_target_Battle_weather_082bac(state);
    cro_target_Battle_rewind_085b8c(targets);
    FollowActor *actor=cro_target_Battle_next_085b68(targets);
    const unsigned faint_report=2002;
    if(actor){
        void *work=&field<Byte>(state,7372);
        unsigned *queue=&field<unsigned>(state,7460);
        do{
            if(!cro_target_Battle_fainted_091660(actor)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,5)&&!cro_target_Battle_hasfieldstatus_08dba8(actor,4)){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                int amount=cro_target_Battle_weatheramount_0ac938(actor,weather);
                __nop();cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,actor->slot);
                cro_target_Battle_eventarg_08626c(62,weather);
                cro_target_Battle_eventresult_085a98(70,0);
                cro_target_Battle_eventwrite_08593c(54,amount);
                cro_target_Battle_eventrun_0707f4(state,151);
                __nop();amount=cro_target_Battle_eventread_085a08(54);
                unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
                __nop();cro_target_Battle_eventend_0861c4();
                if(!blocked&&amount){
                    unsigned source=field<Byte>(field<void *>(state,28),16);
                    unsigned slot=actor->slot;
                    if(weather==3){
                        cro_target_Battle_effectnotice_07d70c(work,2,532);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else if(weather==4){
                        cro_target_Battle_effectnotice_07d70c(work,2,528);
                        cro_target_Battle_effectslot_07d678(work,slot);
                    }else cro_target_Battle_resetwork_084424(work);
                    if(amount>0){
                        cro_target_Battle_eventbegin_08633c();
                        __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
                        cro_target_Battle_eventarg_08626c(102,0);
                        cro_target_Battle_eventresult_085a98(87,1);
                        cro_target_Battle_eventrun_0707f4(state,152);
                        __nop();
                        if (!(cro_target_Battle_eventread_085a08(87))) {
                            __nop();cro_target_Battle_eventend_0861c4();
                        } else {
                            cro_target_Battle_eventend_0861c4();
                            cro_target_Battle_effect_086e24(state,work);
                            __nop();cro_target_Battle_resetwork_084424(work);
                            unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,slot);
                            cro_target_Battle_queue_085bd0(state,14,group,4,0,0);
                            if(static_cast<int>(cro_target_Battle_stat_0903c4(actor,13))<=amount)
                                cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
                            cro_target_Battle_applyeffect_081ebc(state,actor,amount,1,source,0,1);
                        }
                    }
                    affected=1;
                }
                *queue=saved;
                cro_target_Battle_postdamage_0867d8(state,actor,0,0);
            }
            if(field<Byte>(state,3653)&1)break;
        }while((actor=cro_target_Battle_next_085b68(targets))!=0);
    }
    if(affected)cro_target_Battle_queue_085bd0(state,faint_report,4,4,0,0);
    cro_target_Battle_message_086d44(state->messages,68,0);
    return cro_target_Battle_finalize_081710(state);
}


extern "C" void battle_volatile_repeated_filter_move_protected_targets(FollowState *state,const FollowMove *move,FollowActor *source,FollowTargets *targets,const Byte *effectiveness)
{
    if(!cro_target_Battle_moveflag_0001f0(move->id,3))return;
    cro_target_Battle_rewind_085b8c(targets);
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    const unsigned sentinel=0xffff0000u;
    while(FollowActor *target=cro_target_Battle_next_085b68(targets)){
        if(cro_target_Battle_checkdispatchflag_083048(target,7)){
            if(cro_target_Battle_checkdispatchflag_083048(target,16)&&!cro_target_Battle_movecategory_0001d8(move->id))continue;
        }else if(!cro_target_Battle_targetfilter_020868(state,move,source,target,effectiveness,57))continue;
        cro_target_Battle_removetarget_07f41c(targets,target);
        if(!(field<Byte volatile>(state,3653)&32)){
            unsigned group=cro_target_Battle_recordgroup_085fd0(records,target->slot);
            if(group!=4)cro_target_Battle_message_086d44(state->messages,101,group,118);
            cro_target_Battle_notice_08671c(state->messages,126,698,target->slot,sentinel);
            unsigned saved=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(97,move->priority);
            cro_target_Battle_eventrun_0707f4(state,196);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        field<Byte volatile>(state,3653)&=~32;
    }
}

extern "C" int battle_volatile_repeated_apply_participant_switch_request(FollowState *state,const Byte *command)
{
    unsigned result=0;
    FollowActor *actor=cro_target_Battle_actor_09003c(state->roster,command[76]);
    if(cro_target_Battle_endcondition_08140c(state)&&cro_target_Battle_endmode_08058c(field<Byte>(state->battle,2660)))return result;
    unsigned slot=command[76];
    if(cro_target_Battle_switchblocked_0863a0(cro_target_Battle_actor_09003c(state->roster,slot)))return result;
    if(cro_target_Battle_hascondition_0907fc(cro_target_Battle_actor_09003c(state->roster,slot),34))return result;
    unsigned phase=field<Byte volatile>(state,24);
    if(phase!=0&&phase!=1)return result;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    cro_target_Battle_effect_086e24(state,command+4);
    if(cro_target_Battle_switch_081b60(state,actor,command[77]!=0)){
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,command[76]);
        cro_target_Battle_selectgroup_0814c0(state->owner,group);
        cro_target_Battle_effect_086e24(state,command+40);
        field<Byte volatile>(state,24)=1;
        field<Byte>(field<void *>(state,3656),0)=1;
        result=1;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    return result;
}
