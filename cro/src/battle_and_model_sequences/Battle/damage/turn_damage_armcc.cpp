#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct DamageExecutionState {void *owner,*battle,*roster,*messages;};
struct DamageActor {Byte padding[25];Byte slot;};
struct DamageMove {
    Half id;
    Byte reserved[4];
    Byte type,category;
    signed char priority;
    Byte padding[3];
    unsigned multiplier;
    Half power;
};
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(void *,unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_range_082da8(unsigned,unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_scale_082d6c(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_attack_01cf60(DamageExecutionState *,DamageActor *,DamageActor *,const DamageMove *,unsigned,Byte *);
extern "C" unsigned cro_target_Battle_defense_01ef78(DamageExecutionState *,DamageActor *,DamageActor *,const DamageMove *,unsigned);
extern "C" unsigned cro_target_Battle_stat_0903c4(DamageActor *,unsigned);
extern "C" unsigned cro_target_Battle_damage_07ff84(unsigned,unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_weather_082bac(DamageExecutionState *);
extern "C" unsigned cro_target_Battle_weatherfactor_0ac9cc(unsigned,unsigned);
extern "C" int cro_target_Battle_override_08201c(void *,unsigned);
extern "C" unsigned cro_target_Battle_random_082c00(unsigned);
extern "C" unsigned cro_target_Battle_condition_086788(DamageActor *,unsigned);
extern "C" unsigned cro_target_Battle_effectiveness_08ba1c(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_ability_07ff34(DamageActor *);
// Batch source.
// CRO file offset 0x18064.
extern "C" int battle_calculate_move_damage(DamageExecutionState *state,DamageActor *actor,DamageActor *target,
    const DamageMove *move,unsigned effectiveness,unsigned scale,unsigned critical,unsigned fixed_roll,unsigned extra,Half *output)
{
    int handled=0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(61,effectiveness);
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(74,critical);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(97,move->priority);
    cro_target_Battle_eventarg_08626c(30,move->category);
    cro_target_Battle_eventarg_08626c(28,move->multiplier);
    cro_target_Battle_eventarg_08626c(75,extra);
    cro_target_Battle_eventwrite_08593c(59,0);
    cro_target_Battle_eventwrite_08593c(60,0);
    cro_target_Battle_eventrun_0707f4(state,89);
    cro_target_Battle_eventrun_0707f4(state,90);
    unsigned damage=cro_target_Battle_eventread_085a08(59);
    if(cro_target_Battle_eventread_085a08(60))handled=1;
    else{
        unsigned power=move->power;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(4,target->slot);
        cro_target_Battle_eventarg_08626c(18,move->id);
        cro_target_Battle_eventarg_08626c(25,move->type);
        cro_target_Battle_eventarg_08626c(30,move->category);
        cro_target_Battle_eventarg_08626c(97,move->priority);
        cro_target_Battle_eventresult_085a98(91,0);
        cro_target_Battle_eventresult_085a98(92,0);
        cro_target_Battle_eventresult_085a98(52,power);
        cro_target_Battle_eventrun_0707f4(state,70);
        cro_target_Battle_range_082da8(53,4096,41,2097152);
        cro_target_Battle_eventrun_0707f4(state,71);
        power=static_cast<Half>(cro_target_Battle_eventread_085a08(52));
        unsigned multiplier=cro_target_Battle_eventread_085a08(53);
        cro_target_Battle_eventend_0861c4();
        power=static_cast<Half>(cro_target_Battle_scale_082d6c(power,multiplier));
        Byte bypass;
        unsigned attack=cro_target_Battle_attack_01cf60(state,actor,target,move,critical,&bypass);
        unsigned defense=cro_target_Battle_defense_01ef78(state,actor,target,move,critical);
        unsigned level=static_cast<Byte>(cro_target_Battle_stat_0903c4(actor,15));
        damage=cro_target_Battle_damage_07ff84(power,attack,level,defense);
        if(scale!=4096)damage=cro_target_Battle_scale_082d6c(damage,scale);
        multiplier=cro_target_Battle_weatherfactor_0ac9cc(cro_target_Battle_weather_082bac(state),move->type);
        if(multiplier!=4096)damage=cro_target_Battle_scale_082d6c(damage,multiplier);
        if(critical)damage=damage*15/10;
        if(!cro_target_Battle_override_08201c(state->battle,8)){
            unsigned percent=fixed_roll?85:static_cast<Half>(100-cro_target_Battle_random_082c00(16));
            damage=damage*percent/100;
        }
        if(move->type!=18){
            unsigned matches=cro_target_Battle_condition_086788(actor,move->type);
            multiplier=4096;
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor->slot);
            cro_target_Battle_eventresult_085a98(87,matches);
            cro_target_Battle_eventrun_0707f4(state,83);
            unsigned same=cro_target_Battle_eventread_085a08(87)!=0;
            if(same)multiplier=6144;
            cro_target_Battle_eventarg_08626c(73,same);
            cro_target_Battle_eventwrite_08593c(57,multiplier);
            cro_target_Battle_eventrun_0707f4(state,84);
            multiplier=cro_target_Battle_eventread_085a08(57);
            cro_target_Battle_eventend_0861c4();
            damage=cro_target_Battle_scale_082d6c(damage,multiplier);
        }
        damage=cro_target_Battle_effectiveness_08ba1c(damage,effectiveness);
        if(move->category==1&&cro_target_Battle_ability_07ff34(actor)==4&&!bypass)damage=damage*50/100;
        cro_target_Battle_range_082da8(57,4096,41,131072);
        cro_target_Battle_eventwrite_08593c(54,damage);
        cro_target_Battle_eventresult_085a98(98,0);
        cro_target_Battle_eventresult_085a98(99,0);
        cro_target_Battle_eventrun_0707f4(state,91);
        multiplier=cro_target_Battle_eventread_085a08(57);
        damage=cro_target_Battle_scale_082d6c(cro_target_Battle_eventread_085a08(54),multiplier);
        if(!damage)damage=1;
    }
    if(field<Byte>(field<void *>(state,6808),18)&&damage){
        cro_target_Battle_eventresult_085a98(58,4096);
        cro_target_Battle_eventrun_0707f4(state,92);
        damage=cro_target_Battle_scale_082d6c(damage,cro_target_Battle_eventread_085a08(58));
        if(!damage)damage=1;
    }
    cro_target_Battle_eventrun_0707f4(state,93);
    cro_target_Battle_eventend_0861c4();
    *output=damage;
    return handled;
}
