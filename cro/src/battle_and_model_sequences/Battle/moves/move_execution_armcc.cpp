#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct ExecutionState {
    void *heap, *battle, *roster, *messages;
    void *reserved;
    void *region;
    unsigned status;
    void *conditions;
    Byte padding[3621];
    Byte flags;
};
struct ExecutionActor {
    Byte reserved[25];
    Byte slot;
};
struct MoveChange {
    Half move;
    Byte target;
    Byte reserved;
};
struct MoveNotice {
    Half value;
    Byte first,second,third;
};
struct MoveTargetInputs {
    void *context;
    void *targets;
};
struct MoveEffectValue {unsigned words[2];};
extern "C" unsigned cro_target_Battle_status_085530(void *);
extern "C" void cro_target_Battle_reset_0e253c(void *,unsigned);
extern "C" int cro_target_Battle_special_090994(const void *);
extern "C" int cro_target_Battle_condition_0907fc(void *,unsigned);
extern "C" unsigned cro_target_Battle_kind_0909e8(const void *);
extern "C" unsigned cro_target_Battle_move_0909b0(const void *,void *);
extern "C" void cro_target_Battle_effectvalue_08db38(MoveEffectValue *,void *,unsigned);
extern "C" unsigned cro_target_Battle_decode_08daec(const MoveEffectValue *);
extern "C" int cro_target_Battle_validmove_08546c(void *,unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(void *,unsigned);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" unsigned cro_target_Battle_target_0852a0(void *,void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_pack_0909f4(void *,unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_selected_090978(const void *);
extern "C" unsigned cro_target_Battle_movegroup_090924(void *,unsigned);
extern "C" unsigned cro_target_Battle_register_0851b4(void *,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_extent_085184(void *);
extern "C" unsigned cro_target_Battle_specialid_085144(void *,unsigned);
extern "C" unsigned cro_target_Battle_specialmode_08509c(void *,unsigned);
extern "C" void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_release_085038(void *,unsigned);
extern "C" void cro_target_Battle_prepare_084eac(void *,unsigned,void *,void *);
extern "C" int cro_target_Battle_preflight_02585c(void *,void *,void *,unsigned,unsigned,const unsigned *);
extern "C" void cro_target_Battle_fail_084998(void *,void *,unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_condition_085e9c(void *);
extern "C" void cro_target_Battle_clear_08c318(void *);
extern "C" void cro_target_Battle_message_086d44(void *,unsigned,...);
extern "C" void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
extern "C" void cro_target_Battle_prepare_01c448(void *,void *,unsigned,MoveNotice *);
extern "C" void cro_target_Battle_targets_0847f0(void *,void *,void *,unsigned,MoveTargetInputs);
extern "C" void cro_target_Battle_pp_08468c(void *,void *,unsigned,unsigned,void *);
extern "C" void cro_target_Battle_fail_08445c(void *,void *,unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_category_0001d8(unsigned);
extern "C" unsigned cro_target_Battle_remap_000380(unsigned);
extern "C" void cro_target_Battle_reset_084424(void *);
extern "C" void cro_target_Battle_effect_086e24(void *,void *);
extern "C" unsigned cro_target_Battle_property_000388(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_group_090850(void *,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_group_090864(void *,void *,unsigned);
extern "C" unsigned cro_target_Battle_type_000390(unsigned);
extern "C" int cro_target_Battle_moveproperty_0001f0(unsigned,unsigned);
extern "C" int cro_target_Battle_condition_0843e8(void *,unsigned);
extern "C" void cro_target_Battle_cleartargets_084380(void *);
extern "C" void cro_target_Battle_filtertargets_084230(void *,void *);
extern "C" void cro_target_Battle_copytargets_0e0018(void *,void *);
extern "C" void cro_target_Battle_prepare_015bf4(void *,void *,unsigned,unsigned,unsigned,void *);
extern "C" unsigned cro_target_Battle_check_0840f4(void *,void *,unsigned,unsigned,void *,void *);
extern "C" int cro_target_Battle_preflight_0259b4(void *,void *,void *);
extern "C" void cro_target_Battle_notify_012790(void *,void *,unsigned);
extern "C" void cro_target_Battle_remove_085dc8(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_clear_08c4b8(void *,unsigned);
extern "C" int cro_target_Battle_check_023ce8(void *,void *,unsigned,unsigned,Byte *,unsigned);
extern "C" int cro_target_Battle_check_024bac(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_register_0b40e8(void *,unsigned,void *,unsigned);
extern "C" int cro_target_Battle_run_019bf8(void *,void *,unsigned,unsigned,void *,void *);
extern "C" void cro_target_Battle_dispatch_07fa48(void *,void *,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_execute_0830f4(void *,void *,void *,void *,const unsigned *);
extern "C" void cro_target_Battle_mark_0830bc(void *,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_move_0ddea0(void *);
extern "C" int cro_target_Battle_condition_083088(void *,unsigned);
extern "C" void cro_target_Battle_report_08bbf4(void *,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_effect_08b7f4(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_effect_08bc64(void *,unsigned);
extern "C" int cro_target_Battle_condition_083048(void *,unsigned);
extern "C" void cro_target_Battle_effect_082eac(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_finalize_01c178(void *,unsigned);
static __forceinline unsigned actor_slot(ExecutionActor *actor)
{
    return actor->slot;
}
// Batch source.
// CRO file offset 0x14088.
extern "C" __softfp void battle_execute_participant_move(ExecutionState *state,ExecutionActor *actor,void *descriptor,const unsigned *options,unsigned argument,float modifier)
{
    state->flags&=~160;
    unsigned initial_status=cro_target_Battle_status_085530(actor);
    void *status=field<void *>(state,3516);
    field<Half>(status,0)=0;
    field<Byte>(status,2)=4;
    field<Byte>(status,3)=4;
    field<Byte>(status,4)=0;
    field<Byte>(status,5)&=~3;
    field<unsigned>(status,8)=0;
    Byte *buffer=static_cast<Byte *>(field<void *>(state,3528));
    *buffer=0;
    cro_target_Battle_reset_0e253c(buffer+1,31);
    MoveChange change;
    change.move=0;
    change.target=4;
    if(!cro_target_Battle_special_090994(descriptor)&&!(*options&24)&&cro_target_Battle_condition_0907fc(actor,23)&&cro_target_Battle_kind_0909e8(descriptor)==1){
        unsigned move=cro_target_Battle_move_0909b0(descriptor,actor);
        if(move!=165){
            MoveEffectValue value;
            cro_target_Battle_effectvalue_08db38(&value,actor,23);
            MoveEffectValue copy=value;
            unsigned alternative=cro_target_Battle_decode_08daec(&copy);
            if(alternative!=move&&cro_target_Battle_validmove_08546c(actor,alternative)&&alternative){
                unsigned current=cro_target_Battle_move_0909b0(descriptor,actor);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,current);
                cro_target_Battle_eventarg_08626c(18,alternative);
                cro_target_Battle_eventrun_0707f4(state,214);
                cro_target_Battle_eventend_0861c4();
                unsigned target=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,alternative,0);
                cro_target_Battle_pack_0909f4(descriptor,alternative,target,0);
            }
        }
    }
    unsigned original=cro_target_Battle_selected_090978(descriptor);
    unsigned selected_group=cro_target_Battle_movegroup_090924(actor,cro_target_Battle_selected_090978(descriptor));
    unsigned original_kind=(field<unsigned>(descriptor,0)>>4)&15;
    unsigned target_kind=original_kind;
    unsigned move=original;
    Byte completed=0;
    unsigned special_mode=0;
    bool reported=false;
    unsigned condition26=cro_target_Battle_condition_0907fc(actor,26);
    unsigned condition27=cro_target_Battle_condition_0907fc(actor,27);
    unsigned special=cro_target_Battle_special_090994(descriptor);
    unsigned original_special_move=0;
    cro_target_Battle_register_0851b4(actor,move,argument);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventrun_0707f4(state,3);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    void **context=&field<void *>(state,6808);
    unsigned condition=condition26|condition27;
    do {
        if(special){
            original_special_move=move;
            unsigned alternative=cro_target_Battle_specialid_085144(actor,move);
            unsigned mode=cro_target_Battle_specialmode_08509c(actor,move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
            cro_target_Battle_eventwrite_08593c(21,alternative);
            cro_target_Battle_eventwrite_08593c(23,mode);
            cro_target_Battle_eventrun_0707f4(state,24);
            Half selected=cro_target_Battle_eventread_085a08(21);
            special_mode=static_cast<Byte>(cro_target_Battle_eventread_085a08(23));
            cro_target_Battle_eventend_0861c4();
            if(selected){
                cro_target_Battle_release_085038(actor,move);
                move=selected;
                cro_target_Battle_register_0851b4(actor,move,argument);
            }else{
                cro_target_Battle_fail_084998(state,actor,move,0,34);
                break;
            }
        }
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        field<float>(*context,12)=modifier;
        field<Half>(*context,2)=original;
        field<Byte>(*context,18)=special_mode;
        if(cro_target_Battle_preflight_02585c(state,actor,*context,condition!=0,0,options))break;
        if(special){
            MoveNotice notice;
            notice.value=0;
            notice.first=0;
            notice.second=0;
            notice.third=0;
            if(cro_target_Battle_condition_085e9c(actor)){
                cro_target_Battle_clear_08c318(actor);
                cro_target_Battle_message_086d44(state->messages,63,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,99,actor_slot(actor));
                cro_target_Battle_notice_08671c(state->messages,126,638,actor_slot(actor),0xffff0000u);
            }
            cro_target_Battle_prepare_01c448(state,actor,original,&notice);
            cro_target_Battle_message_086d44(state->messages,66,actor_slot(actor));
            cro_target_Battle_message_086d44(state->messages,115,actor_slot(actor),target_kind,notice.first,notice.second,notice.third,notice.value,move);
            if(special_mode!=3)cro_target_Battle_notice_08671c(state->messages,126,1680,actor_slot(actor),0xffff0000u);
        }
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(14,original_kind);
        cro_target_Battle_eventwrite_08593c(18,0);
        cro_target_Battle_eventwrite_08593c(13,4);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,28);
        change.move=cro_target_Battle_eventread_085a08(18);
        change.target=cro_target_Battle_eventread_085a08(13);
        bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
        cro_target_Battle_eventend_0861c4();
        void *engine=&field<Byte>(state,7364);
        void **original_context=&field<void *>(state,6812);
        void **target_lists=&field<void *>(state,4240);
        if(prevented){
            cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),special!=0,original);
            cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
            MoveTargetInputs inputs={*original_context,target_lists[0]};
            cro_target_Battle_targets_0847f0(engine,state,actor,original_kind,inputs);
            if(selected_group!=4){
                cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                reported=true;
            }
            cro_target_Battle_fail_08445c(state,actor,original,0,35);
            break;
        }
        bool changed=change.move!=0;
        if(changed){
            if(special)cro_target_Battle_release_085038(actor,move);
            move=change.move;
            target_kind=change.target;
            cro_target_Battle_register_0851b4(actor,move,argument);
            if(special){
                original_special_move=move;
                special_mode=cro_target_Battle_category_0001d8(move)?2:1;
                unsigned remapped=cro_target_Battle_remap_000380(move);
                if(remapped){
                    cro_target_Battle_release_085038(actor,move);
                    move=static_cast<Half>(remapped);
                    if(special_mode==2&&target_kind==4)
                        target_kind=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,move,0);
                    cro_target_Battle_register_0851b4(actor,move,argument);
                }
                cro_target_Battle_register_0851b4(actor,original,argument);
                void *notice=&field<Byte>(state,7372);
                cro_target_Battle_reset_084424(notice);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,original_special_move);
                cro_target_Battle_eventarg_08626c(21,move);
                cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(notice));
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,30);
                if(cro_target_Battle_eventread_085a08(87)){
                    cro_target_Battle_eventend_0861c4();
                    cro_target_Battle_effect_086e24(state,notice);
                    cro_target_Battle_reset_084424(notice);
                }else cro_target_Battle_eventend_0861c4();
                cro_target_Battle_release_085038(actor,original);
            }else{
                unsigned kind=original_kind;
                if(original_kind==4&&cro_target_Battle_property_000388(original,27)==3)
                    kind=cro_target_Battle_group_090850(state->battle,original_kind,0);
                cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),0,original);
                unsigned group=cro_target_Battle_group_090864(state->battle,state->roster,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,70,group,kind,original,0,0,static_cast<Byte>(special_mode));
            }
        }
        cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        if(changed){
            field<unsigned>(*context,20)|=4;
            field<Half>(*context,2)=original;
        }
        if(special){
            field<Byte>(*context,18)=special_mode;
            if(special_mode!=3){
                field<Half>(*context,16)=cro_target_Battle_property_000388(original_special_move,33);
                field<Byte>(*context,7)=cro_target_Battle_type_000390(original_special_move);
            }
        }
        field<float>(*context,12)=modifier;
        unsigned registered=0;
        if(original!=move)registered=cro_target_Battle_register_0851b4(actor,original,argument);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(20,original);
        cro_target_Battle_eventarg_08626c(18,move);
        cro_target_Battle_eventarg_08626c(22,special!=0);
        cro_target_Battle_eventrun_0707f4(state,47);
        cro_target_Battle_eventend_0861c4();
        if(registered)cro_target_Battle_release_085038(actor,original);
        if(changed){
            void *prepared=*context;
            unsigned failure=0;
            if(cro_target_Battle_condition_0907fc(actor,15)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),12))failure=13;
            else if(cro_target_Battle_condition_0907fc(actor,24)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),8))failure=32;
            else if(cro_target_Battle_condition_0843e8(state->conditions,2)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),9))failure=20;
            else if(field<Byte>(field<void *>(state->battle,12),808)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),14))failure=26;
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,field<Half>(*context,0),special!=0,failure);
                if(selected_group!=4){
                    cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                    reported=true;
                }
                break;
            }
        }
        cro_target_Battle_cleartargets_084380(target_lists[0]);
        cro_target_Battle_cleartargets_084380(target_lists[1]);
        MoveTargetInputs inputs={*context,target_lists[0]};
        cro_target_Battle_targets_0847f0(engine,state,actor,target_kind,inputs);
        unsigned count=field<Byte>(target_lists[0],45);
        cro_target_Battle_filtertargets_084230(target_lists[0],&field<Byte>(state,4192));
        cro_target_Battle_copytargets_0e0018(target_lists[0],target_lists[1]);
        field<Byte>(target_lists[1],47)=count;
        if(!condition&&!(*options&8)&&selected_group!=4){
            cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
            reported=true;
        }
        void *original_prepared=*original_context;
        void *prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(20,field<Half>(original_prepared,0));
        cro_target_Battle_eventrun_0707f4(state,39);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        prepared=*context;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventresult_085a98(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,193);
        field<Byte>(prepared,6)=cro_target_Battle_eventread_085a08(25);
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_prepare_015bf4(state,actor,original,move,field<Byte>(*context,18),target_lists[1]);
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,36,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_preflight_0259b4(state,actor,*context))break;
        field<Half>(state,8172)=move;
        field<Byte>(state,8174)=special!=0;
        cro_target_Battle_notify_012790(state->battle,actor,field<Byte>(*context,18));
        if(cro_target_Battle_condition_0907fc(actor,35)){
            cro_target_Battle_remove_085dc8(state,actor,35,0);
            cro_target_Battle_clear_08c4b8(actor,14);
        }
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,37,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_check_023ce8(state,actor,move,target_kind,&completed,field<Byte>(*context,18)))break;
        if(cro_target_Battle_check_024bac(state,actor,move,target_kind))break;
        cro_target_Battle_register_0b40e8(&field<Byte>(state,32),move,state->region,actor_slot(actor));
        prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,40);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        if(cro_target_Battle_run_019bf8(state,actor,move,special!=0,target_lists[1],field<void *>(state,3524))){
            cro_target_Battle_dispatch_07fa48(state,actor,move,special!=0);
            break;
        }
        completed=cro_target_Battle_execute_0830f4(state,actor,*context,target_lists[1],options);
    }while(false);
    if(!completed)cro_target_Battle_mark_0830bc(field<void *>(state,3596),actor_slot(actor),0);
    cro_target_Battle_clear_08c4b8(actor,3);
    if(reported || (condition26&&cro_target_Battle_move_0ddea0(actor)==move) || move==165){
        cro_target_Battle_report_08bbf4(actor,target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
        cro_target_Battle_message_086d44(state->messages,27,actor_slot(actor),target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
    }else if(cro_target_Battle_condition_083088(actor,3)&&!(*options&8)){
        cro_target_Battle_message_086d44(state->messages,44,actor_slot(actor),3,0);
        cro_target_Battle_effect_08b7f4(actor,3,0);
    }
    if(initial_status!=24&&cro_target_Battle_status_085530(actor)!=24){
        if(cro_target_Battle_condition_0907fc(actor,27)){
            cro_target_Battle_remove_085dc8(state,actor,27,0);
            cro_target_Battle_clear_08c4b8(actor,11);
        }
        unsigned current=cro_target_Battle_status_085530(actor);
        while(current!=24){
            cro_target_Battle_effect_08bc64(actor,current);
            cro_target_Battle_message_086d44(state->messages,29,actor_slot(actor),current);
            current=cro_target_Battle_status_085530(actor);
        }
    }
    if(cro_target_Battle_condition_083048(actor,11)){
        cro_target_Battle_message_086d44(state->messages,71,actor_slot(actor),0);
        cro_target_Battle_effect_082eac(state,actor,1,1);
    }
    extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(87,completed!=0);
    cro_target_Battle_eventarg_08626c(110,(*options>>3)&1);
    cro_target_Battle_eventrun_0707f4(state,4);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    cro_target_Battle_release_085038(actor,original);
    cro_target_Battle_release_085038(actor,move);
    cro_target_Battle_finalize_01c178(state,move);
    if(special)cro_target_Battle_message_086d44(state->messages,116,actor_slot(actor));
}


extern "C" __softfp void battle_ordered_execute_participant_move(ExecutionState *incoming_state, ExecutionActor *incoming_actor, void *incoming_descriptor, const unsigned *incoming_options, unsigned incoming_argument, float incoming_modifier)
{
    float modifier = incoming_modifier;
    __schedule_barrier();
    unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned *options = incoming_options;
    __schedule_barrier();
    void *descriptor = incoming_descriptor;
    __schedule_barrier();
    ExecutionActor *actor = incoming_actor;
    __schedule_barrier();
    ExecutionState *state = incoming_state;
    __schedule_barrier();

    state->flags&=~160;
    unsigned initial_status=cro_target_Battle_status_085530(actor);
    void *status=field<void *>(state,3516);
    field<Half>(status,0)=0;
    field<Byte>(status,2)=4;
    field<Byte>(status,3)=4;
    field<Byte>(status,4)=0;
    field<Byte>(status,5)&=~3;
    field<unsigned>(status,8)=0;
    Byte *buffer=static_cast<Byte *>(field<void *>(state,3528));
    *buffer=0;
    cro_target_Battle_reset_0e253c(buffer+1,31);
    MoveChange change;
    change.move=0;
    change.target=4;
    if(!cro_target_Battle_special_090994(descriptor)&&!(*options&24)&&cro_target_Battle_condition_0907fc(actor,23)&&cro_target_Battle_kind_0909e8(descriptor)==1){
        unsigned move=cro_target_Battle_move_0909b0(descriptor,actor);
        if(move!=165){
            MoveEffectValue value;
            cro_target_Battle_effectvalue_08db38(&value,actor,23);
            MoveEffectValue copy=value;
            unsigned alternative=cro_target_Battle_decode_08daec(&copy);
            if(alternative!=move&&cro_target_Battle_validmove_08546c(actor,alternative)&&alternative){
                unsigned current=cro_target_Battle_move_0909b0(descriptor,actor);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,current);
                cro_target_Battle_eventarg_08626c(18,alternative);
                cro_target_Battle_eventrun_0707f4(state,214);
                cro_target_Battle_eventend_0861c4();
                unsigned target=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,alternative,0);
                cro_target_Battle_pack_0909f4(descriptor,alternative,target,0);
            }
        }
    }
    unsigned original=cro_target_Battle_selected_090978(descriptor);
    unsigned selected_group=cro_target_Battle_movegroup_090924(actor,cro_target_Battle_selected_090978(descriptor));
    unsigned original_kind=(field<unsigned>(descriptor,0)>>4)&15;
    unsigned target_kind=original_kind;
    unsigned move=original;
    Byte completed=0;
    unsigned special_mode=0;
    bool reported=false;
    unsigned condition26=cro_target_Battle_condition_0907fc(actor,26);
    unsigned condition27=cro_target_Battle_condition_0907fc(actor,27);
    unsigned special=cro_target_Battle_special_090994(descriptor);
    unsigned original_special_move=0;
    cro_target_Battle_register_0851b4(actor,move,argument);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventrun_0707f4(state,3);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    void **context=&field<void *>(state,6808);
    unsigned condition=condition26|condition27;
    do {
        if(special){
            original_special_move=move;
            unsigned alternative=cro_target_Battle_specialid_085144(actor,move);
            unsigned mode=cro_target_Battle_specialmode_08509c(actor,move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
            cro_target_Battle_eventwrite_08593c(21,alternative);
            cro_target_Battle_eventwrite_08593c(23,mode);
            cro_target_Battle_eventrun_0707f4(state,24);
            Half selected=cro_target_Battle_eventread_085a08(21);
            special_mode=static_cast<Byte>(cro_target_Battle_eventread_085a08(23));
            cro_target_Battle_eventend_0861c4();
            if(selected){
                cro_target_Battle_release_085038(actor,move);
                move=selected;
                cro_target_Battle_register_0851b4(actor,move,argument);
            }else{
                cro_target_Battle_fail_084998(state,actor,move,0,34);
                break;
            }
        }
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        field<float>(*context,12)=modifier;
        field<Half>(*context,2)=original;
        field<Byte>(*context,18)=special_mode;
        if(cro_target_Battle_preflight_02585c(state,actor,*context,condition!=0,0,options))break;
        if(special){
            MoveNotice notice;
            notice.value=0;
            notice.first=0;
            notice.second=0;
            notice.third=0;
            if(cro_target_Battle_condition_085e9c(actor)){
                cro_target_Battle_clear_08c318(actor);
                cro_target_Battle_message_086d44(state->messages,63,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,99,actor_slot(actor));
                cro_target_Battle_notice_08671c(state->messages,126,638,actor_slot(actor),0xffff0000u);
            }
            cro_target_Battle_prepare_01c448(state,actor,original,&notice);
            cro_target_Battle_message_086d44(state->messages,66,actor_slot(actor));
            cro_target_Battle_message_086d44(state->messages,115,actor_slot(actor),target_kind,notice.first,notice.second,notice.third,notice.value,move);
            if(special_mode!=3)cro_target_Battle_notice_08671c(state->messages,126,1680,actor_slot(actor),0xffff0000u);
        }
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(14,original_kind);
        cro_target_Battle_eventwrite_08593c(18,0);
        cro_target_Battle_eventwrite_08593c(13,4);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,28);
        change.move=cro_target_Battle_eventread_085a08(18);
        change.target=cro_target_Battle_eventread_085a08(13);
        bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
        cro_target_Battle_eventend_0861c4();
        void *engine=&field<Byte>(state,7364);
        void **original_context=&field<void *>(state,6812);
        void **target_lists=&field<void *>(state,4240);
        if(prevented){
            cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),special!=0,original);
            cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
            MoveTargetInputs inputs={*original_context,target_lists[0]};
            cro_target_Battle_targets_0847f0(engine,state,actor,original_kind,inputs);
            if(selected_group!=4){
                cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                reported=true;
            }
            cro_target_Battle_fail_08445c(state,actor,original,0,35);
            break;
        }
        bool changed=change.move!=0;
        if(changed){
            if(special)cro_target_Battle_release_085038(actor,move);
            move=change.move;
            target_kind=change.target;
            cro_target_Battle_register_0851b4(actor,move,argument);
            if(special){
                original_special_move=move;
                special_mode=cro_target_Battle_category_0001d8(move)?2:1;
                unsigned remapped=cro_target_Battle_remap_000380(move);
                if(remapped){
                    cro_target_Battle_release_085038(actor,move);
                    move=static_cast<Half>(remapped);
                    if(special_mode==2&&target_kind==4)
                        target_kind=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,move,0);
                    cro_target_Battle_register_0851b4(actor,move,argument);
                }
                cro_target_Battle_register_0851b4(actor,original,argument);
                void *notice=&field<Byte>(state,7372);
                cro_target_Battle_reset_084424(notice);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,original_special_move);
                cro_target_Battle_eventarg_08626c(21,move);
                cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(notice));
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,30);
                if(cro_target_Battle_eventread_085a08(87)){
                    cro_target_Battle_eventend_0861c4();
                    cro_target_Battle_effect_086e24(state,notice);
                    cro_target_Battle_reset_084424(notice);
                }else cro_target_Battle_eventend_0861c4();
                cro_target_Battle_release_085038(actor,original);
            }else{
                unsigned kind=original_kind;
                if(original_kind==4&&cro_target_Battle_property_000388(original,27)==3)
                    kind=cro_target_Battle_group_090850(state->battle,original_kind,0);
                cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),0,original);
                unsigned group=cro_target_Battle_group_090864(state->battle,state->roster,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,70,group,kind,original,0,0,static_cast<Byte>(special_mode));
            }
        }
        cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        if(changed){
            field<unsigned>(*context,20)|=4;
            field<Half>(*context,2)=original;
        }
        if(special){
            field<Byte>(*context,18)=special_mode;
            if(special_mode!=3){
                field<Half>(*context,16)=cro_target_Battle_property_000388(original_special_move,33);
                field<Byte>(*context,7)=cro_target_Battle_type_000390(original_special_move);
            }
        }
        field<float>(*context,12)=modifier;
        unsigned registered=0;
        if(original!=move)registered=cro_target_Battle_register_0851b4(actor,original,argument);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(20,original);
        cro_target_Battle_eventarg_08626c(18,move);
        cro_target_Battle_eventarg_08626c(22,special!=0);
        cro_target_Battle_eventrun_0707f4(state,47);
        cro_target_Battle_eventend_0861c4();
        if(registered)cro_target_Battle_release_085038(actor,original);
        if(changed){
            void *prepared=*context;
            unsigned failure=0;
            if(cro_target_Battle_condition_0907fc(actor,15)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),12))failure=13;
            else if(cro_target_Battle_condition_0907fc(actor,24)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),8))failure=32;
            else if(cro_target_Battle_condition_0843e8(state->conditions,2)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),9))failure=20;
            else if(field<Byte>(field<void *>(state->battle,12),808)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),14))failure=26;
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,field<Half>(*context,0),special!=0,failure);
                if(selected_group!=4){
                    cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                    reported=true;
                }
                break;
            }
        }
        cro_target_Battle_cleartargets_084380(target_lists[0]);
        cro_target_Battle_cleartargets_084380(target_lists[1]);
        MoveTargetInputs inputs={*context,target_lists[0]};
        cro_target_Battle_targets_0847f0(engine,state,actor,target_kind,inputs);
        unsigned count=field<Byte>(target_lists[0],45);
        cro_target_Battle_filtertargets_084230(target_lists[0],&field<Byte>(state,4192));
        cro_target_Battle_copytargets_0e0018(target_lists[0],target_lists[1]);
        field<Byte>(target_lists[1],47)=count;
        if(!condition&&!(*options&8)&&selected_group!=4){
            cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
            reported=true;
        }
        void *original_prepared=*original_context;
        void *prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(20,field<Half>(original_prepared,0));
        cro_target_Battle_eventrun_0707f4(state,39);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        prepared=*context;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventresult_085a98(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,193);
        field<Byte>(prepared,6)=cro_target_Battle_eventread_085a08(25);
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_prepare_015bf4(state,actor,original,move,field<Byte>(*context,18),target_lists[1]);
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,36,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_preflight_0259b4(state,actor,*context))break;
        field<Half>(state,8172)=move;
        field<Byte>(state,8174)=special!=0;
        cro_target_Battle_notify_012790(state->battle,actor,field<Byte>(*context,18));
        if(cro_target_Battle_condition_0907fc(actor,35)){
            cro_target_Battle_remove_085dc8(state,actor,35,0);
            cro_target_Battle_clear_08c4b8(actor,14);
        }
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,37,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_check_023ce8(state,actor,move,target_kind,&completed,field<Byte>(*context,18)))break;
        if(cro_target_Battle_check_024bac(state,actor,move,target_kind))break;
        cro_target_Battle_register_0b40e8(&field<Byte>(state,32),move,state->region,actor_slot(actor));
        prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,40);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        if(cro_target_Battle_run_019bf8(state,actor,move,special!=0,target_lists[1],field<void *>(state,3524))){
            cro_target_Battle_dispatch_07fa48(state,actor,move,special!=0);
            break;
        }
        completed=cro_target_Battle_execute_0830f4(state,actor,*context,target_lists[1],options);
    }while(false);
    if(!completed)cro_target_Battle_mark_0830bc(field<void *>(state,3596),actor_slot(actor),0);
    cro_target_Battle_clear_08c4b8(actor,3);
    if(reported || (condition26&&cro_target_Battle_move_0ddea0(actor)==move) || move==165){
        cro_target_Battle_report_08bbf4(actor,target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
        cro_target_Battle_message_086d44(state->messages,27,actor_slot(actor),target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
    }else if(cro_target_Battle_condition_083088(actor,3)&&!(*options&8)){
        cro_target_Battle_message_086d44(state->messages,44,actor_slot(actor),3,0);
        cro_target_Battle_effect_08b7f4(actor,3,0);
    }
    if(initial_status!=24&&cro_target_Battle_status_085530(actor)!=24){
        if(cro_target_Battle_condition_0907fc(actor,27)){
            cro_target_Battle_remove_085dc8(state,actor,27,0);
            cro_target_Battle_clear_08c4b8(actor,11);
        }
        unsigned current=cro_target_Battle_status_085530(actor);
        while(current!=24){
            cro_target_Battle_effect_08bc64(actor,current);
            cro_target_Battle_message_086d44(state->messages,29,actor_slot(actor),current);
            current=cro_target_Battle_status_085530(actor);
        }
    }
    if(cro_target_Battle_condition_083048(actor,11)){
        cro_target_Battle_message_086d44(state->messages,71,actor_slot(actor),0);
        cro_target_Battle_effect_082eac(state,actor,1,1);
    }
    extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(87,completed!=0);
    cro_target_Battle_eventarg_08626c(110,(*options>>3)&1);
    cro_target_Battle_eventrun_0707f4(state,4);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    cro_target_Battle_release_085038(actor,original);
    cro_target_Battle_release_085038(actor,move);
    cro_target_Battle_finalize_01c178(state,move);
    if(special)cro_target_Battle_message_086d44(state->messages,116,actor_slot(actor));
}


extern "C" __softfp void battle_capture_execute_participant_move(ExecutionState *incoming_state, ExecutionActor *incoming_actor, void *incoming_descriptor, const unsigned *incoming_options, unsigned incoming_argument, float incoming_modifier)
{
    ExecutionState *state = incoming_state;
    __schedule_barrier();
    ExecutionActor *actor = incoming_actor;
    __schedule_barrier();
    void *descriptor = incoming_descriptor;
    __schedule_barrier();
    const unsigned *options = incoming_options;
    __schedule_barrier();
    unsigned argument = incoming_argument;
    __schedule_barrier();
    float modifier = incoming_modifier;
    __schedule_barrier();

    state->flags&=~160;
    unsigned initial_status=cro_target_Battle_status_085530(actor);
    void *status=field<void *>(state,3516);
    field<Half>(status,0)=0;
    field<Byte>(status,2)=4;
    field<Byte>(status,3)=4;
    field<Byte>(status,4)=0;
    field<Byte>(status,5)&=~3;
    field<unsigned>(status,8)=0;
    Byte *buffer=static_cast<Byte *>(field<void *>(state,3528));
    *buffer=0;
    cro_target_Battle_reset_0e253c(buffer+1,31);
    MoveChange change;
    change.move=0;
    change.target=4;
    if(!cro_target_Battle_special_090994(descriptor)&&!(*options&24)&&cro_target_Battle_condition_0907fc(actor,23)&&cro_target_Battle_kind_0909e8(descriptor)==1){
        unsigned move=cro_target_Battle_move_0909b0(descriptor,actor);
        if(move!=165){
            MoveEffectValue value;
            cro_target_Battle_effectvalue_08db38(&value,actor,23);
            MoveEffectValue copy=value;
            unsigned alternative=cro_target_Battle_decode_08daec(&copy);
            if(alternative!=move&&cro_target_Battle_validmove_08546c(actor,alternative)&&alternative){
                unsigned current=cro_target_Battle_move_0909b0(descriptor,actor);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,current);
                cro_target_Battle_eventarg_08626c(18,alternative);
                cro_target_Battle_eventrun_0707f4(state,214);
                cro_target_Battle_eventend_0861c4();
                unsigned target=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,alternative,0);
                cro_target_Battle_pack_0909f4(descriptor,alternative,target,0);
            }
        }
    }
    unsigned original=cro_target_Battle_selected_090978(descriptor);
    unsigned selected_group=cro_target_Battle_movegroup_090924(actor,cro_target_Battle_selected_090978(descriptor));
    unsigned original_kind=(field<unsigned>(descriptor,0)>>4)&15;
    unsigned target_kind=original_kind;
    unsigned move=original;
    Byte completed=0;
    unsigned special_mode=0;
    bool reported=false;
    unsigned condition26=cro_target_Battle_condition_0907fc(actor,26);
    unsigned condition27=cro_target_Battle_condition_0907fc(actor,27);
    unsigned special=cro_target_Battle_special_090994(descriptor);
    unsigned original_special_move=0;
    cro_target_Battle_register_0851b4(actor,move,argument);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventrun_0707f4(state,3);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    void **context=&field<void *>(state,6808);
    unsigned condition=condition26|condition27;
    do {
        if(special){
            original_special_move=move;
            unsigned alternative=cro_target_Battle_specialid_085144(actor,move);
            unsigned mode=cro_target_Battle_specialmode_08509c(actor,move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
            cro_target_Battle_eventwrite_08593c(21,alternative);
            cro_target_Battle_eventwrite_08593c(23,mode);
            cro_target_Battle_eventrun_0707f4(state,24);
            Half selected=cro_target_Battle_eventread_085a08(21);
            special_mode=static_cast<Byte>(cro_target_Battle_eventread_085a08(23));
            cro_target_Battle_eventend_0861c4();
            if(selected){
                cro_target_Battle_release_085038(actor,move);
                move=selected;
                cro_target_Battle_register_0851b4(actor,move,argument);
            }else{
                cro_target_Battle_fail_084998(state,actor,move,0,34);
                break;
            }
        }
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        field<float>(*context,12)=modifier;
        field<Half>(*context,2)=original;
        field<Byte>(*context,18)=special_mode;
        if(cro_target_Battle_preflight_02585c(state,actor,*context,condition!=0,0,options))break;
        if(special){
            MoveNotice notice;
            notice.value=0;
            notice.first=0;
            notice.second=0;
            notice.third=0;
            if(cro_target_Battle_condition_085e9c(actor)){
                cro_target_Battle_clear_08c318(actor);
                cro_target_Battle_message_086d44(state->messages,63,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,99,actor_slot(actor));
                cro_target_Battle_notice_08671c(state->messages,126,638,actor_slot(actor),0xffff0000u);
            }
            cro_target_Battle_prepare_01c448(state,actor,original,&notice);
            cro_target_Battle_message_086d44(state->messages,66,actor_slot(actor));
            cro_target_Battle_message_086d44(state->messages,115,actor_slot(actor),target_kind,notice.first,notice.second,notice.third,notice.value,move);
            if(special_mode!=3)cro_target_Battle_notice_08671c(state->messages,126,1680,actor_slot(actor),0xffff0000u);
        }
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(14,original_kind);
        cro_target_Battle_eventwrite_08593c(18,0);
        cro_target_Battle_eventwrite_08593c(13,4);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,28);
        change.move=cro_target_Battle_eventread_085a08(18);
        change.target=cro_target_Battle_eventread_085a08(13);
        bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
        cro_target_Battle_eventend_0861c4();
        void *engine=&field<Byte>(state,7364);
        void **original_context=&field<void *>(state,6812);
        void **target_lists=&field<void *>(state,4240);
        if(prevented){
            cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),special!=0,original);
            cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
            MoveTargetInputs inputs={*original_context,target_lists[0]};
            cro_target_Battle_targets_0847f0(engine,state,actor,original_kind,inputs);
            if(selected_group!=4){
                cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                reported=true;
            }
            cro_target_Battle_fail_08445c(state,actor,original,0,35);
            break;
        }
        bool changed=change.move!=0;
        if(changed){
            if(special)cro_target_Battle_release_085038(actor,move);
            move=change.move;
            target_kind=change.target;
            cro_target_Battle_register_0851b4(actor,move,argument);
            if(special){
                original_special_move=move;
                special_mode=cro_target_Battle_category_0001d8(move)?2:1;
                unsigned remapped=cro_target_Battle_remap_000380(move);
                if(remapped){
                    cro_target_Battle_release_085038(actor,move);
                    move=static_cast<Half>(remapped);
                    if(special_mode==2&&target_kind==4)
                        target_kind=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,move,0);
                    cro_target_Battle_register_0851b4(actor,move,argument);
                }
                cro_target_Battle_register_0851b4(actor,original,argument);
                void *notice=&field<Byte>(state,7372);
                cro_target_Battle_reset_084424(notice);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,original_special_move);
                cro_target_Battle_eventarg_08626c(21,move);
                cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(notice));
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,30);
                if(cro_target_Battle_eventread_085a08(87)){
                    cro_target_Battle_eventend_0861c4();
                    cro_target_Battle_effect_086e24(state,notice);
                    cro_target_Battle_reset_084424(notice);
                }else cro_target_Battle_eventend_0861c4();
                cro_target_Battle_release_085038(actor,original);
            }else{
                unsigned kind=original_kind;
                if(original_kind==4&&cro_target_Battle_property_000388(original,27)==3)
                    kind=cro_target_Battle_group_090850(state->battle,original_kind,0);
                cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),0,original);
                unsigned group=cro_target_Battle_group_090864(state->battle,state->roster,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,70,group,kind,original,0,0,static_cast<Byte>(special_mode));
            }
        }
        cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        if(changed){
            field<unsigned>(*context,20)|=4;
            field<Half>(*context,2)=original;
        }
        if(special){
            field<Byte>(*context,18)=special_mode;
            if(special_mode!=3){
                field<Half>(*context,16)=cro_target_Battle_property_000388(original_special_move,33);
                field<Byte>(*context,7)=cro_target_Battle_type_000390(original_special_move);
            }
        }
        field<float>(*context,12)=modifier;
        unsigned registered=0;
        if(original!=move)registered=cro_target_Battle_register_0851b4(actor,original,argument);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(20,original);
        cro_target_Battle_eventarg_08626c(18,move);
        cro_target_Battle_eventarg_08626c(22,special!=0);
        cro_target_Battle_eventrun_0707f4(state,47);
        cro_target_Battle_eventend_0861c4();
        if(registered)cro_target_Battle_release_085038(actor,original);
        if(changed){
            void *prepared=*context;
            unsigned failure=0;
            if(cro_target_Battle_condition_0907fc(actor,15)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),12))failure=13;
            else if(cro_target_Battle_condition_0907fc(actor,24)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),8))failure=32;
            else if(cro_target_Battle_condition_0843e8(state->conditions,2)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),9))failure=20;
            else if(field<Byte>(field<void *>(state->battle,12),808)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),14))failure=26;
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,field<Half>(*context,0),special!=0,failure);
                if(selected_group!=4){
                    cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                    reported=true;
                }
                break;
            }
        }
        cro_target_Battle_cleartargets_084380(target_lists[0]);
        cro_target_Battle_cleartargets_084380(target_lists[1]);
        MoveTargetInputs inputs={*context,target_lists[0]};
        cro_target_Battle_targets_0847f0(engine,state,actor,target_kind,inputs);
        unsigned count=field<Byte>(target_lists[0],45);
        cro_target_Battle_filtertargets_084230(target_lists[0],&field<Byte>(state,4192));
        cro_target_Battle_copytargets_0e0018(target_lists[0],target_lists[1]);
        field<Byte>(target_lists[1],47)=count;
        if(!condition&&!(*options&8)&&selected_group!=4){
            cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
            reported=true;
        }
        void *original_prepared=*original_context;
        void *prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(20,field<Half>(original_prepared,0));
        cro_target_Battle_eventrun_0707f4(state,39);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        prepared=*context;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventresult_085a98(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,193);
        field<Byte>(prepared,6)=cro_target_Battle_eventread_085a08(25);
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_prepare_015bf4(state,actor,original,move,field<Byte>(*context,18),target_lists[1]);
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,36,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_preflight_0259b4(state,actor,*context))break;
        field<Half>(state,8172)=move;
        field<Byte>(state,8174)=special!=0;
        cro_target_Battle_notify_012790(state->battle,actor,field<Byte>(*context,18));
        if(cro_target_Battle_condition_0907fc(actor,35)){
            cro_target_Battle_remove_085dc8(state,actor,35,0);
            cro_target_Battle_clear_08c4b8(actor,14);
        }
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,37,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_check_023ce8(state,actor,move,target_kind,&completed,field<Byte>(*context,18)))break;
        if(cro_target_Battle_check_024bac(state,actor,move,target_kind))break;
        cro_target_Battle_register_0b40e8(&field<Byte>(state,32),move,state->region,actor_slot(actor));
        prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,40);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        if(cro_target_Battle_run_019bf8(state,actor,move,special!=0,target_lists[1],field<void *>(state,3524))){
            cro_target_Battle_dispatch_07fa48(state,actor,move,special!=0);
            break;
        }
        completed=cro_target_Battle_execute_0830f4(state,actor,*context,target_lists[1],options);
    }while(false);
    if(!completed)cro_target_Battle_mark_0830bc(field<void *>(state,3596),actor_slot(actor),0);
    cro_target_Battle_clear_08c4b8(actor,3);
    if(reported || (condition26&&cro_target_Battle_move_0ddea0(actor)==move) || move==165){
        cro_target_Battle_report_08bbf4(actor,target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
        cro_target_Battle_message_086d44(state->messages,27,actor_slot(actor),target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
    }else if(cro_target_Battle_condition_083088(actor,3)&&!(*options&8)){
        cro_target_Battle_message_086d44(state->messages,44,actor_slot(actor),3,0);
        cro_target_Battle_effect_08b7f4(actor,3,0);
    }
    if(initial_status!=24&&cro_target_Battle_status_085530(actor)!=24){
        if(cro_target_Battle_condition_0907fc(actor,27)){
            cro_target_Battle_remove_085dc8(state,actor,27,0);
            cro_target_Battle_clear_08c4b8(actor,11);
        }
        unsigned current=cro_target_Battle_status_085530(actor);
        while(current!=24){
            cro_target_Battle_effect_08bc64(actor,current);
            cro_target_Battle_message_086d44(state->messages,29,actor_slot(actor),current);
            current=cro_target_Battle_status_085530(actor);
        }
    }
    if(cro_target_Battle_condition_083048(actor,11)){
        cro_target_Battle_message_086d44(state->messages,71,actor_slot(actor),0);
        cro_target_Battle_effect_082eac(state,actor,1,1);
    }
    extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(87,completed!=0);
    cro_target_Battle_eventarg_08626c(110,(*options>>3)&1);
    cro_target_Battle_eventrun_0707f4(state,4);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    cro_target_Battle_release_085038(actor,original);
    cro_target_Battle_release_085038(actor,move);
    cro_target_Battle_finalize_01c178(state,move);
    if(special)cro_target_Battle_message_086d44(state->messages,116,actor_slot(actor));
}


extern "C" __softfp void battle_stage_execute_participant_move(ExecutionState *incoming_state, ExecutionActor *incoming_actor, void *incoming_descriptor, const unsigned *incoming_options, unsigned incoming_argument, float incoming_modifier)
{
    ExecutionState *state = incoming_state;
    ExecutionActor *actor = incoming_actor;
    void *descriptor = incoming_descriptor;
    const unsigned *options = incoming_options;
    unsigned argument = incoming_argument;
    float modifier = incoming_modifier;
    __schedule_barrier();

    state->flags&=~160;
    unsigned initial_status=cro_target_Battle_status_085530(actor);
    void *status=field<void *>(state,3516);
    field<Half>(status,0)=0;
    field<Byte>(status,2)=4;
    field<Byte>(status,3)=4;
    field<Byte>(status,4)=0;
    field<Byte>(status,5)&=~3;
    field<unsigned>(status,8)=0;
    Byte *buffer=static_cast<Byte *>(field<void *>(state,3528));
    *buffer=0;
    cro_target_Battle_reset_0e253c(buffer+1,31);
    MoveChange change;
    change.move=0;
    change.target=4;
    if(!cro_target_Battle_special_090994(descriptor)&&!(*options&24)&&cro_target_Battle_condition_0907fc(actor,23)&&cro_target_Battle_kind_0909e8(descriptor)==1){
        unsigned move=cro_target_Battle_move_0909b0(descriptor,actor);
        if(move!=165){
            MoveEffectValue value;
            cro_target_Battle_effectvalue_08db38(&value,actor,23);
            MoveEffectValue copy=value;
            unsigned alternative=cro_target_Battle_decode_08daec(&copy);
            if(alternative!=move&&cro_target_Battle_validmove_08546c(actor,alternative)&&alternative){
                unsigned current=cro_target_Battle_move_0909b0(descriptor,actor);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,current);
                cro_target_Battle_eventarg_08626c(18,alternative);
                cro_target_Battle_eventrun_0707f4(state,214);
                cro_target_Battle_eventend_0861c4();
                unsigned target=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,alternative,0);
                cro_target_Battle_pack_0909f4(descriptor,alternative,target,0);
            }
        }
    }
    unsigned original=cro_target_Battle_selected_090978(descriptor);
    unsigned selected_group=cro_target_Battle_movegroup_090924(actor,cro_target_Battle_selected_090978(descriptor));
    unsigned original_kind=(field<unsigned>(descriptor,0)>>4)&15;
    unsigned target_kind=original_kind;
    unsigned move=original;
    Byte completed=0;
    unsigned special_mode=0;
    bool reported=false;
    unsigned condition26=cro_target_Battle_condition_0907fc(actor,26);
    unsigned condition27=cro_target_Battle_condition_0907fc(actor,27);
    unsigned special=cro_target_Battle_special_090994(descriptor);
    unsigned original_special_move=0;
    cro_target_Battle_register_0851b4(actor,move,argument);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventrun_0707f4(state,3);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    void **context=&field<void *>(state,6808);
    unsigned condition=condition26|condition27;
    do {
        if(special){
            original_special_move=move;
            unsigned alternative=cro_target_Battle_specialid_085144(actor,move);
            unsigned mode=cro_target_Battle_specialmode_08509c(actor,move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
            cro_target_Battle_eventwrite_08593c(21,alternative);
            cro_target_Battle_eventwrite_08593c(23,mode);
            cro_target_Battle_eventrun_0707f4(state,24);
            Half selected=cro_target_Battle_eventread_085a08(21);
            special_mode=static_cast<Byte>(cro_target_Battle_eventread_085a08(23));
            cro_target_Battle_eventend_0861c4();
            if(selected){
                cro_target_Battle_release_085038(actor,move);
                move=selected;
                cro_target_Battle_register_0851b4(actor,move,argument);
            }else{
                cro_target_Battle_fail_084998(state,actor,move,0,34);
                break;
            }
        }
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        field<float>(*context,12)=modifier;
        field<Half>(*context,2)=original;
        field<Byte>(*context,18)=special_mode;
        if(cro_target_Battle_preflight_02585c(state,actor,*context,condition!=0,0,options))break;
        if(special){
            MoveNotice notice;
            notice.value=0;
            notice.first=0;
            notice.second=0;
            notice.third=0;
            if(cro_target_Battle_condition_085e9c(actor)){
                cro_target_Battle_clear_08c318(actor);
                cro_target_Battle_message_086d44(state->messages,63,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,99,actor_slot(actor));
                cro_target_Battle_notice_08671c(state->messages,126,638,actor_slot(actor),0xffff0000u);
            }
            cro_target_Battle_prepare_01c448(state,actor,original,&notice);
            cro_target_Battle_message_086d44(state->messages,66,actor_slot(actor));
            cro_target_Battle_message_086d44(state->messages,115,actor_slot(actor),target_kind,notice.first,notice.second,notice.third,notice.value,move);
            if(special_mode!=3)cro_target_Battle_notice_08671c(state->messages,126,1680,actor_slot(actor),0xffff0000u);
        }
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(14,original_kind);
        cro_target_Battle_eventwrite_08593c(18,0);
        cro_target_Battle_eventwrite_08593c(13,4);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,28);
        change.move=cro_target_Battle_eventread_085a08(18);
        change.target=cro_target_Battle_eventread_085a08(13);
        bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
        cro_target_Battle_eventend_0861c4();
        void *engine=&field<Byte>(state,7364);
        void **original_context=&field<void *>(state,6812);
        void **target_lists=&field<void *>(state,4240);
        if(prevented){
            cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),special!=0,original);
            cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
            MoveTargetInputs inputs={*original_context,target_lists[0]};
            cro_target_Battle_targets_0847f0(engine,state,actor,original_kind,inputs);
            if(selected_group!=4){
                cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                reported=true;
            }
            cro_target_Battle_fail_08445c(state,actor,original,0,35);
            break;
        }
        bool changed=change.move!=0;
        if(changed){
            if(special)cro_target_Battle_release_085038(actor,move);
            move=change.move;
            target_kind=change.target;
            cro_target_Battle_register_0851b4(actor,move,argument);
            if(special){
                original_special_move=move;
                special_mode=cro_target_Battle_category_0001d8(move)?2:1;
                unsigned remapped=cro_target_Battle_remap_000380(move);
                if(remapped){
                    cro_target_Battle_release_085038(actor,move);
                    move=static_cast<Half>(remapped);
                    if(special_mode==2&&target_kind==4)
                        target_kind=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,move,0);
                    cro_target_Battle_register_0851b4(actor,move,argument);
                }
                cro_target_Battle_register_0851b4(actor,original,argument);
                void *notice=&field<Byte>(state,7372);
                cro_target_Battle_reset_084424(notice);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,original_special_move);
                cro_target_Battle_eventarg_08626c(21,move);
                cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(notice));
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,30);
                if(cro_target_Battle_eventread_085a08(87)){
                    cro_target_Battle_eventend_0861c4();
                    cro_target_Battle_effect_086e24(state,notice);
                    cro_target_Battle_reset_084424(notice);
                }else cro_target_Battle_eventend_0861c4();
                cro_target_Battle_release_085038(actor,original);
            }else{
                unsigned kind=original_kind;
                if(original_kind==4&&cro_target_Battle_property_000388(original,27)==3)
                    kind=cro_target_Battle_group_090850(state->battle,original_kind,0);
                cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),0,original);
                unsigned group=cro_target_Battle_group_090864(state->battle,state->roster,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,70,group,kind,original,0,0,static_cast<Byte>(special_mode));
            }
        }
        cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        if(changed){
            field<unsigned>(*context,20)|=4;
            field<Half>(*context,2)=original;
        }
        if(special){
            field<Byte>(*context,18)=special_mode;
            if(special_mode!=3){
                field<Half>(*context,16)=cro_target_Battle_property_000388(original_special_move,33);
                field<Byte>(*context,7)=cro_target_Battle_type_000390(original_special_move);
            }
        }
        field<float>(*context,12)=modifier;
        unsigned registered=0;
        if(original!=move)registered=cro_target_Battle_register_0851b4(actor,original,argument);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(20,original);
        cro_target_Battle_eventarg_08626c(18,move);
        cro_target_Battle_eventarg_08626c(22,special!=0);
        cro_target_Battle_eventrun_0707f4(state,47);
        cro_target_Battle_eventend_0861c4();
        if(registered)cro_target_Battle_release_085038(actor,original);
        if(changed){
            void *prepared=*context;
            unsigned failure=0;
            if(cro_target_Battle_condition_0907fc(actor,15)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),12))failure=13;
            else if(cro_target_Battle_condition_0907fc(actor,24)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),8))failure=32;
            else if(cro_target_Battle_condition_0843e8(state->conditions,2)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),9))failure=20;
            else if(field<Byte>(field<void *>(state->battle,12),808)&&cro_target_Battle_moveproperty_0001f0(field<Half>(prepared,0),14))failure=26;
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,field<Half>(*context,0),special!=0,failure);
                if(selected_group!=4){
                    cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                    reported=true;
                }
                break;
            }
        }
        cro_target_Battle_cleartargets_084380(target_lists[0]);
        cro_target_Battle_cleartargets_084380(target_lists[1]);
        MoveTargetInputs inputs={*context,target_lists[0]};
        cro_target_Battle_targets_0847f0(engine,state,actor,target_kind,inputs);
        unsigned count=field<Byte>(target_lists[0],45);
        cro_target_Battle_filtertargets_084230(target_lists[0],&field<Byte>(state,4192));
        cro_target_Battle_copytargets_0e0018(target_lists[0],target_lists[1]);
        field<Byte>(target_lists[1],47)=count;
        if(!condition&&!(*options&8)&&selected_group!=4){
            cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
            reported=true;
        }
        void *original_prepared=*original_context;
        void *prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(20,field<Half>(original_prepared,0));
        cro_target_Battle_eventrun_0707f4(state,39);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        prepared=*context;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventresult_085a98(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,193);
        field<Byte>(prepared,6)=cro_target_Battle_eventread_085a08(25);
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_prepare_015bf4(state,actor,original,move,field<Byte>(*context,18),target_lists[1]);
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,36,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_preflight_0259b4(state,actor,*context))break;
        field<Half>(state,8172)=move;
        field<Byte>(state,8174)=special!=0;
        cro_target_Battle_notify_012790(state->battle,actor,field<Byte>(*context,18));
        if(cro_target_Battle_condition_0907fc(actor,35)){
            cro_target_Battle_remove_085dc8(state,actor,35,0);
            cro_target_Battle_clear_08c4b8(actor,14);
        }
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,37,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_check_023ce8(state,actor,move,target_kind,&completed,field<Byte>(*context,18)))break;
        if(cro_target_Battle_check_024bac(state,actor,move,target_kind))break;
        cro_target_Battle_register_0b40e8(&field<Byte>(state,32),move,state->region,actor_slot(actor));
        prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half>(prepared,0));
        cro_target_Battle_eventarg_08626c(25,field<Byte>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,40);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        if(cro_target_Battle_run_019bf8(state,actor,move,special!=0,target_lists[1],field<void *>(state,3524))){
            cro_target_Battle_dispatch_07fa48(state,actor,move,special!=0);
            break;
        }
        completed=cro_target_Battle_execute_0830f4(state,actor,*context,target_lists[1],options);
    }while(false);
    if(!completed)cro_target_Battle_mark_0830bc(field<void *>(state,3596),actor_slot(actor),0);
    cro_target_Battle_clear_08c4b8(actor,3);
    if(reported || (condition26&&cro_target_Battle_move_0ddea0(actor)==move) || move==165){
        cro_target_Battle_report_08bbf4(actor,target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
        cro_target_Battle_message_086d44(state->messages,27,actor_slot(actor),target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
    }else if(cro_target_Battle_condition_083088(actor,3)&&!(*options&8)){
        cro_target_Battle_message_086d44(state->messages,44,actor_slot(actor),3,0);
        cro_target_Battle_effect_08b7f4(actor,3,0);
    }
    if(initial_status!=24&&cro_target_Battle_status_085530(actor)!=24){
        if(cro_target_Battle_condition_0907fc(actor,27)){
            cro_target_Battle_remove_085dc8(state,actor,27,0);
            cro_target_Battle_clear_08c4b8(actor,11);
        }
        unsigned current=cro_target_Battle_status_085530(actor);
        while(current!=24){
            cro_target_Battle_effect_08bc64(actor,current);
            cro_target_Battle_message_086d44(state->messages,29,actor_slot(actor),current);
            current=cro_target_Battle_status_085530(actor);
        }
    }
    if(cro_target_Battle_condition_083048(actor,11)){
        cro_target_Battle_message_086d44(state->messages,71,actor_slot(actor),0);
        cro_target_Battle_effect_082eac(state,actor,1,1);
    }
    extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(87,completed!=0);
    cro_target_Battle_eventarg_08626c(110,(*options>>3)&1);
    cro_target_Battle_eventrun_0707f4(state,4);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    cro_target_Battle_release_085038(actor,original);
    cro_target_Battle_release_085038(actor,move);
    cro_target_Battle_finalize_01c178(state,move);
    if(special)cro_target_Battle_message_086d44(state->messages,116,actor_slot(actor));
}


extern "C" __softfp void battle_volatile_repeated_execute_participant_move(ExecutionState *state,ExecutionActor *actor,void *descriptor,const unsigned *options,unsigned argument,float modifier)
{
    state->flags&=~160;
    unsigned initial_status=cro_target_Battle_status_085530(actor);
    void *status=field<void *>(state,3516);
    field<Half>(status,0)=0;
    field<Byte>(status,2)=4;
    field<Byte>(status,3)=4;
    field<Byte>(status,4)=0;
    field<Byte>(status,5)&=~3;
    field<unsigned>(status,8)=0;
    Byte *buffer=static_cast<Byte *>(field<void *>(state,3528));
    *buffer=0;
    cro_target_Battle_reset_0e253c(buffer+1,31);
    MoveChange change;
    change.move=0;
    change.target=4;
    if(!cro_target_Battle_special_090994(descriptor)&&!(*options&24)&&cro_target_Battle_condition_0907fc(actor,23)&&cro_target_Battle_kind_0909e8(descriptor)==1){
        unsigned move=cro_target_Battle_move_0909b0(descriptor,actor);
        if(move!=165){
            MoveEffectValue value;
            cro_target_Battle_effectvalue_08db38(&value,actor,23);
            MoveEffectValue copy=value;
            unsigned alternative=cro_target_Battle_decode_08daec(&copy);
            if(alternative!=move&&cro_target_Battle_validmove_08546c(actor,alternative)&&alternative){
                unsigned current=cro_target_Battle_move_0909b0(descriptor,actor);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,current);
                cro_target_Battle_eventarg_08626c(18,alternative);
                cro_target_Battle_eventrun_0707f4(state,214);
                cro_target_Battle_eventend_0861c4();
                unsigned target=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,alternative,0);
                cro_target_Battle_pack_0909f4(descriptor,alternative,target,0);
            }
        }
    }
    unsigned original=cro_target_Battle_selected_090978(descriptor);
    unsigned selected_group=cro_target_Battle_movegroup_090924(actor,cro_target_Battle_selected_090978(descriptor));
    unsigned original_kind=(field<unsigned>(descriptor,0)>>4)&15;
    unsigned target_kind=original_kind;
    unsigned move=original;
    Byte completed=0;
    unsigned special_mode=0;
    bool reported=false;
    unsigned condition26=cro_target_Battle_condition_0907fc(actor,26);
    unsigned condition27=cro_target_Battle_condition_0907fc(actor,27);
    unsigned special=cro_target_Battle_special_090994(descriptor);
    unsigned original_special_move=0;
    cro_target_Battle_register_0851b4(actor,move,argument);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventrun_0707f4(state,3);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    void **context=&field<void *>(state,6808);
    unsigned condition=condition26|condition27;
    do {
        if(special){
            original_special_move=move;
            unsigned alternative=cro_target_Battle_specialid_085144(actor,move);
            unsigned mode=cro_target_Battle_specialmode_08509c(actor,move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
            cro_target_Battle_eventwrite_08593c(21,alternative);
            cro_target_Battle_eventwrite_08593c(23,mode);
            cro_target_Battle_eventrun_0707f4(state,24);
            Half selected=cro_target_Battle_eventread_085a08(21);
            special_mode=static_cast<Byte>(cro_target_Battle_eventread_085a08(23));
            cro_target_Battle_eventend_0861c4();
            if(selected){
                cro_target_Battle_release_085038(actor,move);
                move=selected;
                cro_target_Battle_register_0851b4(actor,move,argument);
            }else{
                cro_target_Battle_fail_084998(state,actor,move,0,34);
                break;
            }
        }
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        field<float>(*context,12)=modifier;
        field<Half>(*context,2)=original;
        field<Byte>(*context,18)=special_mode;
        if(cro_target_Battle_preflight_02585c(state,actor,*context,condition!=0,0,options))break;
        if(special){
            MoveNotice notice;
            notice.value=0;
            notice.first=0;
            notice.second=0;
            notice.third=0;
            if(cro_target_Battle_condition_085e9c(actor)){
                cro_target_Battle_clear_08c318(actor);
                cro_target_Battle_message_086d44(state->messages,63,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,99,actor_slot(actor));
                cro_target_Battle_notice_08671c(state->messages,126,638,actor_slot(actor),0xffff0000u);
            }
            cro_target_Battle_prepare_01c448(state,actor,original,&notice);
            cro_target_Battle_message_086d44(state->messages,66,actor_slot(actor));
            cro_target_Battle_message_086d44(state->messages,115,actor_slot(actor),target_kind,notice.first,notice.second,notice.third,notice.value,move);
            if(special_mode!=3)cro_target_Battle_notice_08671c(state->messages,126,1680,actor_slot(actor),0xffff0000u);
        }
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(14,original_kind);
        cro_target_Battle_eventwrite_08593c(18,0);
        cro_target_Battle_eventwrite_08593c(13,4);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,28);
        change.move=cro_target_Battle_eventread_085a08(18);
        change.target=cro_target_Battle_eventread_085a08(13);
        bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
        cro_target_Battle_eventend_0861c4();
        void *engine=&field<Byte>(state,7364);
        void **original_context=&field<void *>(state,6812);
        void **target_lists=&field<void *>(state,4240);
        if(prevented){
            cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),special!=0,original);
            cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
            MoveTargetInputs inputs={*original_context,target_lists[0]};
            cro_target_Battle_targets_0847f0(engine,state,actor,original_kind,inputs);
            if(selected_group!=4){
                cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                reported=true;
            }
            cro_target_Battle_fail_08445c(state,actor,original,0,35);
            break;
        }
        bool changed=change.move!=0;
        if(changed){
            if(special)cro_target_Battle_release_085038(actor,move);
            move=change.move;
            target_kind=change.target;
            cro_target_Battle_register_0851b4(actor,move,argument);
            if(special){
                original_special_move=move;
                special_mode=cro_target_Battle_category_0001d8(move)?2:1;
                unsigned remapped=cro_target_Battle_remap_000380(move);
                if(remapped){
                    cro_target_Battle_release_085038(actor,move);
                    move=static_cast<Half>(remapped);
                    if(special_mode==2&&target_kind==4)
                        target_kind=cro_target_Battle_target_0852a0(state->battle,state->roster,actor,move,0);
                    cro_target_Battle_register_0851b4(actor,move,argument);
                }
                cro_target_Battle_register_0851b4(actor,original,argument);
                void *notice=&field<Byte>(state,7372);
                cro_target_Battle_reset_084424(notice);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
                cro_target_Battle_eventarg_08626c(20,original_special_move);
                cro_target_Battle_eventarg_08626c(21,move);
                cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(notice));
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,30);
                if(cro_target_Battle_eventread_085a08(87)){
                    cro_target_Battle_eventend_0861c4();
                    cro_target_Battle_effect_086e24(state,notice);
                    cro_target_Battle_reset_084424(notice);
                }else cro_target_Battle_eventend_0861c4();
                cro_target_Battle_release_085038(actor,original);
            }else{
                unsigned kind=original_kind;
                if(original_kind==4&&cro_target_Battle_property_000388(original,27)==3)
                    kind=cro_target_Battle_group_090850(state->battle,original_kind,0);
                cro_target_Battle_message_086d44(state->messages,124,actor_slot(actor),0,original);
                unsigned group=cro_target_Battle_group_090864(state->battle,state->roster,actor_slot(actor));
                cro_target_Battle_message_086d44(state->messages,70,group,kind,original,0,0,static_cast<Byte>(special_mode));
            }
        }
        cro_target_Battle_prepare_084eac(state,original,actor,*original_context);
        cro_target_Battle_prepare_084eac(state,move,actor,*context);
        if(changed){
            field<unsigned>(*context,20)|=4;
            field<Half>(*context,2)=original;
        }
        if(special){
            field<Byte>(*context,18)=special_mode;
            if(special_mode!=3){
                field<Half>(*context,16)=cro_target_Battle_property_000388(original_special_move,33);
                field<Byte>(*context,7)=cro_target_Battle_type_000390(original_special_move);
            }
        }
        field<float>(*context,12)=modifier;
        unsigned registered=0;
        if(original!=move)registered=cro_target_Battle_register_0851b4(actor,original,argument);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(20,original);
        cro_target_Battle_eventarg_08626c(18,move);
        cro_target_Battle_eventarg_08626c(22,special!=0);
        cro_target_Battle_eventrun_0707f4(state,47);
        cro_target_Battle_eventend_0861c4();
        if(registered)cro_target_Battle_release_085038(actor,original);
        if(changed){
            void *prepared=*context;
            unsigned failure=0;
            if(cro_target_Battle_condition_0907fc(actor,15)&&cro_target_Battle_moveproperty_0001f0(field<Half volatile>(prepared,0),12))failure=13;
            else if(cro_target_Battle_condition_0907fc(actor,24)&&cro_target_Battle_moveproperty_0001f0(field<Half volatile>(prepared,0),8))failure=32;
            else if(cro_target_Battle_condition_0843e8(state->conditions,2)&&cro_target_Battle_moveproperty_0001f0(field<Half volatile>(prepared,0),9))failure=20;
            else if(field<Byte>(field<void *>(state->battle,12),808)&&cro_target_Battle_moveproperty_0001f0(field<Half volatile>(prepared,0),14))failure=26;
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,field<Half>(*context,0),special!=0,failure);
                if(selected_group!=4){
                    cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
                    reported=true;
                }
                break;
            }
        }
        cro_target_Battle_cleartargets_084380(target_lists[0]);
        cro_target_Battle_cleartargets_084380(target_lists[1]);
        MoveTargetInputs inputs={*context,target_lists[0]};
        cro_target_Battle_targets_0847f0(engine,state,actor,target_kind,inputs);
        unsigned count=field<Byte>(target_lists[0],45);
        cro_target_Battle_filtertargets_084230(target_lists[0],&field<Byte>(state,4192));
        cro_target_Battle_copytargets_0e0018(target_lists[0],target_lists[1]);
        field<Byte>(target_lists[1],47)=count;
        if(!condition&&!(*options&8)&&selected_group!=4){
            cro_target_Battle_pp_08468c(state,actor,original,selected_group,target_lists[0]);
            reported=true;
        }
        void *original_prepared=*original_context;
        void *prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half volatile>(prepared,0));
        cro_target_Battle_eventarg_08626c(20,field<Half>(original_prepared,0));
        cro_target_Battle_eventrun_0707f4(state,39);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        prepared=*context;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half volatile>(prepared,0));
        cro_target_Battle_eventresult_085a98(25,field<Byte volatile>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,193);
        field<Byte volatile>(prepared,6)=cro_target_Battle_eventread_085a08(25);
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_prepare_015bf4(state,actor,original,move,field<Byte>(*context,18),target_lists[1]);
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,36,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte volatile>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_preflight_0259b4(state,actor,*context))break;
        field<Half>(state,8172)=move;
        field<Byte>(state,8174)=special!=0;
        cro_target_Battle_notify_012790(state->battle,actor,field<Byte>(*context,18));
        if(cro_target_Battle_condition_0907fc(actor,35)){
            cro_target_Battle_remove_085dc8(state,actor,35,0);
            cro_target_Battle_clear_08c4b8(actor,14);
        }
        prepared=*context;
        if(move!=165){
            unsigned failure=cro_target_Battle_check_0840f4(state,actor,move,37,prepared,target_lists[1]);
            if(failure){
                cro_target_Battle_fail_08445c(state,actor,move,field<Byte volatile>(prepared,18)!=0,failure);
                break;
            }
        }
        if(cro_target_Battle_check_023ce8(state,actor,move,target_kind,&completed,field<Byte>(*context,18)))break;
        if(cro_target_Battle_check_024bac(state,actor,move,target_kind))break;
        cro_target_Battle_register_0b40e8(&field<Byte>(state,32),move,state->region,actor_slot(actor));
        prepared=*context;
        extent=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor_slot(actor));
        cro_target_Battle_eventarg_08626c(18,field<Half volatile>(prepared,0));
        cro_target_Battle_eventarg_08626c(25,field<Byte volatile>(prepared,6));
        cro_target_Battle_eventrun_0707f4(state,40);
        cro_target_Battle_eventend_0861c4();
        *queue=extent;
        if(cro_target_Battle_run_019bf8(state,actor,move,special!=0,target_lists[1],field<void *>(state,3524))){
            cro_target_Battle_dispatch_07fa48(state,actor,move,special!=0);
            break;
        }
        completed=cro_target_Battle_execute_0830f4(state,actor,*context,target_lists[1],options);
    }while(false);
    if(!completed)cro_target_Battle_mark_0830bc(field<void *>(state,3596),actor_slot(actor),0);
    cro_target_Battle_clear_08c4b8(actor,3);
    if(reported || (condition26&&cro_target_Battle_move_0ddea0(actor)==move) || move==165){
        cro_target_Battle_report_08bbf4(actor,target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
        cro_target_Battle_message_086d44(state->messages,27,actor_slot(actor),target_kind,field<Byte>(*context,6),completed!=0,special!=0,move,original);
    }else if(cro_target_Battle_condition_083088(actor,3)&&!(*options&8)){
        cro_target_Battle_message_086d44(state->messages,44,actor_slot(actor),3,0);
        cro_target_Battle_effect_08b7f4(actor,3,0);
    }
    if(initial_status!=24&&cro_target_Battle_status_085530(actor)!=24){
        if(cro_target_Battle_condition_0907fc(actor,27)){
            cro_target_Battle_remove_085dc8(state,actor,27,0);
            cro_target_Battle_clear_08c4b8(actor,11);
        }
        unsigned current=cro_target_Battle_status_085530(actor);
        while(current!=24){
            cro_target_Battle_effect_08bc64(actor,current);
            cro_target_Battle_message_086d44(state->messages,29,actor_slot(actor),current);
            current=cro_target_Battle_status_085530(actor);
        }
    }
    if(cro_target_Battle_condition_083048(actor,11)){
        cro_target_Battle_message_086d44(state->messages,71,actor_slot(actor),0);
        cro_target_Battle_effect_082eac(state,actor,1,1);
    }
    extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor_slot(actor));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(87,completed!=0);
    cro_target_Battle_eventarg_08626c(110,(*options>>3)&1);
    cro_target_Battle_eventrun_0707f4(state,4);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    cro_target_Battle_release_085038(actor,original);
    cro_target_Battle_release_085038(actor,move);
    cro_target_Battle_finalize_01c178(state,move);
    if(special)cro_target_Battle_message_086d44(state->messages,116,actor_slot(actor));
}
