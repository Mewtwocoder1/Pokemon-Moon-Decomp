#include "battle_move_effect_resolution_armcc.cpp"

// CRO file offset 0x1cf60. battle_calculate_event_attack_stat source with original operation scheduling.
extern "C" unsigned battle_refine_01cf60_rescheduled(ResolutionState *state,ResolutionActor *actor,ResolutionActor *target,const ResolutionMove *move,ResolutionAttackQuery query)
{
    unsigned critical=query.critical;
    Byte *bypass=query.bypass;
    
    unsigned stat=move->category==2?10:8;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventwrite_08593c(64,31);
    cro_target_Battle_eventwrite_08593c(87,0);
    cro_target_Battle_eventrun_0707f4(state,72);
    unsigned slot=static_cast<Byte>(cro_target_Battle_eventread_085a08(64));
    if(slot!=31)actor=cro_target_Battle_actor_09003c(state->roster,slot);
    Half attack;
    if(cro_target_Battle_eventread_085a08(87)){
        attack=cro_target_Battle_unmodifiedstat_07f970(actor,stat);
        __nop();
    }else if(critical){
        attack=cro_target_Battle_criticalstat_07d8b0(actor,stat);
        __nop();__nop();
    }else{
        __nop();
        attack=cro_target_Battle_stat_0903c4(actor,stat);
    }
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(30,move->category);
    cro_target_Battle_eventwrite_08593c(55,attack);
    cro_target_Battle_range_082da8(57,4096,410,131072);
    cro_target_Battle_eventresult_085a98(88,0);
    cro_target_Battle_eventrun_0707f4(state,74);
    __nop();
    attack=cro_target_Battle_eventread_085a08(55);
    unsigned scale=cro_target_Battle_eventread_085a08(57);
    attack=cro_target_Battle_scale_082d6c(attack,scale);
    *bypass=cro_target_Battle_eventread_085a08(88)!=0;
    cro_target_Battle_eventend_0861c4();
    return attack;
}
