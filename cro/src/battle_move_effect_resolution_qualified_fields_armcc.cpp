#include "battle_move_effect_resolution_armcc.cpp"

// CRO file offset 0x1dd7c.
extern "C" void battle_apply_move_random_effect_volatile_object_1(ResolutionState *state,ResolutionActor *source,unsigned,ResolutionTargets *targets)
{
    const ResolutionMove **move=&field<const ResolutionMove *>(state,6808);
    const ResolutionMove *selected=*move;
    unsigned effect=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,35));
    if(effect){
        unsigned chance=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,36));
        if(chance>static_cast<Byte>(cro_target_Battle_random_082c00(100))){
            field<Byte>(source,464)=effect;
            cro_target_Battle_message_086d44(state->messages,67,static_cast<volatile ResolutionActor *>(source)->slot,effect);
        }
    }
    cro_target_Battle_rewind_085b8c(targets);
    while(ResolutionActor *target=cro_target_Battle_next_085b68(targets)){
        if(target->slot==static_cast<volatile ResolutionActor *>(source)->slot)continue;
        selected=*move;
        effect=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,35));
        if(!effect)continue;
        unsigned chance=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,36));
        if(chance>static_cast<Byte>(cro_target_Battle_random_082c00(100))){
            field<Byte>(target,464)=effect;
            __nop();
            cro_target_Battle_message_086d44(state->messages,67,target->slot,effect);
            __nop();__nop();
        }
    }
}
