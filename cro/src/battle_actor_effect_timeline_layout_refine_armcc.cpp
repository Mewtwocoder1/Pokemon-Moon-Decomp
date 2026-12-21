#include "battle_actor_effect_timeline_armcc.cpp"

// CRO file offset 0x504b0. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_actor_timed_background_layout_fields_0504b0(void *queue,Timeline *timeline)
{
    void *state=timeline->context;
    __schedule_barrier();
    if(field<unsigned char>(state,688)==1)return;
    int frame=++timeline->frame;
    typedef void (*SoundAttach)(void *,void *,int,int,int,int);
    __schedule_barrier();
    typedef void (*Setup)(void *,void *,int);
    __schedule_barrier();
    if(frame==1){
        MotionVector begin={{0,0,0},0},end={{0,0,0},0.5f};
        void *background=field<void *>(state,352);
        method<Set>(background,136)(background,1);
        cro_target_Battle_setnamedmotion_0010e8(background,0,0,&begin);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,7);
        for(int i=0;i<2;++i){
            if(timeline->slots[i]!=255){
                void *actor=cro_target_Battle_allocate_000210(220,heap);
                if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
                timeline->models[i]=actor;
                cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
                int resource=cro_target_Battle_resource_0010f8(field<void *>(state,236),87,0x471);
                if(resource==-1)cro_target_Battle_assert_0001b8(0,0,0);
                method<Setup>(timeline->models[i],224)(timeline->models[i],field<void *>(state,144),resource);
                method<Set>(timeline->models[i],232)(timeline->models[i],0);
                cro_target_Battle_visit_001100(field<void *>(state,232),heap,timeline->models[i],33);
                ModelMove move;
                move.position.x=0;move.position.y=0;move.method=15;move.position.z=0;move.position.y=25;
                move.parameters[0]=100;move.parameters[1]=0;move.parameters[2]=0;move.parameters[3]=0;move.parameters[4]=1;move.flags=0;
                move.slot=timeline->slots[i];move.comparison=timeline->slots[0];
                cro_target_Battle_modelmove_074128(state,timeline->models[i],0,&move);
                method<FloatSet>(timeline->models[i],44)(timeline->models[i],1.55f);
            }
        }
        Vector first=field<Vector>(cro_address_Battle_050890,0);
        cro_target_Battle_background_000818(&first);
        Vector second=field<Vector>(cro_address_Battle_050890,12);
        cro_target_Battle_background_000820(&second);
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[3]=0x80000;request[0]=2;
        void *sound=field<void *>(state,272);
        cro_target_Battle_selectsound_07372c(sound,0xc0120);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(0,0xc0120,request);
            cro_target_Battle_volume_000f38(0,0.5039370059967041f);
            cro_target_Battle_pitch_000f40(0,1.2362204790115356f);
            cro_target_Battle_pan_000f48(0,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80001;
        sound=field<void *>(state,276);
        cro_target_Battle_selectsound_07372c(sound,0xc000f);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(1,0xc000f,request);
            cro_target_Battle_volume_000f38(1,0.8661417365074158f);
            cro_target_Battle_pitch_000f40(1,1.3937008380889893f);
            cro_target_Battle_pan_000f48(1,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        zero.x=0;zero.y=0;zero.z=0;
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==7){
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80002;
        void *sound=field<void *>(state,280);
        cro_target_Battle_selectsound_07372c(sound,0xc0034);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(2,0xc0034,request);
            cro_target_Battle_volume_000f38(2,0.23622047901153564f);
            cro_target_Battle_pitch_000f40(2,1.251968502998352f);
            cro_target_Battle_pan_000f48(2,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==24){
        MotionVector begin={{0,0,0},0.5f},end={{0,0,0},0};
        void *background=field<void *>(state,352);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,10);
    }else if(frame==35){
        method<Set>(field<void *>(state,352),136)(field<void *>(state,352),0);
    }else if(frame>=38){
        for(int i=0;i<2;++i){
            cro_target_Battle_detach_000a50(field<void *>(state,220),timeline->models[i]);
            if(timeline->models[i]){
                method<Action>(timeline->models[i],4)(timeline->models[i]);timeline->models[i]=0;
            }
        }
        method<SoundAttach>(field<void *>(state,272),172)(field<void *>(state,272),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,276),172)(field<void *>(state,276),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,280),172)(field<void *>(state,280),0,0,0,0,0);
        cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
    }
}
