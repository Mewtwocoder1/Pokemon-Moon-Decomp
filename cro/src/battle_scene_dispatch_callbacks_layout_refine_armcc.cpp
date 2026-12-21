#include "battle_scene_dispatch_callbacks_armcc.cpp"

// CRO file offset 0x3a5cc. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_average_scene_actor_positions_layout_capture_03a5cc(void * incoming_state, SceneVector * incoming_average, SceneVector * incoming_rotation, unsigned incoming_target, unsigned incoming_same_group)
{
    void * state = incoming_state;
    __schedule_barrier();
    SceneVector * average = incoming_average;
    __schedule_barrier();
    unsigned target = incoming_target;
    __schedule_barrier();
    SceneVector * rotation = incoming_rotation;
    __schedule_barrier();
    unsigned same_group = incoming_same_group;
    __schedule_barrier();
    int count=0;
    average->x=average->y=average->z=0;
    rotation->x=rotation->y=rotation->z=0;
    for (int index=0; index<4; ++index) {
        unsigned slot=static_cast<Byte>(index);
        if (method<Query>(state,124)(state)==2) {
            if ((target==slot)!=(same_group!=0)) continue;
            if (!method<IndexedQuery>(state,144)(state,slot)) continue;
        } else {
            if (!method<IndexedQuery>(state,144)(state,slot)) continue;
            unsigned target_group=method<IndexedQuery>(state,376)(state,target);
            unsigned actor_group=method<IndexedQuery>(state,376)(state,slot);
            if ((target_group==actor_group)!=(same_group!=0)) continue;
        }
        SceneVector position={0,0,0};
        int angle;
        cro_target_Battle_queryactorposition_079be8(state,slot,&position,&angle);
        average->x+=position.x;
        average->y+=position.y;
        average->z+=position.z;
        ++count;
    }
    if (count>1) {
        average->x/=static_cast<float>(count);
        average->y/=static_cast<float>(count);
        average->z/=static_cast<float>(count);
    }
    SceneVector position={0,0,0};
    int angle;
    cro_target_Battle_queryactorposition_079be8(state,target,&position,&angle);
    if (same_group) rotation->y=angle;
    else rotation->y=(angle+180)%360;
}

// CRO file offset 0x3a5cc. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_average_scene_actor_positions_layout_fields_03a5cc(void *state, SceneVector *average, SceneVector *rotation, unsigned target, unsigned same_group)
{
    int count=0;
    __schedule_barrier();
    average->x=average->y=average->z=0;
    __schedule_barrier();
    rotation->x=rotation->y=rotation->z=0;
    __schedule_barrier();
    for (int index=0; index<4; ++index) {
        unsigned slot=static_cast<Byte>(index);
        if (method<Query>(state,124)(state)==2) {
            if ((target==slot)!=(same_group!=0)) continue;
            if (!method<IndexedQuery>(state,144)(state,slot)) continue;
        } else {
            if (!method<IndexedQuery>(state,144)(state,slot)) continue;
            unsigned target_group=method<IndexedQuery>(state,376)(state,target);
            unsigned actor_group=method<IndexedQuery>(state,376)(state,slot);
            if ((target_group==actor_group)!=(same_group!=0)) continue;
        }
        SceneVector position={0,0,0};
        int angle;
        cro_target_Battle_queryactorposition_079be8(state,slot,&position,&angle);
        average->x+=position.x;
        average->y+=position.y;
        average->z+=position.z;
        ++count;
    }
    if (count>1) {
        average->x/=static_cast<float>(count);
        average->y/=static_cast<float>(count);
        average->z/=static_cast<float>(count);
    }
    SceneVector position={0,0,0};
    int angle;
    cro_target_Battle_queryactorposition_079be8(state,target,&position,&angle);
    if (same_group) rotation->y=angle;
    else rotation->y=(angle+180)%360;
}

// CRO file offset 0x36dd8. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_test_scene_command_layout_staged_036dd8(void * incoming_state, int incoming_command)
{
    void * state = incoming_state;
    int command = incoming_command;
    __schedule_barrier();

    typedef SceneQueryData *(*DescriptorQuery)(void *);
    __schedule_barrier();
    switch (command) {
    case 10: return method<Query>(state,124)(state)==0;
    case 11: return method<Query>(state,124)(state)==1;
    case 12: return method<Query>(state,124)(state)==2;
    case 13: return method<Query>(state,124)(state)!=0;
    case 20: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,534),field<Byte>(state,536))!=0;
    case 21: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,534),field<Byte>(state,536))==0;
    case 22: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,536),field<Byte>(state,534))!=0;
    case 23: return cro_target_Battle_compareactors_076348(state,field<Byte>(state,536),field<Byte>(state,534))==0;
    case 30: return field<Byte>(state,534)==0;
    case 31: return field<Byte>(state,534)==1;
    case 32: return field<Byte>(state,534)==2;
    case 33: return field<Byte>(state,534)==3;
    case 40: return field<Byte>(state,667)==0;
    case 41: return field<Byte>(state,667)!=0;
    case 50:
        if (!method<DescriptorQuery>(state,40)(state)) return 1;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 1;
        if (field<Byte>(state,533)==2 || field<Byte>(state,533)==3 || field<Byte>(state,533)==4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 51:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1 || field<Byte>(state,533)!=2) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 52:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)!=3 && field<Byte>(state,533)!=4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 53:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)==2 || field<Byte>(state,533)==3 || field<Byte>(state,533)==4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 54:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1 || field<Byte>(state,533)!=2) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 55:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)!=3 && field<Byte>(state,533)!=4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 80: return method<Query>(state,28)(state)==1;
    case 81: return method<Query>(state,28)(state)!=1;
    case 90: return 0;
    default: return 1;
    }
}
