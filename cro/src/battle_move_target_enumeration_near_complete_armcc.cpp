#include "battle_move_target_enumeration_armcc.cpp"

// CRO file offset 0x45064.

// CRO file offset 0x456a0.
extern "C" void battle_enumerate_mode_three_move_targets_near_2(void *formation, void *context, TargetParticipant *participant, unsigned target, TargetRequest request)
{
    __schedule_barrier();
    const TargetMove *move=request.move;
    __schedule_barrier();
    unsigned selected=request.selected;
    __schedule_barrier();
    const volatile TargetRequest &stack_request=request;
    __schedule_barrier();
    Byte *const changed=request.changed;
    *changed=0;
    __schedule_barrier();
    unsigned original_group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    if (move->id==174) {
        if (move->kind==0) {
            if (original_group==target || target==4)
                target=cro_target_Battle_resolvemovetarget_0852a0(formation,context,participant,174,0);
        } else if (move->kind==7 && original_group!=target)
            target=original_group;
    }
    __schedule_barrier();
    unsigned group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    __schedule_barrier();
    Byte targets[8];
    __schedule_barrier();
    Byte &side=targets[0], &position=targets[4];
    switch (move->kind) {
    case 0: case 3: {
        TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,target);
        cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        *changed=1;
        return;
    }
    case 9: {
        unsigned index=static_cast<Byte>(cro_target_Battle_choosetargetindex_082c00(2));
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,index);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        *changed=1;
        return;
    }
    case 5: {
        unsigned count=cro_target_Battle_listmodetargets_0820b8(formation,group|256,targets);
        for (Byte index=0; index<count; ++index) {
            TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,targets[index]);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    }
    case 4: {
        unsigned count=cro_target_Battle_listmodetargets_0820b8(formation,group|512,targets);
        for (Byte index=0; index<count; ++index) {
            TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,targets[index]);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    }
    case 8: {
        unsigned count=cro_target_Battle_listmodetargets_0820b8(formation,group|1280,targets);
        for (Byte index=0; index<count; ++index) {
            TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,targets[index]);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    }
    case 7:
        if (selected!=31) {
            TargetParticipant *chosen=cro_target_Battle_getselectedtarget_09003c(context,selected);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        } else cro_target_Battle_appendtarget_080684(stack_request.output,participant);
        return;
    case 1: {
        TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,target);
        if (!chosen || cro_target_Battle_isunavailable_091660(chosen)) chosen=participant;
        cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        return;
    }
    case 2:
        if (target!=4) {
            TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,target);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    case 6: {
        unsigned count=cro_target_Battle_listmodetargets_0820b8(formation,group|768,targets);
        for (Byte index=0; index<count; ++index) {
            TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,targets[index]);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    }
    case 13:
        if (selected!=31) {
            TargetParticipant *chosen=cro_target_Battle_getselectedtarget_09003c(context,selected);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
            *changed=1;
        }
        return;
    default: return;
    }
}
