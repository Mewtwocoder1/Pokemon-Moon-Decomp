#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
struct TargetMove {
    Half id;
    Byte reserved[7];
    Byte kind;
};
struct TargetParticipant {
    Byte reserved[25];
    Byte slot;
};
struct TargetRequest {
    const TargetMove *move;
    unsigned selected;
    void *output;
    Byte *changed;
};
struct DefaultTargetRequest {
    const TargetMove *move;
    unsigned selected;
    void *output;
};
extern "C" unsigned cro_target_Battle_resolvecandidategroup_090864(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_resolvemovetarget_0852a0(void *, void *, TargetParticipant *, unsigned, unsigned);
extern "C" TargetParticipant *cro_target_Battle_getgrouprepresentative_082050(void *, unsigned);
extern "C" void cro_target_Battle_appendtarget_080684(void *, TargetParticipant *);
extern "C" unsigned cro_target_Battle_choosetargetindex_082c00(unsigned);
extern "C" unsigned cro_target_Battle_resolvecandidateindex_090850(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_resolveadjacentcandidate_0892e4(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_resolvecandidatekey_0885e4(void *, unsigned, Byte *, Byte *);
extern "C" TargetParticipant *cro_target_Battle_getcandidate_08e180(void *, unsigned, unsigned);
extern "C" TargetParticipant *cro_target_Battle_getselectedtarget_09003c(void *, unsigned);
extern "C" unsigned cro_target_Battle_isunavailable_091660(TargetParticipant *);
extern "C" unsigned cro_target_Battle_listmodetargets_0820b8(void *, unsigned, Byte *);

// Batch source.
// CRO file offset 0x45064. Enumerate move targets in battle mode one.
extern "C" void battle_enumerate_mode_one_move_targets(void *formation, void *context, TargetParticipant *participant, unsigned target, TargetRequest request)
{
    const TargetMove *move=request.move;
    const unsigned selected=request.selected;
    const volatile TargetRequest &stack_request=request;
    Byte *const changed=request.changed;
    *changed=0;
    unsigned original_group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    if (move->id==174) {
        if (move->kind==0) {
            if (original_group==target || target==4)
                target=cro_target_Battle_resolvemovetarget_0852a0(formation,context,participant,174,0);
        } else if (move->kind==7 && original_group!=target)
            target=original_group;
    }
    unsigned group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    Byte side, position;
    switch (move->kind) {
    case 0: case 3: {
        TargetParticipant *representative=cro_target_Battle_getgrouprepresentative_082050(context,target);
        cro_target_Battle_appendtarget_080684(stack_request.output,representative);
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
    case 5:
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    case 4:
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    case 8:
        cro_target_Battle_appendtarget_080684(stack_request.output,participant);
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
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
    case 2: {
        TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,target);
        cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        return;
    }
    case 6:
        cro_target_Battle_appendtarget_080684(stack_request.output,participant);
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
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

// CRO file offset 0x4552c. Enumerate the move's targets in the default battle mode.
extern "C" void battle_enumerate_default_move_targets(void *formation, void *context, TargetParticipant *participant, unsigned, DefaultTargetRequest request)
{
    const TargetMove *move=request.move;
    unsigned selected=request.selected;
    void *output=request.output;
    unsigned group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    Byte side, position;
    switch (move->kind) {
    case 0: case 3: case 4: case 5: case 9:
        if (selected!=31) break;
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(output,chosen);
        }
        return;
    case 1: case 6: case 7:
        if (selected!=31) break;
        cro_target_Battle_appendtarget_080684(output,participant);
        return;
    case 8:
        cro_target_Battle_appendtarget_080684(output,participant);
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(output,chosen);
        }
        return;
    case 13:
        if (selected==31) return;
        break;
    default: return;
    }
    cro_target_Battle_appendtarget_080684(output,cro_target_Battle_getselectedtarget_09003c(context,selected));
}

// CRO file offset 0x456a0. Enumerate the move's targets in battle mode three.
extern "C" void battle_enumerate_mode_three_move_targets(void *formation, void *context, TargetParticipant *participant, unsigned target, TargetRequest request)
{
    const TargetMove *move=request.move;
    unsigned selected=request.selected;
    const volatile TargetRequest &stack_request=request;
    Byte *const changed=request.changed;
    *changed=0;
    unsigned original_group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    if (move->id==174) {
        if (move->kind==0) {
            if (original_group==target || target==4)
                target=cro_target_Battle_resolvemovetarget_0852a0(formation,context,participant,174,0);
        } else if (move->kind==7 && original_group!=target)
            target=original_group;
    }
    unsigned group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    Byte targets[8];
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


extern "C" void battle_capture_reverse_enumerate_mode_one_move_targets(void *incoming_formation, void *incoming_context, TargetParticipant *incoming_participant, unsigned incoming_target, TargetRequest incoming_request)
{
    TargetRequest request = incoming_request;
    __schedule_barrier();
    unsigned target = incoming_target;
    __schedule_barrier();
    TargetParticipant *participant = incoming_participant;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();
    void *formation = incoming_formation;
    __schedule_barrier();

    const TargetMove *move=request.move;
    const unsigned selected=request.selected;
    const volatile TargetRequest &stack_request=request;
    Byte *const changed=request.changed;
    *changed=0;
    unsigned original_group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    if (move->id==174) {
        if (move->kind==0) {
            if (original_group==target || target==4)
                target=cro_target_Battle_resolvemovetarget_0852a0(formation,context,participant,174,0);
        } else if (move->kind==7 && original_group!=target)
            target=original_group;
    }
    unsigned group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    Byte side, position;
    switch (move->kind) {
    case 0: case 3: {
        TargetParticipant *representative=cro_target_Battle_getgrouprepresentative_082050(context,target);
        cro_target_Battle_appendtarget_080684(stack_request.output,representative);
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
    case 5:
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    case 4:
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    case 8:
        cro_target_Battle_appendtarget_080684(stack_request.output,participant);
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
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
    case 2: {
        TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,target);
        cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        return;
    }
    case 6:
        cro_target_Battle_appendtarget_080684(stack_request.output,participant);
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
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

extern "C" void battle_capture_reverse_enumerate_mode_three_move_targets(void *incoming_formation, void *incoming_context, TargetParticipant *incoming_participant, unsigned incoming_target, TargetRequest incoming_request)
{
    TargetRequest request = incoming_request;
    __schedule_barrier();
    unsigned target = incoming_target;
    __schedule_barrier();
    TargetParticipant *participant = incoming_participant;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();
    void *formation = incoming_formation;
    __schedule_barrier();

    const TargetMove *move=request.move;
    unsigned selected=request.selected;
    const volatile TargetRequest &stack_request=request;
    Byte *const changed=request.changed;
    *changed=0;
    unsigned original_group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    if (move->id==174) {
        if (move->kind==0) {
            if (original_group==target || target==4)
                target=cro_target_Battle_resolvemovetarget_0852a0(formation,context,participant,174,0);
        } else if (move->kind==7 && original_group!=target)
            target=original_group;
    }
    unsigned group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    Byte targets[8];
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


extern "C" void battle_schedule_enumerate_mode_one_move_targets(void *formation, void *context, TargetParticipant *participant, unsigned target, TargetRequest request)
{
    const TargetMove *move=request.move;
    __schedule_barrier();
    const unsigned selected=request.selected;
    const volatile TargetRequest &stack_request=request;
    Byte *const changed=request.changed;
    *changed=0;
    unsigned original_group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    if (move->id==174) {
        if (move->kind==0) {
            if (original_group==target || target==4)
                target=cro_target_Battle_resolvemovetarget_0852a0(formation,context,participant,174,0);
        } else if (move->kind==7 && original_group!=target)
            target=original_group;
    }
    unsigned group=cro_target_Battle_resolvecandidategroup_090864(formation,context,participant->slot);
    Byte side, position;
    switch (move->kind) {
    case 0: case 3: {
        TargetParticipant *representative=cro_target_Battle_getgrouprepresentative_082050(context,target);
        cro_target_Battle_appendtarget_080684(stack_request.output,representative);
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
    case 5:
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    case 4:
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
    case 8:
        cro_target_Battle_appendtarget_080684(stack_request.output,participant);
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,0);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        {
            unsigned candidate=cro_target_Battle_resolvecandidateindex_090850(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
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
    case 2: {
        TargetParticipant *chosen=cro_target_Battle_getgrouprepresentative_082050(context,target);
        cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        return;
    }
    case 6:
        cro_target_Battle_appendtarget_080684(stack_request.output,participant);
        {
            unsigned candidate=cro_target_Battle_resolveadjacentcandidate_0892e4(formation,group,1);
            cro_target_Battle_resolvecandidatekey_0885e4(formation,candidate,&side,&position);
            TargetParticipant *chosen=cro_target_Battle_getcandidate_08e180(context,side,position);
            cro_target_Battle_appendtarget_080684(stack_request.output,chosen);
        }
        return;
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
