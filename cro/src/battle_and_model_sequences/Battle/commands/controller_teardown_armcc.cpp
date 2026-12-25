#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct Controller {unsigned reserved;};
typedef int (Controller::*PhaseCallback)(unsigned *);
typedef int (Controller::*UpdateCallback)();
extern "C" const Byte cro_address_Battle_01249c[];
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_prepare_08e46c(void *,unsigned);
extern "C" void cro_target_Battle_release_0880c8(void *);
extern "C" void cro_target_Battle_shutdown_0b34f8();
extern "C" void cro_target_Battle_shutdown_05b174();
extern "C" void cro_target_Battle_shutdown_0acbdc();
extern "C" void *cro_target_Battle_destroy_000370(void *);
extern "C" void cro_target_Battle_free_000208(void *);
extern "C" void cro_target_Battle_destroy_010814(void *);
extern "C" void cro_target_Battle_shutdown_0533b0();
extern "C" void cro_target_Battle_shutdown_02cf34();
extern "C" void cro_target_Battle_shutdown_0a9c20();
extern "C" void cro_target_Battle_shutdown_02d01c();
extern "C" void cro_target_Battle_update_087e44();
extern "C" void cro_target_Battle_update_0dbc74(void *);
extern "C" void cro_target_Battle_update_0582a4(void *);
extern "C" void cro_target_Battle_result_00fe68(void *);
extern "C" int cro_target_Battle_slotvalid_0894e8(unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_ready_0dd0fc(void *);
extern "C" void *cro_target_Battle_initialize_000228(void *);
extern "C" void *cro_target_Battle_initialize_08a288(void *);
extern "C" void *cro_target_Battle_initialize_0dbd04(void *);
extern "C" void *cro_target_Battle_initialize_0ab58c(void *);
extern "C" void *cro_target_Battle_initialize_0dc5ac(void *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_087d9c(void *,void *);
extern "C" void *cro_target_Battle_construct_0582d0(void *);
extern "C" void *cro_target_Battle_construct_0500b4(void *,void *);
extern "C" void cro_target_Battle_destroy_0dba78(void *);
extern "C" void *cro_target_Battle_destroy_087cc4(void *);
extern "C" unsigned cro_target_Battle_group_08926c(unsigned);
extern "C" void cro_target_Battle_notify_089e20(void *,unsigned);
extern "C" void *cro_target_Battle_records_087bf4(void *);
extern "C" int cro_target_Battle_notify_087adc(void *,unsigned,unsigned,unsigned,unsigned);
extern "C" void *cro_target_Battle_lookup_087aa8(void *,unsigned);
extern "C" unsigned cro_target_Battle_count_05d79c(void *,unsigned);
extern "C" void *cro_target_Battle_entry_08e194(void *,unsigned);
extern "C" int cro_target_Battle_test_091660(void *);
extern "C" void cro_target_Battle_notify_087890(void *,unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_ready_0874f4(void *);
static __forceinline void release_list(void *state,unsigned offset)
{
    if(field<void *>(state,offset)){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_000370(field<void *>(state,offset)));
        field<void *>(state,offset)=0;
    }
}
static __forceinline void destroy_virtual(void *state,unsigned offset)
{
    void *resource=field<void *>(state,offset);
    if(resource){
        field<void (**)(void *)>(resource,0)[1](resource);
        field<void *>(state,offset)=0;
    }
}
// Batch source.
// CRO file offset 0x12298.
extern "C" int battle_controller_shutdown_phase(Controller *state,unsigned *phase)
{
    unsigned *progress=&field<unsigned>(state,2552);
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:
        if(!(field<Byte>(state,2692)&32))cro_target_Battle_prepare_08e46c(&field<Byte>(state,2640),30);
        field<unsigned>(state,2552)=0;
        ++*phase;
    case 1:
        (void)field<Byte>(state,2692);
        break;
    case 2:
        if(field<void *>(state,2624)){
            void *object=field<void *>(state,2624);
            field<void (**)(void *)>(object,0)[2](object);
            field<void *>(state,2624)=0;
        }
        if(field<void *>(state,2628)){
            cro_target_Battle_release_0880c8(field<void *>(state,2628));
            field<void *>(state,2628)=0;
        }
        cro_target_Battle_shutdown_0b34f8();
        cro_target_Battle_shutdown_05b174();
        cro_target_Battle_shutdown_0acbdc();
        release_list(state,2600);
        for(unsigned i=0;i<4;++i){
            Byte *slot=static_cast<Byte *>(static_cast<void *>(state))+4*i;
            release_list(slot,2568);
            release_list(slot,2584);
        }
        cro_target_Battle_destroy_010814(state);
        cro_target_Battle_shutdown_0533b0();
        cro_target_Battle_shutdown_02cf34();
        field<PhaseCallback>(state,2544)=field<PhaseCallback>(cro_address_Battle_01249c,68);
        field<unsigned>(state,2552)=0;
        break;
    case 3:{
        PhaseCallback callback=field<PhaseCallback>(state,2544);
        if(callback&&!(state->*callback)(progress))return 0;
        break;
    }
    case 4:
        if(field<Byte>(state,2692)&128)field<Byte>(state,2692)&=~128;
        cro_target_Battle_shutdown_0a9c20();
        cro_target_Battle_shutdown_02d01c();
        return 1;
    default:return 0;
    }
    ++*phase;
    return 0;
}
// CRO file offset 0x124a0.
extern "C" int battle_controller_update(Controller *state,unsigned *)
{
    if(!field<UpdateCallback>(state,2560))return 1;
    cro_target_Battle_update_087e44();
    cro_target_Battle_update_0dbc74(&field<Byte>(state,2640));
    cro_target_Battle_update_0582a4(field<void *>(state,2944));
    UpdateCallback callback=field<UpdateCallback>(state,2560);
    if(callback && !(state->*callback)()){
        cro_target_Battle_update_087e44();
        return 0;
    }
    cro_target_Battle_result_00fe68(state);
    void *config=field<void *>(state,12);
    unsigned result=field<Byte>(config,972);
    if((field<unsigned>(config,800)&8388608) && field<Byte>(config,103)!=1 &&
        (result==1||result==3||result==4) && (field<Byte>(config,0)==0||field<Byte>(config,0)==1)){
        int present=cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(config,101),0);
        void *participant=present?field<void *>(state,2704):0;
        if(!cro_target_Battle_ready_0dd0fc(participant))field<Byte>(state,2692)|=32;
    }
    return 1;
}
// CRO file offset 0x125cc.
extern "C" void *battle_controller_construct(void *state,void *config,void *heap,void *visual_heap,void *network_heap,void *context,void *resource,void *owner)
{
    field<void *>(state,0)=heap;
    field<void *>(state,4)=visual_heap;
    field<void *>(state,8)=network_heap;
    field<void *>(state,12)=config;
    Byte *base=static_cast<Byte *>(cro_target_Battle_initialize_000228(&field<Byte>(state,24)))-24;
    field<void *>(base,2532)=context;
    field<void *>(base,2536)=resource;
    field<void *>(base,2540)=owner;
    Byte *part=static_cast<Byte *>(cro_target_Battle_initialize_08a288(base+2632))+8;
    part=static_cast<Byte *>(cro_target_Battle_initialize_0dbd04(part))+308;
    part=static_cast<Byte *>(cro_target_Battle_initialize_0ab58c(part))+328;
    base=static_cast<Byte *>(cro_target_Battle_initialize_0dc5ac(part))-3276;
    void *first=cro_target_Battle_allocate_000210(832,heap);
    if(first)first=cro_target_Battle_construct_087d9c(first,heap);
    field<void *>(base,2616)=first;
    void *second=cro_target_Battle_allocate_000210(832,heap);
    if(second)second=cro_target_Battle_construct_087d9c(second,heap);
    field<void *>(base,2620)=second;
    void *manager=cro_target_Battle_allocate_000210(8,heap);
    if(manager)manager=cro_target_Battle_construct_0582d0(manager);
    field<void *>(base,2944)=manager;
    for(unsigned i=0;i<4;++i){
        void *entry=cro_target_Battle_allocate_000210(68,heap);
        if(entry)entry=cro_target_Battle_construct_0500b4(entry,field<void *>(base,2616));
        field<void *>(base,2928+i*4)=entry;
    }
    return base;
}
// CRO file offset 0x126b4.
extern "C" void *battle_controller_destroy(void *state)
{
    cro_target_Battle_destroy_0dba78(&field<Byte>(state,2640));
    for(unsigned i=0;i<4;++i)destroy_virtual(static_cast<Byte *>(state)+4*i,2928);
    destroy_virtual(state,2944);
    if(field<void *>(state,2620)){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_087cc4(field<void *>(state,2620)));
        field<void *>(state,2620)=0;
    }
    if(field<void *>(state,2616)){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_087cc4(field<void *>(state,2616)));
        field<void *>(state,2616)=0;
    }
    return state;
}
// CRO file offset 0x12790.
extern "C" void battle_controller_notify_active_group(void *state,void *participant,unsigned extra)
{
    Byte group=field<Byte>(state,2686);
    if(group==cro_target_Battle_group_08926c(field<Byte>(participant,25))){
        cro_target_Battle_notify_089e20(state,44);
        if(extra)cro_target_Battle_notify_089e20(state,41);
    }
}
// CRO file offset 0x1285c.
extern "C" int battle_controller_prepare_participant_messages(void *state)
{
    int result=0;
    field<unsigned>(field<void *>(state,12),0)=0;
    field<unsigned>(field<void *>(state,12),4)=0;
    void *settings=cro_target_Battle_records_087bf4(field<void *>(state,4));
    if(field<Byte>(settings,14)&&!cro_target_Battle_notify_087adc(state,field<Byte>(settings,14),255,0,31))result=1;
    for(unsigned i=0;i<4;++i){
        void *record=cro_target_Battle_lookup_087aa8(field<void *>(state,0),static_cast<Byte>(i));
        if(!record)continue;
        unsigned count=cro_target_Battle_count_05d79c(field<void *>(state,4),field<Byte>(record,8));
        for(unsigned j=0;j<count;++j){
            void *entry=cro_target_Battle_entry_08e194(field<void *>(record,4),static_cast<Byte>(j));
            if(entry&&!cro_target_Battle_test_091660(entry))
                cro_target_Battle_notify_087890(state,static_cast<Byte>(i),static_cast<Byte>(j),static_cast<Byte>(j));
        }
    }
    return cro_target_Battle_ready_0874f4(state)?1:result;
}

extern "C" void cro_target_Battle_initialize_040fbc(void *);
extern "C" void cro_target_Battle_initialize_0b413c(void *);
extern "C" void cro_target_Battle_initialize_0b3254(void *,void *);
extern "C" void cro_target_Battle_initialize_0b3b9c(void *,void *,void *);
extern "C" void cro_target_Battle_initialize_047580(void *);
extern "C" void cro_target_Battle_initialize_049ea4(void *);
extern "C" void cro_target_Battle_initialize_02ce4c(void *);
extern "C" void cro_target_Battle_initialize_00204c(void *);
extern "C" void cro_target_Battle_initialize_087308(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_initialize_0899e4(void *);
extern "C" void cro_target_Battle_initialize_0dc26c(void *);
extern "C" void cro_target_Battle_initialize_0872e8(void *);
extern "C" void cro_target_Battle_initialize_079348(void *);
// CRO file offset 0x1294c.
extern "C" void battle_participant_initialize_state(void *state)
{
    cro_target_Battle_initialize_040fbc(state);
    cro_target_Battle_initialize_0b413c(&field<Byte>(state,32));
    cro_target_Battle_initialize_0b3254(&field<Byte>(state,3236),field<void *>(state,8));
    cro_target_Battle_initialize_0b3b9c(&field<Byte>(state,4192),field<void *>(state,4),field<void *>(state,8));
    cro_target_Battle_initialize_047580(&field<Byte>(state,3508));
    cro_target_Battle_initialize_049ea4(&field<Byte>(state,3576));
    cro_target_Battle_initialize_02ce4c(field<void *>(state,3596));
    volatile unsigned *reserved=&field<unsigned>(state,3664);
    #pragma unroll(7)
    for(unsigned i=0;i<7;++i)reserved[i]=0;
    volatile unsigned *counters=&field<unsigned>(state,10040);
    #pragma unroll(12)
    for(unsigned i=0;i<12;++i)counters[i]=0;
    cro_target_Battle_initialize_00204c(&field<Byte>(state,8160));
    field<unsigned>(state,6756)=0;
    cro_target_Battle_initialize_087308(state,0,1);
    cro_target_Battle_initialize_0899e4(&field<Byte>(state,3532));
    cro_target_Battle_initialize_0dc26c(&field<Byte>(state,7460));
    field<unsigned>(state,7360)=0;
    cro_target_Battle_initialize_0872e8(&field<Byte>(state,3548));
    cro_target_Battle_initialize_079348(&field<Byte>(state,3540));
    field<Byte>(state,3649)=0;
    field<Byte>(state,3650)=0;
    field<Byte>(state,3653)&=~15;
    field<Byte>(state,3640)=0;
    field<Byte>(state,3652)=31;
    field<Half>(state,8172)=0;
    field<Byte>(state,8174)=0;
    field<Byte>(state,3648)=4;
    field<unsigned>(state,3632)=0;
    field<Byte>(state,3642)=0;
    field<unsigned>(state,3636)=0;
    field<Byte>(field<void *>(state,3656),0)=0;
}


extern "C" int battle_ordered_controller_shutdown_phase(Controller *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    Controller *state = incoming_state;
    __schedule_barrier();

    unsigned *progress=&field<unsigned>(state,2552);
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:
        if(!(field<Byte>(state,2692)&32))cro_target_Battle_prepare_08e46c(&field<Byte>(state,2640),30);
        field<unsigned>(state,2552)=0;
        ++*phase;
    case 1:
        (void)field<Byte>(state,2692);
        break;
    case 2:
        if(field<void *>(state,2624)){
            void *object=field<void *>(state,2624);
            field<void (**)(void *)>(object,0)[2](object);
            field<void *>(state,2624)=0;
        }
        if(field<void *>(state,2628)){
            cro_target_Battle_release_0880c8(field<void *>(state,2628));
            field<void *>(state,2628)=0;
        }
        cro_target_Battle_shutdown_0b34f8();
        cro_target_Battle_shutdown_05b174();
        cro_target_Battle_shutdown_0acbdc();
        release_list(state,2600);
        for(unsigned i=0;i<4;++i){
            Byte *slot=static_cast<Byte *>(static_cast<void *>(state))+4*i;
            release_list(slot,2568);
            release_list(slot,2584);
        }
        cro_target_Battle_destroy_010814(state);
        cro_target_Battle_shutdown_0533b0();
        cro_target_Battle_shutdown_02cf34();
        field<PhaseCallback>(state,2544)=field<PhaseCallback>(cro_address_Battle_01249c,68);
        field<unsigned>(state,2552)=0;
        break;
    case 3:{
        PhaseCallback callback=field<PhaseCallback>(state,2544);
        if(callback&&!(state->*callback)(progress))return 0;
        break;
    }
    case 4:
        if(field<Byte>(state,2692)&128)field<Byte>(state,2692)&=~128;
        cro_target_Battle_shutdown_0a9c20();
        cro_target_Battle_shutdown_02d01c();
        return 1;
    default:return 0;
    }
    ++*phase;
    return 0;
}


extern "C" int battle_volatile_repeated_controller_prepare_participant_messages(void *state)
{
    int result=0;
    field<unsigned>(field<void * volatile>(state,12),0)=0;
    field<unsigned>(field<void * volatile>(state,12),4)=0;
    void *settings=cro_target_Battle_records_087bf4(field<void * volatile>(state,4));
    if(field<Byte volatile>(settings,14)&&!cro_target_Battle_notify_087adc(state,field<Byte volatile>(settings,14),255,0,31))result=1;
    for(unsigned i=0;i<4;++i){
        void *record=cro_target_Battle_lookup_087aa8(field<void *>(state,0),static_cast<Byte>(i));
        if(!record)continue;
        unsigned count=cro_target_Battle_count_05d79c(field<void * volatile>(state,4),field<Byte>(record,8));
        for(unsigned j=0;j<count;++j){
            void *entry=cro_target_Battle_entry_08e194(field<void *>(record,4),static_cast<Byte>(j));
            if(entry&&!cro_target_Battle_test_091660(entry))
                cro_target_Battle_notify_087890(state,static_cast<Byte>(i),static_cast<Byte>(j),static_cast<Byte>(j));
        }
    }
    return cro_target_Battle_ready_0874f4(state)?1:result;
}
