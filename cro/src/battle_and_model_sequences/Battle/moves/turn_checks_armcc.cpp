#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct TurnContext {
    void *owner,*battle,*roster,*messages;
    Byte padding[3637];
    Byte flags;
};
struct TurnActor {void *data;Byte padding[21];Byte slot;};
extern "C" int cro_target_Battle_enabled_08a2a0(void *);
extern "C" unsigned cro_target_Battle_group_08926c(unsigned);
extern "C" int cro_target_Battle_contains_0003a8(void *,void *);
extern "C" unsigned cro_target_Battle_stat_0903c4(TurnActor *,unsigned);
extern "C" unsigned cro_target_Battle_limit_0dd8d8(void *);
extern "C" unsigned cro_target_Battle_random_082c00(unsigned);
extern "C" int cro_target_Battle_flag_08e790(TurnActor *,unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
extern "C" void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(void *,unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" TurnActor *cro_target_Battle_target_082390(void *,unsigned);
extern "C" void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
extern "C" unsigned cro_target_Battle_mode_090648(void *);
extern "C" int cro_target_Battle_ready_0900dc(void *);
extern "C" unsigned cro_target_Battle_samegroup_08bf78(void *,unsigned,unsigned);
extern "C" int cro_target_Battle_fainted_091660(TurnActor *);
extern "C" unsigned cro_target_Battle_extent_085184(void *);
extern "C" void cro_target_Battle_update_093308(TurnActor *);
extern "C" unsigned cro_target_Battle_mode_091738(void *);
extern "C" void cro_target_Battle_update_080130(void *,unsigned);
// Batch source.
// CRO file offset 0x170dc.
extern "C" unsigned battle_check_actor_obedience(TurnContext *state,TurnActor *actor)
{
    if(field<Byte>(state->battle,2660)==2)return 0;
    if(!cro_target_Battle_enabled_08a2a0(state->battle))return 0;
    if(cro_target_Battle_group_08926c(actor->slot)!=field<Byte>(state->battle,2686))return 0;
    if(cro_target_Battle_contains_0003a8(field<void *>(state->battle,2604),actor->data))return 0;
    unsigned level=static_cast<Half>(cro_target_Battle_stat_0903c4(actor,15));
    unsigned limit=cro_target_Battle_limit_0dd8d8(state->battle);
    if(level<=limit)return 0;
    if(static_cast<Half>(cro_target_Battle_random_082c00(level+limit+1))<limit)return 0;
    if(cro_target_Battle_flag_08e790(actor,0))return 4;
    unsigned roll=static_cast<Half>(cro_target_Battle_random_082c00(256));
    int difference=level-limit;
    if(difference>static_cast<int>(roll)){
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor->slot);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,14);
        if(!cro_target_Battle_eventread_085a08(70)){
            cro_target_Battle_eventend_0861c4();
            return 2;
        }
        cro_target_Battle_eventend_0861c4();
    }
    if(difference>static_cast<Half>(roll-difference))return 3;
    return 4;
}
// CRO file offset 0x1722c.
extern "C" int battle_resolve_move_target_event(TurnContext *state,TurnActor *actor,void *targets,unsigned effect,Byte *selected,Byte *redirected)
{
    unsigned count=field<Byte>(targets,44);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(5,count);
    if(count){
        for(unsigned i=0;i<count;++i)
            cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),cro_target_Battle_target_082390(targets,i)->slot);
    }else cro_target_Battle_eventarg_08626c(6,31);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventresult_085a98(84,0);
    cro_target_Battle_eventwrite_08593c(68,effect);
    cro_target_Battle_eventrun_0707f4(state,179);
    *selected=cro_target_Battle_eventread_085a08(87)?cro_target_Battle_eventread_085a08(6):31;
    *redirected=cro_target_Battle_eventread_085a08(84)!=0;
    bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    return !prevented;
}
// CRO file offset 0x1735c.
extern "C" void battle_report_action_failure(TurnContext *state,TurnActor *actor,unsigned kind,unsigned reason,unsigned mode)
{
    unsigned slot=actor->slot;
    const unsigned sentinel=0xffff0000u;
    if(kind==1){
        switch(reason){
        case 5:cro_target_Battle_notice_08671c(state->messages,126,332,slot,sentinel);break;
        case 4:cro_target_Battle_notice_08671c(state->messages,126,356,slot,sentinel);break;
        case 1:cro_target_Battle_notice_08671c(state->messages,126,376,slot,sentinel);break;
        case 2:cro_target_Battle_notice_08671c(state->messages,126,420,slot,sentinel);break;
        case 3:cro_target_Battle_notice_08671c(state->messages,126,396,slot,sentinel);break;
        case 6:cro_target_Battle_notice_08671c(state->messages,126,472,slot,sentinel);break;
        case 15:cro_target_Battle_notice_08671c(state->messages,126,32,slot,sentinel);break;
        case 20:state->flags|=128;return;
        default:cro_target_Battle_notice_08671c(state->messages,125,81,sentinel);break;
        }
    }else if(kind==2){
        int message=-1;
        if(mode==3){
            switch(reason){
            case 1:message=380;break;
            case 2:message=424;break;
            case 3:message=400;break;
            case 4:message=360;break;
            case 5:message=336;break;
            case 6:message=476;break;
            case 0:default:message=-1;break;
            }
        }
        if(message>=0)cro_target_Battle_notice_08671c(state->messages,126,message,slot,sentinel);
        else cro_target_Battle_notice_08671c(state->messages,126,280,slot,sentinel);
    }else cro_target_Battle_notice_08671c(state->messages,125,81,sentinel);
    state->flags|=32;
}
// CRO file offset 0x17598.
extern "C" int battle_finish_participant_escape(TurnContext *state,TurnActor *actor,unsigned skip,unsigned ignore)
{
    unsigned group=cro_target_Battle_group_08926c(actor->slot);
    const unsigned sentinel=0xffff0000u;
    if(cro_target_Battle_mode_090648(state->battle)){
        if(cro_target_Battle_ready_0900dc(state->battle)&&!(state->flags&8)){
            cro_target_Battle_notice_08671c(state->messages,125,217,sentinel);
            state->flags|=8;
        }
    }else{
        unsigned opposing=cro_target_Battle_samegroup_08bf78(state->battle,group,field<Byte>(state->battle,2686))^1;
        unsigned *queue=&field<unsigned>(state,7460);
        if(!skip&&!cro_target_Battle_fainted_091660(actor)){
            unsigned extent=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor->slot);
            cro_target_Battle_eventresult_085a98(70,0);
            cro_target_Battle_update_093308(actor);
            cro_target_Battle_eventrun_0707f4(state,12);
            bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
            cro_target_Battle_eventend_0861c4();
            *queue=extent;
            if(prevented)return 0;
        }
        if(!(state->flags&8)){
            bool reported=false;
            if(!ignore){
                unsigned extent=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventwrite_08593c(2,actor->slot);
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,13);
                reported=cro_target_Battle_eventread_085a08(87)!=0;
                cro_target_Battle_eventend_0861c4();
                *queue=extent;
            }
            if(!reported){
                if(opposing){
                    if(!cro_target_Battle_mode_091738(state->battle))
                        cro_target_Battle_notice_08671c(state->messages,127,85,0x000c0024u,actor->slot,sentinel);
                }else cro_target_Battle_notice_08671c(state->messages,127,82,0x000c0024u,sentinel);
            }
            state->flags|=8;
        }
    }
    cro_target_Battle_update_080130(&field<Byte>(state,3532),group);
    return 1;
}


extern "C" int battle_branch_order_finish_participant_escape(TurnContext *state,TurnActor *actor,unsigned skip,unsigned ignore)
{
    unsigned group=cro_target_Battle_group_08926c(actor->slot);
    const unsigned sentinel=0xffff0000u;
    if (!(cro_target_Battle_mode_090648(state->battle))) {
        unsigned opposing=cro_target_Battle_samegroup_08bf78(state->battle,group,field<Byte>(state->battle,2686))^1;
        unsigned *queue=&field<unsigned>(state,7460);
        if(!skip&&!cro_target_Battle_fainted_091660(actor)){
            unsigned extent=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor->slot);
            cro_target_Battle_eventresult_085a98(70,0);
            cro_target_Battle_update_093308(actor);
            cro_target_Battle_eventrun_0707f4(state,12);
            bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
            cro_target_Battle_eventend_0861c4();
            *queue=extent;
            if(prevented)return 0;
        }
        if(!(state->flags&8)){
            bool reported=false;
            if(!ignore){
                unsigned extent=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventwrite_08593c(2,actor->slot);
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,13);
                reported=cro_target_Battle_eventread_085a08(87)!=0;
                cro_target_Battle_eventend_0861c4();
                *queue=extent;
            }
            if(!reported){
                if(opposing){
                    if(!cro_target_Battle_mode_091738(state->battle))
                        cro_target_Battle_notice_08671c(state->messages,127,85,0x000c0024u,actor->slot,sentinel);
                }else cro_target_Battle_notice_08671c(state->messages,127,82,0x000c0024u,sentinel);
            }
            state->flags|=8;
        }
    } else {
        if(cro_target_Battle_ready_0900dc(state->battle)&&!(state->flags&8)){
            cro_target_Battle_notice_08671c(state->messages,125,217,sentinel);
            state->flags|=8;
        }
    }
    cro_target_Battle_update_080130(&field<Byte>(state,3532),group);
    return 1;
}
