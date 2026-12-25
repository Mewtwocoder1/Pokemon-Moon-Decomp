#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct Controller {unsigned reserved;};
typedef int (Controller::*SetupCallback)(unsigned *);
extern "C" const Byte cro_address_Battle_00f624[];
struct Position {float x,y,z;};
struct TrainerPosition {Half id;Byte kind,value;Position position;};
extern "C" const TrainerPosition cro_address_Battle_00f160[];
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_000260(void *,unsigned,void *);
extern "C" void cro_target_Battle_prepare_089bf0(void *);
extern "C" void *cro_target_Battle_construct_026498(void *,void *,void *,void *,void *,void *);
extern "C" void *cro_target_Battle_lookup_0ddc6c(void *);
extern "C" void *cro_target_Battle_construct_050448(void *);
extern "C" void *cro_target_Battle_construct_04c078(void *,void *);
extern "C" unsigned cro_target_Battle_count_000290(void *);
extern "C" void *cro_target_Battle_entry_000298(void *,unsigned);
extern "C" unsigned cro_target_Battle_id_0002a0(void *);
extern "C" void cro_target_Battle_initialize_0002a8(void *);
extern "C" void cro_target_Battle_prepare_02cfa8(void *);
extern "C" void *cro_target_Battle_construct_0002b0(void *);
extern "C" unsigned cro_target_Battle_type_0002b8(void *);
extern "C" int cro_target_Battle_flag_0002c0(void *);
extern "C" void cro_target_Battle_bind_0899fc(void *,void *,unsigned);
extern "C" unsigned cro_target_Battle_seed_0002c8();
extern "C" void cro_target_Battle_seed_0002d0(void *,unsigned);
extern "C" void cro_target_Battle_prepare_0acb84(void *,int,void *);
extern "C" void cro_target_Battle_prepare_05b128(void *);
extern "C" unsigned cro_target_Battle_reward_0ac74c(void *);
extern "C" void cro_target_Battle_prepare_02cef0(unsigned,void *);
extern "C" void cro_target_Battle_prepare_05330c(void *);
extern "C" void cro_target_Battle_initialize_0899e4(void *);
extern "C" unsigned cro_target_Battle_type_0002d8(void *);
extern "C" void cro_target_Battle_prepare_0a9944(unsigned,void *,void *);
extern "C" void cro_target_Battle_prepare_0b34bc(void *);
extern "C" void cro_target_Battle_initialize_08c068(void *,unsigned);
extern "C" void cro_target_Battle_initialize_0899d4(void *);
extern "C" void cro_target_Battle_prepare_0a9c04();
extern "C" int cro_target_Battle_ready_08997c();
extern "C" int cro_target_Battle_ready_0a9ebc();
extern "C" void cro_target_Battle_select_0102d4(void *,void *);
extern "C" void cro_target_Battle_initialize_010124(void *);
extern "C" void *cro_target_Battle_construct_0002e0(void *,void *);
extern "C" void cro_target_Battle_prepare_0aa2f4();
extern "C" void cro_target_Battle_publish_0002e8(unsigned);
extern "C" int cro_target_Battle_slotvalid_0894e8(unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_ready_0dfc34(void *,unsigned);
extern "C" unsigned cro_target_Battle_result_0897f0(void *,void *,unsigned);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_result_088b88(void *,unsigned *);
extern "C" void cro_target_Battle_copy_0001b0(void *,const void *,unsigned);
extern "C" void cro_target_Battle_collect_0108cc(void *);
extern "C" void cro_target_Battle_collect_027858(void *,void *,void *,void *,unsigned);
extern "C" void cro_target_Battle_collect_027f14(void *,void *);
extern "C" void cro_target_Battle_collect_027700(void *,void *,void *,unsigned);
extern "C" void cro_target_Battle_collect_02774c(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_collect_027d60(void *,void *,void *,unsigned);
extern "C" void cro_target_Battle_finish_0127e4(void *,unsigned,unsigned);
static __forceinline void *allocate_list(void *state)
{
    void *list=cro_target_Battle_allocate_000210(28,field<void *>(state,0));
    if(list)list=cro_target_Battle_construct_0002e0(list,field<void *>(state,0));
    return list;
}
// Batch source.
// CRO file offset 0xe9d8.
extern "C" void *battle_notification_scene_construct(void *state,void *first,void *context,void *second,void *config,void *heap,unsigned initial)
{
    field<Byte>(state,0)=41;
    field<unsigned>(state,4)=0;
    field<void *>(state,6144)=config;
    field<void *>(state,8)=first;
    field<void *>(state,12)=second;
    field<void *>(state,16)=0;
    field<void *>(state,6152)=0;
    field<Half>(state,6156)=1;
    field<Byte>(state,6285)=0;
    void *resource=cro_target_Battle_allocate_000210(16,heap);
    if(resource)resource=cro_target_Battle_construct_000260(resource,32,heap);
    field<void *>(state,6288)=resource;
    cro_target_Battle_prepare_089bf0(context);
    for(unsigned i=0;i<4;++i){
        field<Byte>(state,6036+12*i)=255;
        field<Half>(state,6272+2*i)=initial;
    }
    void *view=cro_target_Battle_allocate_000210(0x2768,heap);
    void *view_data=&field<Byte>(state,20);
    if(view)view=cro_target_Battle_construct_026498(view,state,field<void *>(state,8),field<void *>(state,12),view_data,heap);
    field<void *>(state,16)=view;
    field<void *>(state,6160)=cro_target_Battle_lookup_0ddc6c(view);
    void *auxiliary=cro_target_Battle_allocate_000210(8,heap);
    if(auxiliary)auxiliary=cro_target_Battle_construct_050448(auxiliary);
    field<void *>(state,6148)=auxiliary;
    void *args[]={field<void *>(state,6144),field<void *>(state,6148),field<void *>(state,16),view_data,
        &field<Byte>(state,6076),&field<Byte>(state,6028),&field<Byte>(state,6172),&field<Byte>(state,6281),
        &field<Byte>(state,6285),&field<Byte>(state,6280),&field<Byte>(state,6164),field<void *>(state,6160),&field<Byte>(state,6272)};
    void *scene=cro_target_Battle_allocate_000210(68,heap);
    if(scene)scene=cro_target_Battle_construct_04c078(scene,args);
    field<void *>(state,6152)=scene;
    field<Byte>(state,0)=0;
    field<unsigned>(state,4)=0;
    return state;
}
// CRO file offset 0xf048.
extern "C" void battle_controller_trainer_positions(void *config)
{
    void *trainers=field<void *>(config,128);
    unsigned count=static_cast<Byte>(cro_target_Battle_count_000290(trainers));
    for(unsigned i=0;i<count;++i){
        Byte *dest=static_cast<Byte *>(config)+284+24*i;
        unsigned id=cro_target_Battle_id_0002a0(cro_target_Battle_entry_000298(trainers,i));
        for(unsigned j=0;j<5;++j){
            const TrainerPosition &source=cro_address_Battle_00f160[j];
            if(source.id!=id)continue;
            cro_target_Battle_initialize_0002a8(dest);
            dest[0]=3;
            field<Position>(dest,8)=source.position;
            field<float>(dest,20)=1.0f;
            switch(source.kind){
            case 0:break;
            case 1:dest[1]=source.value;break;
            case 2:dest[2]=source.value;break;
            case 3:dest[3]=source.value;break;
            case 4:dest[4]=source.value;break;
            case 5:dest[5]=source.value;break;
            }
            break;
        }
    }
}
// CRO file offset 0xf168.
extern "C" int battle_controller_bootstrap(Controller *state,unsigned *phase)
{
    switch(*phase){
    case 0:{
        cro_target_Battle_prepare_02cfa8(field<void *>(state,0));
        field<Byte>(field<void *>(state,12),973)=6;
        void *config=field<void *>(state,12);
        field<Byte>(state,2660)=field<Byte>(config,1);
        field<unsigned>(state,2604)=field<unsigned>(config,716);
        field<Half>(state,2678)=field<Half>(config,782);
        field<Half>(state,2680)=field<Half>(config,784);
        field<Half>(state,2682)=field<Half>(config,786);
        field<Byte>(state,2692)&=~187;
        field<Byte>(state,2694)=0;
        field<Byte>(state,2693)=0;
        field<Byte>(state,2695)=0;
        field<Byte>(state,2690)=0;
        field<void *>(state,16)=0;
        field<Byte>(state,2684)=7;
        field<Byte>(state,2685)=0;
        void *provider=field<void *>(config,764);
        void *heap=field<void *>(state,0);
        void *data=field<void *(**)(void *)>(provider,0)[2](provider);
        void *resource=cro_target_Battle_allocate_000210(4032,heap);
        if(resource)resource=cro_target_Battle_construct_0002b0(resource);
        field<void (**)(void *,void *)>(resource,0)[5](resource,data);
        field<void *>(state,3272)=resource;
        config=field<void *>(state,12);
        field<Byte>(state,2676)=field<Byte>(config,100)?2:cro_target_Battle_type_0002b8(field<void *>(config,768));
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))field<Byte>(state,2692)&=~4;
        else field<Byte>(state,2692)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        field<unsigned>(config,992)=0;
        for(unsigned i=998;i<=1016;i+=2)field<Half>(config,i)=0;
        field<Half>(config,996)=0;
        field<unsigned>(state,2624)=0;
        field<unsigned>(state,2628)=0;
        config=field<void *>(state,12);
        if(field<Byte>(config,103)!=1){
            unsigned seed=cro_target_Battle_seed_0002c8();
            field<unsigned>(state,2528)=seed;
            cro_target_Battle_seed_0002d0(&field<Byte>(state,24),seed);
            field<unsigned>(field<void *>(state,12),984)=field<unsigned>(state,2528);
        }else{
            unsigned seed=field<unsigned>(config,984);
            field<unsigned>(state,2528)=seed;
            cro_target_Battle_seed_0002d0(&field<Byte>(state,24),seed);
        }
        cro_target_Battle_prepare_0acb84(&field<Byte>(state,24),field<signed char>(field<void *>(state,12),809),field<void *>(state,0));
        cro_target_Battle_prepare_05b128(field<void *>(state,0));
        field<unsigned>(state,2664)=cro_target_Battle_reward_0ac74c(field<void *>(state,12));
        field<unsigned>(state,2668)=0;
        field<unsigned>(state,2672)=0;
        cro_target_Battle_prepare_02cef0(field<Byte>(field<void *>(state,12),100),field<void *>(state,0));
        cro_target_Battle_prepare_05330c(field<void *>(state,0));
        cro_target_Battle_initialize_0899e4(&field<Byte>(state,2632));
        field<Byte>(state,2688)=cro_target_Battle_type_0002d8(field<void *>(field<void *>(state,12),768));
        cro_target_Battle_prepare_0a9944(field<Half>(field<void *>(state,12),798),field<void *>(state,8),field<void *>(state,12));
        cro_target_Battle_prepare_0b34bc(field<void *>(state,0));
        field<unsigned>(state,2612)=0;
        if(field<Byte>(field<void *>(state,12),103)==1 && !(field<Byte>(state,2692)&128))field<Byte>(state,2692)|=128;
        if(!field<Byte>(field<void *>(state,12),100)){
            for(int i=0;i<4;++i){
                void *entry=&field<Byte>(state,3246+6*i);
                if(i==0)cro_target_Battle_initialize_08c068(entry,1);
                else cro_target_Battle_initialize_0899d4(entry);
            }
        }
        break;
    }
    case 1:cro_target_Battle_prepare_0a9c04();break;
    case 2:
        if(field<Byte>(field<void *>(state,12),100)&&cro_target_Battle_ready_08997c()){
            field<Byte>(state,2692)|=3;return 1;
        }
        if(!cro_target_Battle_ready_0a9ebc()&&field<Byte>(field<void *>(state,12),100))return 0;
        cro_target_Battle_select_0102d4(state,field<void *>(state,12));
        field<unsigned>(state,2552)=0;
        cro_target_Battle_initialize_010124(state);
        for(unsigned i=0;i<4;++i){
            field<void *>(state,2568+4*i)=allocate_list(state);
            field<void *>(state,2584+4*i)=allocate_list(state);
        }
        field<void *>(state,2600)=allocate_list(state);
        break;
    case 3:{
        SetupCallback callback=field<SetupCallback>(state,2544);
        if(callback && !(state->*callback)(&field<unsigned>(state,2552)))return 0;
        if(field<Byte>(state,2692)&1){field<Byte>(state,2692)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}
// CRO file offset 0xfe68.
extern "C" void battle_controller_finalize_result(void *state)
{
    void *config=field<void *>(state,12);
    if(field<Byte>(config,103)==1){
        bool ready=true;
        for(unsigned i=0;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),static_cast<Byte>(i)) &&
               !cro_target_Battle_ready_0dfc34(&field<Byte>(state,2948),static_cast<Byte>(i))){ready=false;break;}
        }
        field<Byte>(field<void *>(state,12),1128)=(field<Byte>(field<void *>(state,12),1128)&~2)|(ready?2:0);
        return;
    }
    unsigned result;
    if(field<Byte>(config,0)==4)result=1;
    else if(field<Byte>(state,2692)&1)result=6;
    else if(field<Byte>(config,973)!=6)result=5;
    else if(field<void *>(state,2632))result=cro_target_Battle_result_0897f0(&field<Byte>(state,2632),state,field<Byte>(state,2686));
    else{
        if(field<Byte>(state,2684)==7){
            cro_target_Battle_assert_000188(0,0,0,0);
            field<Byte>(state,2684)=1;
        }
        result=field<Byte>(state,2684);
    }
    field<Byte>(field<void *>(state,12),972)=result;
    config=field<void *>(state,12);
    if(field<void *>(config,976)&&field<Byte>(config,103)!=1){
        unsigned size;
        void *data=cro_target_Battle_result_088b88(field<void *>(state,2704+4*field<Byte>(state,2686)),&size);
        if(data){
            cro_target_Battle_copy_0001b0(field<void *>(field<void *>(state,12),976),data,size);
            field<unsigned>(field<void *>(state,12),980)=size;
            field<unsigned>(field<void *>(state,12),984)=field<unsigned>(state,2528);
        }
    }
    cro_target_Battle_collect_0108cc(state);
    cro_target_Battle_collect_027858(field<void *>(state,12),field<void *>(state,2620),field<void *>(state,2616),state,field<Byte>(state,2686));
    cro_target_Battle_collect_027f14(field<void *>(state,12),field<void *>(state,2736+4*field<Byte>(state,2686)));
    cro_target_Battle_collect_027700(field<void *>(state,12),state,field<void *>(state,2620),field<Byte>(state,2686));
    if(field<void *>(state,2696)||field<void *>(state,2700))
        cro_target_Battle_collect_02774c(field<void *>(state,12),state,field<Byte>(state,2686),result);
    if(field<Byte>(state,2660)==2)
        cro_target_Battle_collect_027d60(field<void *>(state,12),state,field<void *>(state,2616),field<Byte>(state,2686));
    config=field<void *>(state,12);
    unsigned bonus=0;
    if(!field<Byte>(config,811)){
        bonus=field<unsigned>(state,2668);
        if(!(field<Byte>(state,2692)&8)){
            unsigned multiplier=field<Byte>(state,3244)?2:1;
            if(field<Byte>(state,3245))multiplier*=2;
            if(multiplier>1){bonus*=multiplier;if(bonus>99999)bonus=99999;}
        }
    }
    switch(result){
    case 0:case 2:field<unsigned>(config,968)=-field<unsigned>(state,2672);break;
    case 1:field<unsigned>(config,968)=field<unsigned>(state,2664)+bonus;break;
    }
    cro_target_Battle_finish_0127e4(state,result,bonus);
}


extern "C" int battle_stage_controller_bootstrap(Controller *incoming_state, unsigned *incoming_phase)
{
    Controller *state = incoming_state;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    switch(*phase){
    case 0:{
        cro_target_Battle_prepare_02cfa8(field<void *>(state,0));
        field<Byte>(field<void *>(state,12),973)=6;
        void *config=field<void *>(state,12);
        field<Byte>(state,2660)=field<Byte>(config,1);
        field<unsigned>(state,2604)=field<unsigned>(config,716);
        field<Half>(state,2678)=field<Half>(config,782);
        field<Half>(state,2680)=field<Half>(config,784);
        field<Half>(state,2682)=field<Half>(config,786);
        field<Byte>(state,2692)&=~187;
        field<Byte>(state,2694)=0;
        field<Byte>(state,2693)=0;
        field<Byte>(state,2695)=0;
        field<Byte>(state,2690)=0;
        field<void *>(state,16)=0;
        field<Byte>(state,2684)=7;
        field<Byte>(state,2685)=0;
        void *provider=field<void *>(config,764);
        void *heap=field<void *>(state,0);
        void *data=field<void *(**)(void *)>(provider,0)[2](provider);
        void *resource=cro_target_Battle_allocate_000210(4032,heap);
        if(resource)resource=cro_target_Battle_construct_0002b0(resource);
        field<void (**)(void *,void *)>(resource,0)[5](resource,data);
        field<void *>(state,3272)=resource;
        config=field<void *>(state,12);
        field<Byte>(state,2676)=field<Byte>(config,100)?2:cro_target_Battle_type_0002b8(field<void *>(config,768));
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))field<Byte>(state,2692)&=~4;
        else field<Byte>(state,2692)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        field<unsigned>(config,992)=0;
        for(unsigned i=998;i<=1016;i+=2)field<Half>(config,i)=0;
        field<Half>(config,996)=0;
        field<unsigned>(state,2624)=0;
        field<unsigned>(state,2628)=0;
        config=field<void *>(state,12);
        if(field<Byte>(config,103)!=1){
            unsigned seed=cro_target_Battle_seed_0002c8();
            field<unsigned>(state,2528)=seed;
            cro_target_Battle_seed_0002d0(&field<Byte>(state,24),seed);
            field<unsigned>(field<void *>(state,12),984)=field<unsigned>(state,2528);
        }else{
            unsigned seed=field<unsigned>(config,984);
            field<unsigned>(state,2528)=seed;
            cro_target_Battle_seed_0002d0(&field<Byte>(state,24),seed);
        }
        cro_target_Battle_prepare_0acb84(&field<Byte>(state,24),field<signed char>(field<void *>(state,12),809),field<void *>(state,0));
        cro_target_Battle_prepare_05b128(field<void *>(state,0));
        field<unsigned>(state,2664)=cro_target_Battle_reward_0ac74c(field<void *>(state,12));
        field<unsigned>(state,2668)=0;
        field<unsigned>(state,2672)=0;
        cro_target_Battle_prepare_02cef0(field<Byte>(field<void *>(state,12),100),field<void *>(state,0));
        cro_target_Battle_prepare_05330c(field<void *>(state,0));
        cro_target_Battle_initialize_0899e4(&field<Byte>(state,2632));
        field<Byte>(state,2688)=cro_target_Battle_type_0002d8(field<void *>(field<void *>(state,12),768));
        cro_target_Battle_prepare_0a9944(field<Half>(field<void *>(state,12),798),field<void *>(state,8),field<void *>(state,12));
        cro_target_Battle_prepare_0b34bc(field<void *>(state,0));
        field<unsigned>(state,2612)=0;
        if(field<Byte>(field<void *>(state,12),103)==1 && !(field<Byte>(state,2692)&128))field<Byte>(state,2692)|=128;
        if(!field<Byte>(field<void *>(state,12),100)){
            for(int i=0;i<4;++i){
                void *entry=&field<Byte>(state,3246+6*i);
                if(i==0)cro_target_Battle_initialize_08c068(entry,1);
                else cro_target_Battle_initialize_0899d4(entry);
            }
        }
        break;
    }
    case 1:cro_target_Battle_prepare_0a9c04();break;
    case 2:
        if(field<Byte>(field<void *>(state,12),100)&&cro_target_Battle_ready_08997c()){
            field<Byte>(state,2692)|=3;return 1;
        }
        if(!cro_target_Battle_ready_0a9ebc()&&field<Byte>(field<void *>(state,12),100))return 0;
        cro_target_Battle_select_0102d4(state,field<void *>(state,12));
        field<unsigned>(state,2552)=0;
        cro_target_Battle_initialize_010124(state);
        for(unsigned i=0;i<4;++i){
            field<void *>(state,2568+4*i)=allocate_list(state);
            field<void *>(state,2584+4*i)=allocate_list(state);
        }
        field<void *>(state,2600)=allocate_list(state);
        break;
    case 3:{
        SetupCallback callback=field<SetupCallback>(state,2544);
        if(callback && !(state->*callback)(&field<unsigned>(state,2552)))return 0;
        if(field<Byte>(state,2692)&1){field<Byte>(state,2692)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}

extern "C" void battle_stage_controller_finalize_result(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    void *config=field<void *>(state,12);
    if(field<Byte>(config,103)==1){
        bool ready=true;
        for(unsigned i=0;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),static_cast<Byte>(i)) &&
               !cro_target_Battle_ready_0dfc34(&field<Byte>(state,2948),static_cast<Byte>(i))){ready=false;break;}
        }
        field<Byte>(field<void *>(state,12),1128)=(field<Byte>(field<void *>(state,12),1128)&~2)|(ready?2:0);
        return;
    }
    unsigned result;
    if(field<Byte>(config,0)==4)result=1;
    else if(field<Byte>(state,2692)&1)result=6;
    else if(field<Byte>(config,973)!=6)result=5;
    else if(field<void *>(state,2632))result=cro_target_Battle_result_0897f0(&field<Byte>(state,2632),state,field<Byte>(state,2686));
    else{
        if(field<Byte>(state,2684)==7){
            cro_target_Battle_assert_000188(0,0,0,0);
            field<Byte>(state,2684)=1;
        }
        result=field<Byte>(state,2684);
    }
    field<Byte>(field<void *>(state,12),972)=result;
    config=field<void *>(state,12);
    if(field<void *>(config,976)&&field<Byte>(config,103)!=1){
        unsigned size;
        void *data=cro_target_Battle_result_088b88(field<void *>(state,2704+4*field<Byte>(state,2686)),&size);
        if(data){
            cro_target_Battle_copy_0001b0(field<void *>(field<void *>(state,12),976),data,size);
            field<unsigned>(field<void *>(state,12),980)=size;
            field<unsigned>(field<void *>(state,12),984)=field<unsigned>(state,2528);
        }
    }
    cro_target_Battle_collect_0108cc(state);
    cro_target_Battle_collect_027858(field<void *>(state,12),field<void *>(state,2620),field<void *>(state,2616),state,field<Byte>(state,2686));
    cro_target_Battle_collect_027f14(field<void *>(state,12),field<void *>(state,2736+4*field<Byte>(state,2686)));
    cro_target_Battle_collect_027700(field<void *>(state,12),state,field<void *>(state,2620),field<Byte>(state,2686));
    if(field<void *>(state,2696)||field<void *>(state,2700))
        cro_target_Battle_collect_02774c(field<void *>(state,12),state,field<Byte>(state,2686),result);
    if(field<Byte>(state,2660)==2)
        cro_target_Battle_collect_027d60(field<void *>(state,12),state,field<void *>(state,2616),field<Byte>(state,2686));
    config=field<void *>(state,12);
    unsigned bonus=0;
    if(!field<Byte>(config,811)){
        bonus=field<unsigned>(state,2668);
        if(!(field<Byte>(state,2692)&8)){
            unsigned multiplier=field<Byte>(state,3244)?2:1;
            if(field<Byte>(state,3245))multiplier*=2;
            if(multiplier>1){bonus*=multiplier;if(bonus>99999)bonus=99999;}
        }
    }
    switch(result){
    case 0:case 2:field<unsigned>(config,968)=-field<unsigned>(state,2672);break;
    case 1:field<unsigned>(config,968)=field<unsigned>(state,2664)+bonus;break;
    }
    cro_target_Battle_finish_0127e4(state,result,bonus);
}


extern "C" void battle_evaluate_switch_controller_finalize_result(void *state)
{
    void *config=field<void *>(state,12);
    if(field<Byte>(config,103)==1){
        bool ready=true;
        for(unsigned i=0;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),static_cast<Byte>(i)) &&
               !cro_target_Battle_ready_0dfc34(&field<Byte>(state,2948),static_cast<Byte>(i))){ready=false;break;}
        }
        field<Byte>(field<void *>(state,12),1128)=(field<Byte>(field<void *>(state,12),1128)&~2)|(ready?2:0);
        return;
    }
    unsigned result;
    if(field<Byte>(config,0)==4)result=1;
    else if(field<Byte>(state,2692)&1)result=6;
    else if(field<Byte>(config,973)!=6)result=5;
    else if(field<void *>(state,2632))result=cro_target_Battle_result_0897f0(&field<Byte>(state,2632),state,field<Byte>(state,2686));
    else{
        if(field<Byte>(state,2684)==7){
            cro_target_Battle_assert_000188(0,0,0,0);
            field<Byte>(state,2684)=1;
        }
        result=field<Byte>(state,2684);
    }
    field<Byte>(field<void *>(state,12),972)=result;
    config=field<void *>(state,12);
    if(field<void *>(config,976)&&field<Byte>(config,103)!=1){
        unsigned size;
        void *data=cro_target_Battle_result_088b88(field<void *>(state,2704+4*field<Byte>(state,2686)),&size);
        if(data){
            cro_target_Battle_copy_0001b0(field<void *>(field<void *>(state,12),976),data,size);
            field<unsigned>(field<void *>(state,12),980)=size;
            field<unsigned>(field<void *>(state,12),984)=field<unsigned>(state,2528);
        }
    }
    cro_target_Battle_collect_0108cc(state);
    cro_target_Battle_collect_027858(field<void *>(state,12),field<void *>(state,2620),field<void *>(state,2616),state,field<Byte>(state,2686));
    cro_target_Battle_collect_027f14(field<void *>(state,12),field<void *>(state,2736+4*field<Byte>(state,2686)));
    cro_target_Battle_collect_027700(field<void *>(state,12),state,field<void *>(state,2620),field<Byte>(state,2686));
    if(field<void *>(state,2696)||field<void *>(state,2700))
        cro_target_Battle_collect_02774c(field<void *>(state,12),state,field<Byte>(state,2686),result);
    if(field<Byte>(state,2660)==2)
        cro_target_Battle_collect_027d60(field<void *>(state,12),state,field<void *>(state,2616),field<Byte>(state,2686));
    config=field<void *>(state,12);
    unsigned bonus=0;
    if(!field<Byte>(config,811)){
        bonus=field<unsigned>(state,2668);
        if(!(field<Byte>(state,2692)&8)){
            unsigned multiplier=field<Byte>(state,3244)?2:1;
            if(field<Byte>(state,3245))multiplier*=2;
            if(multiplier>1){bonus*=multiplier;if(bonus>99999)bonus=99999;}
        }
    }
    const unsigned selection = (result);
    __schedule_barrier();
    switch(selection){
    case 0:case 2:field<unsigned>(config,968)=-field<unsigned>(state,2672);break;
    case 1:field<unsigned>(config,968)=field<unsigned>(state,2664)+bonus;break;
    }
    cro_target_Battle_finish_0127e4(state,result,bonus);
}


extern "C" int battle_branch_order_controller_bootstrap(Controller *state,unsigned *phase)
{
    switch(*phase){
    case 0:{
        cro_target_Battle_prepare_02cfa8(field<void *>(state,0));
        field<Byte>(field<void *>(state,12),973)=6;
        void *config=field<void *>(state,12);
        field<Byte>(state,2660)=field<Byte>(config,1);
        field<unsigned>(state,2604)=field<unsigned>(config,716);
        field<Half>(state,2678)=field<Half>(config,782);
        field<Half>(state,2680)=field<Half>(config,784);
        field<Half>(state,2682)=field<Half>(config,786);
        field<Byte>(state,2692)&=~187;
        field<Byte>(state,2694)=0;
        field<Byte>(state,2693)=0;
        field<Byte>(state,2695)=0;
        field<Byte>(state,2690)=0;
        field<void *>(state,16)=0;
        field<Byte>(state,2684)=7;
        field<Byte>(state,2685)=0;
        void *provider=field<void *>(config,764);
        void *heap=field<void *>(state,0);
        void *data=field<void *(**)(void *)>(provider,0)[2](provider);
        void *resource=cro_target_Battle_allocate_000210(4032,heap);
        if(resource)resource=cro_target_Battle_construct_0002b0(resource);
        field<void (**)(void *,void *)>(resource,0)[5](resource,data);
        field<void *>(state,3272)=resource;
        config=field<void *>(state,12);
        field<Byte>(state,2676)=field<Byte>(config,100)?2:cro_target_Battle_type_0002b8(field<void *>(config,768));
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))field<Byte>(state,2692)&=~4;
        else field<Byte>(state,2692)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        field<unsigned>(config,992)=0;
        for(unsigned i=998;i<=1016;i+=2)field<Half>(config,i)=0;
        field<Half>(config,996)=0;
        field<unsigned>(state,2624)=0;
        field<unsigned>(state,2628)=0;
        config=field<void *>(state,12);
        if (!(field<Byte>(config,103)!=1)) {
            unsigned seed=field<unsigned>(config,984);
            field<unsigned>(state,2528)=seed;
            cro_target_Battle_seed_0002d0(&field<Byte>(state,24),seed);
        } else {
            unsigned seed=cro_target_Battle_seed_0002c8();
            field<unsigned>(state,2528)=seed;
            cro_target_Battle_seed_0002d0(&field<Byte>(state,24),seed);
            field<unsigned>(field<void *>(state,12),984)=field<unsigned>(state,2528);
        }
        cro_target_Battle_prepare_0acb84(&field<Byte>(state,24),field<signed char>(field<void *>(state,12),809),field<void *>(state,0));
        cro_target_Battle_prepare_05b128(field<void *>(state,0));
        field<unsigned>(state,2664)=cro_target_Battle_reward_0ac74c(field<void *>(state,12));
        field<unsigned>(state,2668)=0;
        field<unsigned>(state,2672)=0;
        cro_target_Battle_prepare_02cef0(field<Byte>(field<void *>(state,12),100),field<void *>(state,0));
        cro_target_Battle_prepare_05330c(field<void *>(state,0));
        cro_target_Battle_initialize_0899e4(&field<Byte>(state,2632));
        field<Byte>(state,2688)=cro_target_Battle_type_0002d8(field<void *>(field<void *>(state,12),768));
        cro_target_Battle_prepare_0a9944(field<Half>(field<void *>(state,12),798),field<void *>(state,8),field<void *>(state,12));
        cro_target_Battle_prepare_0b34bc(field<void *>(state,0));
        field<unsigned>(state,2612)=0;
        if(field<Byte>(field<void *>(state,12),103)==1 && !(field<Byte>(state,2692)&128))field<Byte>(state,2692)|=128;
        if(!field<Byte>(field<void *>(state,12),100)){
            for(int i=0;i<4;++i){
                void *entry=&field<Byte>(state,3246+6*i);
                if(i==0)cro_target_Battle_initialize_08c068(entry,1);
                else cro_target_Battle_initialize_0899d4(entry);
            }
        }
        break;
    }
    case 1:cro_target_Battle_prepare_0a9c04();break;
    case 2:
        if(field<Byte>(field<void *>(state,12),100)&&cro_target_Battle_ready_08997c()){
            field<Byte>(state,2692)|=3;return 1;
        }
        if(!cro_target_Battle_ready_0a9ebc()&&field<Byte>(field<void *>(state,12),100))return 0;
        cro_target_Battle_select_0102d4(state,field<void *>(state,12));
        field<unsigned>(state,2552)=0;
        cro_target_Battle_initialize_010124(state);
        for(unsigned i=0;i<4;++i){
            field<void *>(state,2568+4*i)=allocate_list(state);
            field<void *>(state,2584+4*i)=allocate_list(state);
        }
        field<void *>(state,2600)=allocate_list(state);
        break;
    case 3:{
        SetupCallback callback=field<SetupCallback>(state,2544);
        if(callback && !(state->*callback)(&field<unsigned>(state,2552)))return 0;
        if(field<Byte>(state,2692)&1){field<Byte>(state,2692)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}
