#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct Controller {unsigned reserved;};
typedef int (Controller::*PhaseCallback)(unsigned *);
typedef int (Controller::*CallbackPair)(unsigned *);
extern "C" const PhaseCallback cro_address_Battle_011058[];
extern "C" const Byte cro_address_Battle_010f7c[],cro_address_Battle_0111cc[],cro_address_Battle_011574[];
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" void *cro_target_Battle_lookup_0887e8(void *,unsigned);
extern "C" void cro_target_Battle_set_000300(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_update_00cb24(void *,void *);
extern "C" int cro_target_Battle_ready_08997c();
extern "C" void cro_target_Battle_notify_08883c(void *);
extern "C" int cro_target_Battle_ready_08885c(void *);
extern "C" void cro_target_Battle_collect_088854(void *,void *);
extern "C" int cro_target_Battle_ready_0884e4();
extern "C" int cro_target_Battle_ready_0dd018(void *);
extern "C" void *cro_target_Battle_lookup_053474(unsigned);
extern "C" void *cro_target_Battle_context_053464();
extern "C" void cro_target_Battle_set_04387c(void *,void *);
extern "C" void cro_target_Battle_start_00c9d4(void *);
extern "C" void cro_target_Battle_start_0066e0(void *);
extern "C" void cro_target_Battle_setup_0893d0(void *);
extern "C" void cro_target_Battle_setup_088c3c(void *,void *,unsigned);
extern "C" int cro_target_Battle_ready_088ba0(void *);
extern "C" int cro_target_Battle_slotvalid_0894e8(unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_slot_088774(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_setup_08836c(void *,void *,void *,void *);
extern "C" void cro_target_Battle_setup_0881b4(void *,void *,void *);
extern "C" void cro_target_Battle_setup_08942c(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_prepare_088184(void *,void *,unsigned);
extern "C" void cro_target_Battle_prepare_088160(void *,void *);
extern "C" int cro_target_Battle_ready_0aa090(unsigned);
extern "C" int cro_target_Battle_ready_0aa48c();
extern "C" unsigned cro_target_Battle_status_0aa144();
extern "C" int cro_target_Battle_ready_0aa1a0(void *);
extern "C" int cro_target_Battle_ready_0aa978(void *);
extern "C" int cro_target_Battle_mode_088150(unsigned);
extern "C" int cro_target_Battle_ready_0dd24c(void *);
extern "C" int cro_target_Battle_ready_0df9a8(void *,unsigned);
extern "C" void cro_target_Battle_prepare_0b2ee4(void *,unsigned);
static __forceinline bool begin_abort(void *state)
{
    if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        return true;
    }
    return false;
}
static __forceinline void update_view(void *state)
{
    void *view=field<void *>(state,16);
    field<void (**)(void *)>(view,0)[6](view);
}
// Batch source.
// CRO file offset 0x10c80.
extern "C" void battle_controller_apply_participant_settings(void *state,void *participant)
{
    unsigned mode=field<Byte>(field<void *>(state,12),0);
    if(mode==3 || mode==2){cro_target_Battle_assert_000188(0,0,0,0);return;}
    unsigned slot=field<Byte>(participant,25);
    void *opponent=cro_target_Battle_lookup_0887e8(field<void *>(state,2620),slot);
    void *ally=cro_target_Battle_lookup_0887e8(field<void *>(state,2616),slot);
    void *first=field<void *>(opponent,0);
    void *second=field<void *>(ally,0);
    void *config=field<void *>(state,12);
    cro_target_Battle_set_000300(first,0,field<Half>(config,22));
    cro_target_Battle_set_000300(second,0,field<Half>(config,22));
    cro_target_Battle_update_00cb24(field<void *>(state,2696),participant);
}
#ifdef NON_MATCHING
// CRO file offset 0x10d78.
extern "C" void battle_controller_store_participant_item(void *state,void *participant)
{
    Half item=field<Half>(participant,12);
    __schedule_barrier();
    Byte *config=static_cast<Byte *>(field<void *>(state,12))+1280;
    field<Half>(config,54)=item;
}
#endif
// CRO file offset 0x10ddc.
extern "C" int battle_controller_poll_link_notifications(void *state)
{
    Byte flags=field<Byte>(state,2692);
    if(flags&1){
        if(flags&2)return 1;
    }else if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        for(unsigned i=0;i<4;++i){
            void *participant=field<void *>(state,2704+4*i);
            if(participant)cro_target_Battle_notify_08883c(participant);
        }
    }
    int result=0;
    void *summary=&field<Byte>(state,2632);
    for(unsigned i=0;i<4;++i){
        Byte *slot=static_cast<Byte *>(state)+4*i;
        if(field<void *>(slot,2704)&&cro_target_Battle_ready_08885c(field<void *>(slot,2704))){
            cro_target_Battle_collect_088854(field<void *>(slot,2704),summary);
            result=1;
        }
    }
    if(field<void *>(state,2696))cro_target_Battle_assert_000188(0,0,0,0);
    else if(cro_target_Battle_ready_0884e4()){
        bool ready=true;
        for(unsigned i=0;i<4;++i){
            void *participant=field<void *>(state,2704+4*i);
            if(participant&&!cro_target_Battle_ready_0dd018(participant)){ready=false;break;}
        }
        if(ready){
            field<void *>(state,2696)=field<void *>(state,2700);
            field<void *>(state,2700)=0;
            void *resource=cro_target_Battle_lookup_053474(field<Byte>(state,2686));
            cro_target_Battle_set_04387c(cro_target_Battle_context_053464(),resource);
            cro_target_Battle_start_00c9d4(field<void *>(state,2696));
            cro_target_Battle_start_0066e0(field<void *>(state,2704+4*field<Byte>(state,2686)));
            field<CallbackPair>(state,2560)=field<CallbackPair>(cro_address_Battle_010f7c,84);
        }
    }
    update_view(state);
    return result;
}
#ifdef NON_MATCHING
// CRO file offset 0x10f80.
extern "C" void battle_controller_store_participant_items(void *state,void *first,void *second)
{
    Half item=field<Half>(first,12);
    __schedule_barrier();
    field<Half>(&field<Byte>(field<void *>(state,12),1280),48)=item;
    if(second){
        Half other=field<Half>(second,12);
        __schedule_barrier();
        field<Half>(&field<Byte>(field<void *>(state,12),1280),50)=other;
    }
}
#endif
// CRO file offset 0x10fc0.
extern "C" int battle_controller_advance_link_setup(Controller *state,unsigned *phase)
{
    unsigned step=*phase;
    unsigned *progress=&field<unsigned>(state,2556);
    if(step!=0){
        if(step>=11)return 1;
        if((state->*cro_address_Battle_011058[step])(progress)){
            field<unsigned>(state,2556)=0;
            ++*phase;
        }
        return 0;
    }
    field<unsigned>(state,2556)=0;
    ++*phase;
    return 0;
}
// CRO file offset 0x110f0.
extern "C" int battle_controller_setup_link_view(void *state,unsigned *phase)
{
    if(cro_target_Battle_ready_08997c()&&*phase!=1){
        field<Byte>(state,2692)|=1;
        return 1;
    }
    switch(*phase){
    case 0:
        cro_target_Battle_setup_088c3c(state,field<void *>(state,12),0);
        ++*phase;
    case 1:
        if(!cro_target_Battle_ready_088ba0(state))return 0;
        break;
    case 2:
        if(cro_target_Battle_ready_0884e4()){
            field<CallbackPair>(state,2560)=field<CallbackPair>(cro_address_Battle_0111cc,84);
            cro_target_Battle_setup_0893d0(field<void *>(state,2696));
        }else field<CallbackPair>(state,2560)=field<CallbackPair>(cro_address_Battle_0111cc,92);
        break;
    default:return 1;
    }
    ++*phase;
    return 0;
}
// CRO file offset 0x111f4.
extern "C" int battle_controller_load_participant_records(void *state,unsigned *phase)
{
    void *config=field<void *>(state,12);
    unsigned step=*phase;
    if(field<Byte>(config,103)==1){
        if(step>=4)return 1;
        if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(config,101),static_cast<Byte>(step))){
            Byte slot=static_cast<Byte>(*phase);
            void *current=field<void *>(state,12);
            unsigned index=cro_target_Battle_slot_088774(state,field<Byte>(state,2686),slot);
            void *record=&field<Byte>(state,2752+44*slot);
            void *source=field<void *>(current,716+4*index);
            if(source)cro_target_Battle_setup_08836c(state,record,field<void *>(state,0),source);
            else if(field<void *>(current,740+4*index))cro_target_Battle_setup_0881b4(state,record,field<void *>(current,740+4*index));
        }
    }else{
        switch(step){
        case 0:cro_target_Battle_setup_08836c(state,&field<Byte>(state,2752),field<void *>(state,0),field<void *>(state,2604));break;
        case 1:cro_target_Battle_setup_0881b4(state,&field<Byte>(state,2796),field<void *>(config,744));break;
        case 2:
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(config,101),2))
                cro_target_Battle_setup_0881b4(state,&field<Byte>(state,2840),field<void *>(config,748));
            break;
        case 3:
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(config,101),3))
                cro_target_Battle_setup_0881b4(state,&field<Byte>(state,2884),field<void *>(config,752));
            break;
        default:return 1;
        }
    }
    ++*phase;
    return 0;
}
// CRO file offset 0x113c4.
extern "C" int battle_controller_setup_next_slot(void *state,int *phase)
{
    while(*phase<8){
        int step=*phase;
        Byte slot=step/2;
        unsigned side=step&1;
        bool filled=false;
        if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),slot)){
            if(side)cro_target_Battle_setup_08942c(state,field<void *>(state,2620),slot,1);
            else cro_target_Battle_setup_08942c(state,field<void *>(state,2616),slot,0);
            filled=true;
        }
        ++*phase;
        if(filled)break;
    }
    return *phase>=8;
}
// CRO file offset 0x114b0.
extern "C" int battle_controller_prepare_recorded_view(void *state)
{
    void *config=field<void *>(state,12);
    if(field<Byte>(config,103)==1){
        void *recorded=&field<Byte>(state,2948);
        cro_target_Battle_prepare_088184(recorded,field<void *>(config,976),field<unsigned>(config,980));
        for(unsigned i=0;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),static_cast<Byte>(i)))
                cro_target_Battle_prepare_088160(field<void *>(state,2704+4*i),recorded);
        }
    }
    cro_target_Battle_setup_088c3c(state,config,0);
    __schedule_barrier();
    cro_target_Battle_ready_088ba0(state);
    return 1;
}
// CRO file offset 0x1154c.
extern "C" int battle_controller_finish_setup(void *state)
{
    cro_target_Battle_setup_0893d0(field<void *>(state,2696));
    field<CallbackPair>(state,2560)=field<CallbackPair>(cro_address_Battle_011574,76);
    return 1;
}
// CRO file offset 0x1158c.
extern "C" int battle_controller_exchange_settings(void *state,unsigned *phase)
{
    if(begin_abort(state))return 1;
    switch(*phase){
    case 0:
        if(cro_target_Battle_ready_0aa090(field<Byte>(state,2686)))++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_0aa48c()){
            field<Byte>(field<void *>(state,12),974)=cro_target_Battle_status_0aa144();
            if(cro_target_Battle_ready_0884e4())*phase=2;
            else *phase=3;
        }
        break;
    case 2:{
        field<unsigned>(state,3228)=field<unsigned>(state,2528);
        void *config=field<void *>(state,12);
        field<Half>(state,3232)=field<Half>(config,964);
        field<Half>(state,3234)=field<Half>(config,782);
        field<Half>(state,3236)=field<Half>(config,784);
        field<Half>(state,3238)=field<Half>(config,786);
        if(field<unsigned>(config,800)&2048){
            field<Byte>(state,3240)=field<Byte>(state,2676);
            field<Byte>(state,3241)=(field<Byte>(state,3241)&~15)|((field<Byte>(state,2692)>>2)&1);
        }else{
            field<Byte>(state,3240)=2;
            field<Byte>(state,3241)=(field<Byte>(state,3241)&~15)|1;
        }
        if(cro_target_Battle_ready_0aa1a0(&field<Byte>(state,3228)))++*phase;
        break;
    }
    case 3:
        if(cro_target_Battle_ready_0aa978(&field<Byte>(state,3228))){
            void *config=field<void *>(state,12);
            field<Half>(config,964)=field<Half>(state,3232);
            field<unsigned>(config,984)=field<unsigned>(state,3228);
            field<unsigned>(state,2528)=field<unsigned>(state,3228);
            field<Byte>(state,2692)=(field<Byte>(state,2692)&~4)|((field<Byte>(state,3241)&1)<<2);
            field<Byte>(state,2676)=field<Byte>(state,3240);
            field<Half>(state,2678)=field<Half>(state,3234);
            field<Half>(state,2680)=field<Half>(state,3236);
            field<Half>(state,2682)=field<Half>(state,3238);
            return 1;
        }
        break;
    }
    return 0;
}
// CRO file offset 0x1176c.
extern "C" void battle_controller_activate_pending_slots(void *state)
{
    if(!field<void *>(state,2696)){cro_target_Battle_assert_000188(0,0,0,0);return;}
    if(!cro_target_Battle_mode_088150(field<Byte>(state,2660)))return;
    if(!cro_target_Battle_ready_0dd24c(field<void *>(state,2696)))return;
    Byte mode=field<Byte>(state,2660);
    for(unsigned i=0;i<4;++i){
        Byte slot=static_cast<Byte>(i);
        Byte *entry=static_cast<Byte *>(state)+4*slot;
        if(field<void *>(entry,2704))continue;
        if(!cro_target_Battle_slotvalid_0894e8(mode,field<Byte>(field<void *>(state,12),101),slot))continue;
        if(cro_target_Battle_ready_0df9a8(field<void *>(state,2944),slot))continue;
        if(field<void *>(entry,2704))cro_target_Battle_assert_000188(0,0,0,0);
        else{
            field<void *>(entry,2704)=field<void *>(entry,2720);
            cro_target_Battle_prepare_0b2ee4(field<void *>(field<void *>(entry,2704),112),0);
            field<void *>(entry,2720)=0;
            if(field<Byte>(state,2692)&1)cro_target_Battle_notify_08883c(field<void *>(entry,2704));
        }
    }
}


extern "C" int battle_stage_controller_exchange_settings(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    if(begin_abort(state))return 1;
    switch(*phase){
    case 0:
        if(cro_target_Battle_ready_0aa090(field<Byte>(state,2686)))++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_0aa48c()){
            field<Byte>(field<void *>(state,12),974)=cro_target_Battle_status_0aa144();
            if(cro_target_Battle_ready_0884e4())*phase=2;
            else *phase=3;
        }
        break;
    case 2:{
        field<unsigned>(state,3228)=field<unsigned>(state,2528);
        void *config=field<void *>(state,12);
        field<Half>(state,3232)=field<Half>(config,964);
        field<Half>(state,3234)=field<Half>(config,782);
        field<Half>(state,3236)=field<Half>(config,784);
        field<Half>(state,3238)=field<Half>(config,786);
        if(field<unsigned>(config,800)&2048){
            field<Byte>(state,3240)=field<Byte>(state,2676);
            field<Byte>(state,3241)=(field<Byte>(state,3241)&~15)|((field<Byte>(state,2692)>>2)&1);
        }else{
            field<Byte>(state,3240)=2;
            field<Byte>(state,3241)=(field<Byte>(state,3241)&~15)|1;
        }
        if(cro_target_Battle_ready_0aa1a0(&field<Byte>(state,3228)))++*phase;
        break;
    }
    case 3:
        if(cro_target_Battle_ready_0aa978(&field<Byte>(state,3228))){
            void *config=field<void *>(state,12);
            field<Half>(config,964)=field<Half>(state,3232);
            field<unsigned>(config,984)=field<unsigned>(state,3228);
            field<unsigned>(state,2528)=field<unsigned>(state,3228);
            field<Byte>(state,2692)=(field<Byte>(state,2692)&~4)|((field<Byte>(state,3241)&1)<<2);
            field<Byte>(state,2676)=field<Byte>(state,3240);
            field<Half>(state,2678)=field<Half>(state,3234);
            field<Half>(state,2680)=field<Half>(state,3236);
            field<Half>(state,2682)=field<Half>(state,3238);
            return 1;
        }
        break;
    }
    return 0;
}

extern "C" int battle_stage_controller_poll_link_notifications(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    Byte flags=field<Byte>(state,2692);
    if(flags&1){
        if(flags&2)return 1;
    }else if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        for(unsigned i=0;i<4;++i){
            void *participant=field<void *>(state,2704+4*i);
            if(participant)cro_target_Battle_notify_08883c(participant);
        }
    }
    int result=0;
    void *summary=&field<Byte>(state,2632);
    for(unsigned i=0;i<4;++i){
        Byte *slot=static_cast<Byte *>(state)+4*i;
        if(field<void *>(slot,2704)&&cro_target_Battle_ready_08885c(field<void *>(slot,2704))){
            cro_target_Battle_collect_088854(field<void *>(slot,2704),summary);
            result=1;
        }
    }
    if(field<void *>(state,2696))cro_target_Battle_assert_000188(0,0,0,0);
    else if(cro_target_Battle_ready_0884e4()){
        bool ready=true;
        for(unsigned i=0;i<4;++i){
            void *participant=field<void *>(state,2704+4*i);
            if(participant&&!cro_target_Battle_ready_0dd018(participant)){ready=false;break;}
        }
        if(ready){
            field<void *>(state,2696)=field<void *>(state,2700);
            field<void *>(state,2700)=0;
            void *resource=cro_target_Battle_lookup_053474(field<Byte>(state,2686));
            cro_target_Battle_set_04387c(cro_target_Battle_context_053464(),resource);
            cro_target_Battle_start_00c9d4(field<void *>(state,2696));
            cro_target_Battle_start_0066e0(field<void *>(state,2704+4*field<Byte>(state,2686)));
            field<CallbackPair>(state,2560)=field<CallbackPair>(cro_address_Battle_010f7c,84);
        }
    }
    update_view(state);
    return result;
}

extern "C" int battle_stage_controller_load_participant_records(void *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    void *state = incoming_state;
    __schedule_barrier();

    void *config=field<void *>(state,12);
    unsigned step=*phase;
    if(field<Byte>(config,103)==1){
        if(step>=4)return 1;
        if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(config,101),static_cast<Byte>(step))){
            Byte slot=static_cast<Byte>(*phase);
            void *current=field<void *>(state,12);
            unsigned index=cro_target_Battle_slot_088774(state,field<Byte>(state,2686),slot);
            void *record=&field<Byte>(state,2752+44*slot);
            void *source=field<void *>(current,716+4*index);
            if(source)cro_target_Battle_setup_08836c(state,record,field<void *>(state,0),source);
            else if(field<void *>(current,740+4*index))cro_target_Battle_setup_0881b4(state,record,field<void *>(current,740+4*index));
        }
    }else{
        switch(step){
        case 0:cro_target_Battle_setup_08836c(state,&field<Byte>(state,2752),field<void *>(state,0),field<void *>(state,2604));break;
        case 1:cro_target_Battle_setup_0881b4(state,&field<Byte>(state,2796),field<void *>(config,744));break;
        case 2:
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(config,101),2))
                cro_target_Battle_setup_0881b4(state,&field<Byte>(state,2840),field<void *>(config,748));
            break;
        case 3:
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(config,101),3))
                cro_target_Battle_setup_0881b4(state,&field<Byte>(state,2884),field<void *>(config,752));
            break;
        default:return 1;
        }
    }
    ++*phase;
    return 0;
}

extern "C" int battle_stage_controller_advance_link_setup(Controller *incoming_state, unsigned *incoming_phase)
{
    Controller *state = incoming_state;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    unsigned step=*phase;
    unsigned *progress=&field<unsigned>(state,2556);
    if(step!=0){
        if(step>=11)return 1;
        if((state->*cro_address_Battle_011058[step])(progress)){
            field<unsigned>(state,2556)=0;
            ++*phase;
        }
        return 0;
    }
    field<unsigned>(state,2556)=0;
    ++*phase;
    return 0;
}


extern "C" int battle_evaluate_switch_controller_exchange_settings(void *state,unsigned *phase)
{
    if(begin_abort(state))return 1;
    const unsigned selection = (*phase);
    __schedule_barrier();
    switch(selection){
    case 0:
        if(cro_target_Battle_ready_0aa090(field<Byte>(state,2686)))++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_0aa48c()){
            field<Byte>(field<void *>(state,12),974)=cro_target_Battle_status_0aa144();
            if(cro_target_Battle_ready_0884e4())*phase=2;
            else *phase=3;
        }
        break;
    case 2:{
        field<unsigned>(state,3228)=field<unsigned>(state,2528);
        void *config=field<void *>(state,12);
        field<Half>(state,3232)=field<Half>(config,964);
        field<Half>(state,3234)=field<Half>(config,782);
        field<Half>(state,3236)=field<Half>(config,784);
        field<Half>(state,3238)=field<Half>(config,786);
        if(field<unsigned>(config,800)&2048){
            field<Byte>(state,3240)=field<Byte>(state,2676);
            field<Byte>(state,3241)=(field<Byte>(state,3241)&~15)|((field<Byte>(state,2692)>>2)&1);
        }else{
            field<Byte>(state,3240)=2;
            field<Byte>(state,3241)=(field<Byte>(state,3241)&~15)|1;
        }
        if(cro_target_Battle_ready_0aa1a0(&field<Byte>(state,3228)))++*phase;
        break;
    }
    case 3:
        if(cro_target_Battle_ready_0aa978(&field<Byte>(state,3228))){
            void *config=field<void *>(state,12);
            field<Half>(config,964)=field<Half>(state,3232);
            field<unsigned>(config,984)=field<unsigned>(state,3228);
            field<unsigned>(state,2528)=field<unsigned>(state,3228);
            field<Byte>(state,2692)=(field<Byte>(state,2692)&~4)|((field<Byte>(state,3241)&1)<<2);
            field<Byte>(state,2676)=field<Byte>(state,3240);
            field<Half>(state,2678)=field<Half>(state,3234);
            field<Half>(state,2680)=field<Half>(state,3236);
            field<Half>(state,2682)=field<Half>(state,3238);
            return 1;
        }
        break;
    }
    return 0;
}
