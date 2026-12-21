#include "battle_participant_effects_armcc.cpp"

// CRO file offset 0x1ab78. battle_apply_confusion_damage source with original operation scheduling.
extern "C" unsigned battle_refine_01ab78_staged(EffectState *state,EffectParticipant *actor)
{
    unsigned attack=cro_target_Battle_stat_0903c4(actor,8);
    __schedule_barrier();
    unsigned defense=cro_target_Battle_stat_0903c4(actor,9);
    __schedule_barrier();
    unsigned level=cro_target_Battle_stat_0903c4(actor,15);
    __schedule_barrier();
    Half damage=cro_target_Battle_damage_07ff84(40,attack,level,defense);
    __schedule_barrier();
    unsigned percent=100-cro_target_Battle_random_082c00(16);
    __schedule_barrier();
    damage=damage*percent/100;
    __schedule_barrier();
    if(!damage)damage=1;
    unsigned amount=damage;
    __schedule_barrier();
    cro_target_Battle_eventbegin_08633c();
    __schedule_barrier();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    __schedule_barrier();
    cro_target_Battle_eventwrite_08593c(59,amount);
    __schedule_barrier();
    cro_target_Battle_eventwrite_08593c(60,0);
    __schedule_barrier();
    cro_target_Battle_eventrun_0707f4(state,21);
    __schedule_barrier();
    Half adjusted=cro_target_Battle_eventread_085a08(59);
    __schedule_barrier();
    if(cro_target_Battle_eventread_085a08(60)){
        cro_target_Battle_eventend_0861c4();
        damage=adjusted;
    }else{
        __nop();cro_target_Battle_eventend_0861c4();
    }
    unsigned survival=cro_target_Battle_survival_085704(state,actor,actor,0,&damage);
    __schedule_barrier();
    unsigned finalDamage=damage;
    __schedule_barrier();
    EffectRuleRecord copy;
    {
        EffectRuleRecord record;
        cro_target_Battle_readrule_08db38(&record,actor,6);
        copy=record;
    }
    unsigned category=cro_target_Battle_category_082004(&copy);
    __schedule_barrier();
    unsigned slot=actor->slot;
    __schedule_barrier();
    cro_target_Battle_message_086d44(state->messages,76,slot);
    __schedule_barrier();
    cro_target_Battle_damage_080928(state,actor,-static_cast<int>(finalDamage),2,category,1);
    __schedule_barrier();
    cro_target_Battle_notice_08671c(state->messages,125,90,slot,0xffff0000u);
    __schedule_barrier();
    if(survival)cro_target_Battle_survivalmessage_015b0c(state,actor,survival);
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
    cro_target_Battle_eventrun_0707f4(state,22);
    __schedule_barrier();
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    return damage;
}
