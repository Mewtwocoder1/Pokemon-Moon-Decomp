#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef int (*Check)(void *);
typedef int (*Index)(void *);
struct Vector {float x,y,z;};
struct ResourceConfig {void *battle,*context,*configuration,*seed;int parameter;};
extern "C" void cro_target_Battle_slot_08a2bc(void *,int,unsigned char);
extern "C" int cro_target_Battle_enabled_08a2a0(void *);
extern "C" int cro_target_Battle_eligible_08da54(void *,int);
extern "C" void *cro_target_Battle_lookup_0916f0(void *,int);
extern "C" void *cro_target_Battle_lookup_091690(void *,int);
extern "C" int cro_target_Battle_ready_02defc(void *,int,int,int);
extern "C" int cro_target_Battle_count_08f92c(void *);
extern "C" int cro_target_Battle_check_091660(void *);
extern "C" int cro_target_Battle_value_08d8d0(void *);
extern "C" int cro_target_Battle_type_08926c(unsigned char);
extern "C" void *cro_target_Battle_lookup_08f260(void *,int);
extern "C" void cro_target_Battle_enable_050054(void *,int);
extern "C" void cro_target_Battle_enable_04ffec(void *,int,int);
extern "C" Byte *cro_target_Battle_initialize_08a288(Byte *);
extern "C" Byte *cro_target_Battle_initialize_049eb0(Byte *);
extern "C" Byte *cro_target_Battle_initialize_000228(Byte *);
extern "C" Byte *cro_target_Battle_initialize_000230(Byte *);
extern "C" Byte *cro_target_Battle_array_000238(Byte *,const void *,unsigned,unsigned);
extern "C" const unsigned char cro_address_Battle_00c814[],cro_address_Battle_00c820[];
extern "C" unsigned char cro_address_Battle_00c818[];
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_allocate_000240(void *,unsigned);
extern "C" void cro_target_Battle_initialize_000248(void *);
extern "C" void cro_target_Battle_seed_000250(void *,void *);
extern "C" unsigned short cro_target_Battle_slot_0dd530(void *,unsigned char,unsigned char);
extern "C" int cro_target_Battle_parameter_0dd3bc(void *,unsigned char);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_0db71c(void *,void *,ResourceConfig *);
extern "C" int cro_target_Battle_check_0dd478(void *);
extern "C" void *cro_target_Battle_construct_0ab34c(void *);
extern "C" int cro_target_Battle_slot_08a280(void *,unsigned char);
extern "C" int cro_target_Battle_check_08d2d0(void *,int);
extern "C" void cro_target_Battle_bind_010f80(void *,void *,void *);
extern "C" void *cro_target_Battle_construct_049f04(void *,void *);
extern "C" void *cro_target_Battle_construct_0531b0(void *);
extern "C" void *cro_target_Battle_construct_0437fc(void *);
extern "C" void *cro_target_Battle_construct_043540(void *);
extern "C" void *cro_target_Battle_construct_05b034(void *);
extern "C" void cro_target_Battle_payload_08a1a4(void *,Byte *,void **,unsigned *,unsigned,unsigned);
extern "C" int cro_target_Battle_compare_000258(void *,void *,unsigned);
extern "C" void cro_target_Battle_clear_08a10c(void *);
extern "C" void cro_target_Battle_notify_089e20(void *,int);
// Batch source.
// CRO file offset 0xc110. Initialize the four selected scene slots.
extern "C" int battle_scene_initialize_slots(void *scene,void *,const unsigned *slots)
{
    cro_target_Battle_slot_08a2bc(static_cast<Byte *>(scene)+68,0,static_cast<unsigned char>(slots[0]));
    cro_target_Battle_slot_08a2bc(static_cast<Byte *>(scene)+68,1,static_cast<unsigned char>(slots[1]));
    cro_target_Battle_slot_08a2bc(static_cast<Byte *>(scene)+68,2,static_cast<unsigned char>(slots[2]));
    cro_target_Battle_slot_08a2bc(static_cast<Byte *>(scene)+68,3,static_cast<unsigned char>(slots[3]));
    return 1;
}
// CRO file offset 0xc1a0. Find an eligible participant and its selection mode.
extern "C" int battle_find_scene_participant(void *state,signed char *slot,Byte *mode)
{
    if(!cro_target_Battle_enabled_08a2a0(field<void *>(state,0)))return 0;
    signed char selected=-1;
    for(Byte i=1;i<4;++i){
        if(i==0||!cro_target_Battle_eligible_08da54(field<void *>(state,0),i))continue;
        void *group=cro_target_Battle_lookup_0916f0(field<void *>(state,12),i);
        void *entry=cro_target_Battle_lookup_091690(group,0);
        if(!field<Byte>(entry,572))continue;
        void *context=field<void *>(state,4);
        int parameter=method<Index>(context,52)(context);
        if(cro_target_Battle_ready_02defc(field<void *>(state,2660),parameter,i,0)){selected=i;break;}
    }
    *slot=selected;
    if(selected>=0){*mode=0;return 1;}
    for(Byte i=1;i<4;++i){
        if(i==0||!cro_target_Battle_eligible_08da54(field<void *>(state,0),i))continue;
        void *group=cro_target_Battle_lookup_0916f0(field<void *>(state,12),i);
        if(cro_target_Battle_count_08f92c(group)!=1)continue;
        void *entry=cro_target_Battle_lookup_091690(group,0);
        if(cro_target_Battle_check_091660(entry)||cro_target_Battle_value_08d8d0(entry)>204800)continue;
        void *context=field<void *>(state,4);
        int parameter=method<Index>(context,52)(context);
        if(cro_target_Battle_ready_02defc(field<void *>(state,2660),parameter,i,2)){selected=i;break;}
    }
    *slot=selected;
    if(selected<0)return 0;
    *mode=2;
    return 1;
}
// CRO file offset 0xc370. Enable the selected participant slot.
extern "C" int battle_scene_enable_slot(void *state,void *,const unsigned *arguments)
{
    unsigned char slot=arguments[0];
    int type=cro_target_Battle_type_08926c(slot);
    void *participant=cro_target_Battle_lookup_08f260(field<void *>(state,0),type);
    if(participant)cro_target_Battle_enable_050054(participant,slot);
    return 1;
}
// CRO file offset 0xc3ac. Set the selected participant slot's active flag.
extern "C" int battle_scene_set_slot_active(void *state,void *,const unsigned *arguments)
{
    unsigned char slot=arguments[0];
    bool active=arguments[1]!=0;
    int type=cro_target_Battle_type_08926c(slot);
    void *participant=cro_target_Battle_lookup_08f260(field<void *>(state,0),type);
    if(participant)cro_target_Battle_enable_04ffec(participant,slot,active);
    return 1;
}
// CRO file offset 0xc3fc. Construct the notification participant scene and its resources.
extern "C" void *battle_construct_notification_scene(Byte *storage,void *battle,void *context,void *configuration,
    Byte *owner,float weight,Vector orientation,unsigned unused,unsigned slot,unsigned kind,unsigned flags,unsigned suppress,void *seed,void *heap)
{
    Byte *base=cro_target_Battle_initialize_08a288(storage+60);
    base=cro_target_Battle_initialize_049eb0(base+8);
    base=cro_target_Battle_initialize_000228(base+60);
    base=cro_target_Battle_initialize_000230(base+2504);
    Byte *records=base+332;
    field<unsigned char>(records,64)=0;
    volatile unsigned *words=reinterpret_cast<volatile unsigned *>(records);
    #pragma unroll(16)
    for(unsigned i=0;i<16;++i)words[i]=0;
    base-=2632;
    Byte *entries=cro_target_Battle_array_000238(base+3224,cro_address_Battle_00c814,152,16);
    base=entries-3224;
    field<int>(entries,2436)=0;field<int>(entries,2440)=0;field<int>(entries,2444)=0;
    field<Byte>(entries,2448)=4;field<Byte>(entries,2450)=0;field<int>(entries,2452)=-1;
    unsigned char selected=slot;
    field<Byte>(base,2706)=selected;
    if(selected<4)cro_address_Battle_00c818[selected]=0;
    else cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(base,4)=heap;
    field<int>(base,8)=0;
    field<Byte>(base,2707)=kind;
    field<void *>(base,12)=owner;
    field<void *>(base,0)=battle;
    field<Byte>(base,2804)=0;
    field<int>(base,2816)=0;field<void *>(base,2820)=configuration;
    field<unsigned short>(base,2684)=0;
    field<Byte>(base,2808)=0;
    field<int>(base,3032)=0;
    field<float>(base,112)=weight;
    field<float>(base,80)=orientation.z;
    field<float>(base,116)=orientation.x;field<float>(base,120)=orientation.y;
    field<void *>(base,2800)=cro_target_Battle_lookup_0916f0(field<void *>(base,12),slot);
    field<void *>(base,2864)=cro_target_Battle_allocate_000240(field<void *>(base,4),6008);
    field<unsigned>(base,52)=field<unsigned>(cro_address_Battle_00c820,8);
    field<unsigned>(base,56)=field<unsigned>(cro_address_Battle_00c820,12);
    field<Byte>(base,2708)=0;field<int>(base,2812)=0;
    field<Byte>(base,2721)&=~8u;
    field<Byte>(base,2713)=0;field<Byte>(base,2709)=0;
    field<unsigned short>(base,2794)=0;field<unsigned short>(base,2796)=0;field<unsigned short>(base,2798)=0;
    field<Byte>(base,2712)=0;
    field<Byte>(base,2721)&=~115u;field<Byte>(base,2722)=0;
    field<int>(base,2680)=0;
    cro_target_Battle_initialize_000248(base+128);
    cro_target_Battle_seed_000250(base+2632,seed);
    field<void *>(base,76)=owner+328;
    field<Byte>(base,2710)=flags;
    field<Byte>(base,37)=0;field<Byte>(base,36)=0;field<Byte>(base,38)&=~63u;
    field<unsigned short>(base,42)=0;field<unsigned short>(base,44)=0;field<unsigned short>(base,46)=0;
    field<unsigned short>(base,48)=0;field<unsigned short>(base,40)=0;
    for(unsigned i=0;i<4;++i)field<unsigned short>(base,3042+2*i)=cro_target_Battle_slot_0dd530(field<void *>(base,0),field<Byte>(base,2706),static_cast<Byte>(i));
    if(field<Byte>(base,2707)==1&&suppress==0){
        ResourceConfig request;
        request.battle=field<void *>(base,0);request.context=context;request.configuration=field<void *>(base,12);
        request.parameter=cro_target_Battle_parameter_0dd3bc(field<void *>(base,0),field<Byte>(base,2706));
        request.seed=seed;
        void *resource=cro_target_Battle_allocate_000210(120,field<void *>(base,4));
        if(resource)resource=cro_target_Battle_construct_0db71c(resource,field<void *>(base,4),&request);
        field<void *>(base,3036)=resource;
    }else field<void *>(base,3036)=0;
    field<int>(base,3056)=0;
    if(field<Byte>(base,2707)==0&&cro_target_Battle_check_0dd478(field<void *>(base,0))){
        void *resource=cro_target_Battle_allocate_000210(3076,field<void *>(base,4));
        if(resource)resource=cro_target_Battle_construct_0ab34c(resource);
        field<void *>(base,28)=resource;
    }else field<void *>(base,28)=0;
    int side=cro_target_Battle_slot_08a280(field<void *>(base,0),field<Byte>(base,2706));
    if(cro_target_Battle_check_08d2d0(field<void *>(base,0),side)){
        void *second=cro_target_Battle_lookup_091690(field<void *>(base,2800),1);
        void *first=cro_target_Battle_lookup_091690(field<void *>(base,2800),0);
        cro_target_Battle_bind_010f80(field<void *>(base,0),first,second);
    }
    void *object=cro_target_Battle_allocate_000210(24,field<void *>(base,4));
    if(object)object=cro_target_Battle_construct_049f04(object,field<void *>(base,0));
    field<void *>(base,2660)=object;
    object=cro_target_Battle_allocate_000210(24,field<void *>(base,4));
    if(object)object=cro_target_Battle_construct_0531b0(object);
    field<void *>(base,2664)=object;
    object=cro_target_Battle_allocate_000210(68,field<void *>(base,4));
    if(object)object=cro_target_Battle_construct_0437fc(object);
    field<void *>(base,2668)=object;
    object=cro_target_Battle_allocate_000210(32,field<void *>(base,4));
    if(object)object=cro_target_Battle_construct_043540(object);
    field<void *>(base,2672)=object;
    object=cro_target_Battle_allocate_000210(16,field<void *>(base,4));
    if(object)object=cro_target_Battle_construct_05b034(object);
    field<void *>(base,2676)=object;
    return base;
}
// CRO file offset 0xc8a0. Resolve and compare a notification payload.
extern "C" int battle_scene_compare_payload(void *state,int mode,void *data,unsigned size)
{
    field<int>(state,20)=0;field<int>(state,24)=0;
    void *payload=0;unsigned length=0;Byte kind;
    switch(mode){
    case 1:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,7,field<unsigned short>(state,6156));break;
    case 2:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,8,field<unsigned short>(state,6156));break;
    case 3:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,9,field<unsigned short>(state,6156));break;
    case 4:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,6,field<unsigned short>(state,6156));break;
    }
    if(length==size&&cro_target_Battle_compare_000258(payload,data,size)==0)return 0;
    return 1;
}
// CRO file offset 0xcad8. Apply notification flags for the selected species.
extern "C" void battle_scene_species_notice_flags(void *state,void *entry)
{
    cro_target_Battle_notify_089e20(field<void *>(state,8),6);
    cro_target_Battle_notify_089e20(field<void *>(state,8),113);
    if(field<unsigned short>(entry,12)==739)cro_target_Battle_notify_089e20(field<void *>(state,8),181);
}


extern "C" int battle_stage_find_scene_participant(void *incoming_state, signed char *incoming_slot, Byte *incoming_mode)
{
    void *state = incoming_state;
    signed char *slot = incoming_slot;
    Byte *mode = incoming_mode;
    __schedule_barrier();

    if(!cro_target_Battle_enabled_08a2a0(field<void *>(state,0)))return 0;
    signed char selected=-1;
    for(Byte i=1;i<4;++i){
        if(i==0||!cro_target_Battle_eligible_08da54(field<void *>(state,0),i))continue;
        void *group=cro_target_Battle_lookup_0916f0(field<void *>(state,12),i);
        void *entry=cro_target_Battle_lookup_091690(group,0);
        if(!field<Byte>(entry,572))continue;
        void *context=field<void *>(state,4);
        int parameter=method<Index>(context,52)(context);
        if(cro_target_Battle_ready_02defc(field<void *>(state,2660),parameter,i,0)){selected=i;break;}
    }
    *slot=selected;
    if(selected>=0){*mode=0;return 1;}
    for(Byte i=1;i<4;++i){
        if(i==0||!cro_target_Battle_eligible_08da54(field<void *>(state,0),i))continue;
        void *group=cro_target_Battle_lookup_0916f0(field<void *>(state,12),i);
        if(cro_target_Battle_count_08f92c(group)!=1)continue;
        void *entry=cro_target_Battle_lookup_091690(group,0);
        if(cro_target_Battle_check_091660(entry)||cro_target_Battle_value_08d8d0(entry)>204800)continue;
        void *context=field<void *>(state,4);
        int parameter=method<Index>(context,52)(context);
        if(cro_target_Battle_ready_02defc(field<void *>(state,2660),parameter,i,2)){selected=i;break;}
    }
    *slot=selected;
    if(selected<0)return 0;
    *mode=2;
    return 1;
}


extern "C" int battle_evaluate_switch_scene_compare_payload(void *state,int mode,void *data,unsigned size)
{
    field<int>(state,20)=0;field<int>(state,24)=0;
    void *payload=0;unsigned length=0;Byte kind;
    const unsigned selection = (mode);
    __schedule_barrier();
    switch(selection){
    case 1:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,7,field<unsigned short>(state,6156));break;
    case 2:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,8,field<unsigned short>(state,6156));break;
    case 3:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,9,field<unsigned short>(state,6156));break;
    case 4:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,6,field<unsigned short>(state,6156));break;
    }
    if(length==size&&cro_target_Battle_compare_000258(payload,data,size)==0)return 0;
    return 1;
}


extern "C" int battle_case_order_scene_compare_payload(void *state,int mode,void *data,unsigned size)
{
    field<int>(state,20)=0;field<int>(state,24)=0;
    void *payload=0;unsigned length=0;Byte kind;
    switch(mode){
    case 4:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,6,field<unsigned short>(state,6156));break;
    
case 3:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,9,field<unsigned short>(state,6156));break;
    
case 2:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,8,field<unsigned short>(state,6156));break;
    
case 1:cro_target_Battle_payload_08a1a4(field<void *>(state,6152),&kind,&payload,&length,7,field<unsigned short>(state,6156));break;
    }
    if(length==size&&cro_target_Battle_compare_000258(payload,data,size)==0)return 0;
    return 1;
}


extern "C" void battle_volatile_repeated_scene_species_notice_flags(void *state,void *entry)
{
    cro_target_Battle_notify_089e20(field<void * volatile>(state,8),6);
    cro_target_Battle_notify_089e20(field<void * volatile>(state,8),113);
    if(field<unsigned short>(entry,12)==739)cro_target_Battle_notify_089e20(field<void * volatile>(state,8),181);
}
