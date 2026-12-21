#include "battle_move_effect_resolution_armcc.cpp"

// CRO file offset 0x1db40.
extern "C" unsigned battle_apply_substitute_damage_typed_parameter_order_2(ResolutionState *incoming_state,ResolutionActor *incoming_source,ResolutionActor *incoming_target,Half incoming_damage,Byte incoming_effectiveness,Byte incoming_blocked,const ResolutionMove *incoming_move)
{
    ResolutionState * state = incoming_state;
    __schedule_barrier();
    ResolutionActor * source = incoming_source;
    __schedule_barrier();
    ResolutionActor * target = incoming_target;
    __schedule_barrier();
    Half damage = incoming_damage;
    __schedule_barrier();
    Byte blocked = incoming_blocked;
    __schedule_barrier();
    const ResolutionMove * move = incoming_move;
    __schedule_barrier();
    Byte effectiveness = incoming_effectiveness;
    __schedule_barrier();
    cro_target_Battle_message_086d44(state->messages,109,target->slot,effectiveness,move->id);
    const unsigned sentinel=0xffff0000u;
    cro_target_Battle_notice_08671c(state->messages,126,1058,target->slot,sentinel);
    cro_target_Battle_effectivenessreport_01a728(state,source,1,&effectiveness,&target,0);
    cro_target_Battle_damagereport_018540(state,source,move,1,&target,&blocked,0);
    if(cro_target_Battle_substitutedamage_02867c(target,&damage)){
        unsigned slot=target->slot;
        unsigned group=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot);
        cro_target_Battle_notice_08671c(state->messages,126,1062,target->slot,sentinel);
        cro_target_Battle_clearsubstitute_08b82c(target);
        cro_target_Battle_message_086d44(state->messages,48,slot);
        cro_target_Battle_message_086d44(state->messages,107,group);
    }
    unsigned amount=damage;
    if(cro_target_Battle_category_0003b8(move->id)==8){
        unsigned percent=cro_target_Battle_property_000388(move->id,25);
        unsigned recovered=cro_target_Battle_percent_07f744(amount,percent);
        if(cro_target_Battle_recovery_0870b4(state,source,target,static_cast<Half>(recovered),0))
            cro_target_Battle_notice_08671c(state->messages,126,1212,target->slot,sentinel);
    }
    cro_target_Battle_category_0003b8(move->id);
    __nop();
    if(cro_target_Battle_category_0003b8(move->id)==7)cro_target_Battle_moveeffect_07d72c(state,move,source,source);
    cro_target_Battle_impact_07e590(state,source,target,move,effectiveness,damage,blocked!=0,1);
    return damage;
}
