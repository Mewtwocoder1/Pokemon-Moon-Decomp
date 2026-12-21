#include "battle_damage_resolution_armcc.cpp"

// CRO file offset 0x24a04. battle_resolve_move_condition source with original operation scheduling.
extern "C" void battle_refine_024a04_field_access(ResolveState *state,const ResolveMove *move,ResolveActor *source,ResolveTargets *targets)
{
    cro_target_Battle_rewind_085b8c(targets);
    int applied=0;
    while(ResolveActor *target=cro_target_Battle_next_085b68(targets)){
        unsigned id=move->id;
        Half condition=cro_target_Battle_property_000388(id,11);
        ResolveCondition data;
        cro_target_Battle_conditiondata_07ea60(cro_target_Battle_effectkind_0003c8(id),source,&data);
        if(condition==0xffff){
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(&field<volatile Byte>(state,7372)));
            cro_target_Battle_eventwrite_08593c(33,0);
            cro_target_Battle_eventrun_0707f4(state,119);
            condition=Half(cro_target_Battle_eventread_085a08(33));
            cro_target_Battle_eventend_0861c4();
            if(!condition || condition==0xffff){
                cro_target_Battle_remove_07f41c(targets,target);
                continue;
            }
        }
        if(!cro_target_Battle_applycondition_07de14(state,target,source,condition,&data,0,0,0,1,0))
            applied=1;
        else
            cro_target_Battle_remove_07f41c(targets,target);
    }
    if(!applied && !(field<volatile Byte>(state,3653)&32) && (field<volatile Byte>(state,3653)&128))
        cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000);
}
