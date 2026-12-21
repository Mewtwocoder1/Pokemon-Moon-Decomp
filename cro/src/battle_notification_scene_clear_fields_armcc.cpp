#include "battle_notification_scene_init_armcc.cpp"

// CRO file offset 0xc3fc. The constructor keeps its zero initialization value live across member initialization calls.
extern "C" void *battle_construct_notification_scene_fields_1(Byte *storage,void *battle,void *context,void *configuration,
    Byte *owner,float weight,Vector orientation,unsigned unused,unsigned slot,unsigned kind,unsigned flags,unsigned suppress,void *seed,void *heap,unsigned defaults)
{
    Byte *base=cro_target_Battle_initialize_08a288(storage+60);
    base=cro_target_Battle_initialize_049eb0(base+8);
    base=cro_target_Battle_initialize_000228(base+60);
    base=cro_target_Battle_initialize_000230(base+2504);
    Byte *records=base+332;
    field<unsigned char>(records,64)=defaults;
    volatile unsigned *words=reinterpret_cast<volatile unsigned *>(records);
    #pragma unroll(16)
    for(unsigned i=0;i<16;++i)words[i]=0;
    base-=2632;
    Byte *entries=cro_target_Battle_array_000238(base+3224,cro_address_Battle_00c814,152,16);
    base=entries-3224;
    field<int>(entries,2436)=defaults;field<int>(entries,2440)=defaults;field<int>(entries,2444)=defaults;
    field<Byte>(entries,2448)=4;field<Byte>(entries,2450)=defaults;field<int>(entries,2452)=-1;
    unsigned char selected=slot;
    field<Byte>(base,2706)=selected;
    if(selected<4)cro_address_Battle_00c818[selected]=0;
    else cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(base,4)=heap;
    field<int>(base,8)=defaults;
    field<Byte>(base,2707)=kind;
    field<void *>(base,12)=owner;
    field<void *>(base,0)=battle;
    field<Byte>(base,2804)=defaults;
    field<int>(base,2816)=defaults;field<void *>(base,2820)=configuration;
    field<unsigned short>(base,2684)=defaults;
    field<Byte>(base,2808)=defaults;
    field<int>(base,3032)=defaults;
    field<float>(base,112)=weight;
    field<float>(base,80)=orientation.z;
    field<float>(base,116)=orientation.x;field<float>(base,120)=orientation.y;
    field<void *>(base,2800)=cro_target_Battle_lookup_0916f0(field<void *>(base,12),slot);
    field<void *>(base,2864)=cro_target_Battle_allocate_000240(field<void *>(base,4),6008);
    field<unsigned>(base,52)=field<unsigned>(cro_address_Battle_00c820,8);
    field<unsigned>(base,56)=field<unsigned>(cro_address_Battle_00c820,12);
    field<Byte>(base,2708)=defaults;field<int>(base,2812)=defaults;
    field<Byte>(base,2721)&=~8u;
    field<Byte>(base,2713)=defaults;field<Byte>(base,2709)=defaults;
    field<unsigned short>(base,2794)=defaults;field<unsigned short>(base,2796)=defaults;field<unsigned short>(base,2798)=defaults;
    field<Byte>(base,2712)=defaults;
    field<Byte>(base,2721)&=~115u;field<Byte>(base,2722)=defaults;
    field<int>(base,2680)=defaults;
    cro_target_Battle_initialize_000248(base+128);
    cro_target_Battle_seed_000250(base+2632,seed);
    field<void *>(base,76)=owner+328;
    field<Byte>(base,2710)=flags;
    field<Byte>(base,37)=defaults;field<Byte>(base,36)=defaults;field<Byte>(base,38)&=~63u;
    field<unsigned short>(base,42)=defaults;field<unsigned short>(base,44)=defaults;field<unsigned short>(base,46)=defaults;
    field<unsigned short>(base,48)=defaults;field<unsigned short>(base,40)=defaults;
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
    field<int>(base,3056)=defaults;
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

// CRO file offset 0xc3fc. Preserve distinct word and halfword initialization defaults.
extern "C" void *battle_construct_notification_scene_fields_24(Byte *storage,void *battle,void *context,void *configuration,
    Byte *owner,float weight,Vector orientation,unsigned unused,unsigned slot,unsigned kind,unsigned flags,unsigned suppress,void *seed,void *heap,unsigned defaults, unsigned short halfword_default)
{
    Byte *base=cro_target_Battle_initialize_08a288(storage+60);
    base=cro_target_Battle_initialize_049eb0(base+8);
    base=cro_target_Battle_initialize_000228(base+60);
    base=cro_target_Battle_initialize_000230(base+2504);
    Byte *records=base+332;
    field<unsigned char>(records,64)=defaults;
    volatile unsigned *words=reinterpret_cast<volatile unsigned *>(records);
    #pragma unroll(16)
    for(unsigned i=0;i<16;++i)words[i]=0;
    base-=2632;
    Byte *entries=cro_target_Battle_array_000238(base+3224,cro_address_Battle_00c814,152,16);
    base=entries-3224;
    field<int>(entries,2436)=defaults;field<int>(entries,2440)=defaults;field<int>(entries,2444)=defaults;
    field<Byte>(entries,2448)=4;field<Byte>(entries,2450)=defaults;field<int>(entries,2452)=-1;
    unsigned char selected=slot;
    field<Byte>(base,2706)=selected;
    if(selected<4)cro_address_Battle_00c818[selected]=0;
    else cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(base,4)=heap;
    field<int>(base,8)=defaults;
    field<Byte>(base,2707)=kind;
    field<void *>(base,12)=owner;
    field<void *>(base,0)=battle;
    field<Byte>(base,2804)=defaults;
    field<int>(base,2816)=defaults;field<void *>(base,2820)=configuration;
    field<unsigned short>(base,2684)=halfword_default;
    field<Byte>(base,2808)=defaults;
    field<int>(base,3032)=defaults;
    field<float>(base,112)=weight;
    field<float>(base,80)=orientation.z;
    field<float>(base,116)=orientation.x;field<float>(base,120)=orientation.y;
    field<void *>(base,2800)=cro_target_Battle_lookup_0916f0(field<void *>(base,12),slot);
    field<void *>(base,2864)=cro_target_Battle_allocate_000240(field<void *>(base,4),6008);
    field<unsigned>(base,52)=field<unsigned>(cro_address_Battle_00c820,8);
    field<unsigned>(base,56)=field<unsigned>(cro_address_Battle_00c820,12);
    field<Byte>(base,2708)=defaults;field<int>(base,2812)=defaults;
    field<Byte>(base,2721)&=~8u;
    field<Byte>(base,2713)=defaults;field<Byte>(base,2709)=defaults;
    field<unsigned short>(base,2794)=halfword_default;field<unsigned short>(base,2796)=halfword_default;field<unsigned short>(base,2798)=halfword_default;
    field<Byte>(base,2712)=defaults;
    field<Byte>(base,2721)&=~115u;field<Byte>(base,2722)=defaults;
    field<int>(base,2680)=defaults;
    cro_target_Battle_initialize_000248(base+128);
    cro_target_Battle_seed_000250(base+2632,seed);
    field<void *>(base,76)=owner+328;
    field<Byte>(base,2710)=flags;
    field<Byte>(base,37)=defaults;field<Byte>(base,36)=defaults;field<Byte>(base,38)&=~63u;
    field<unsigned short>(base,42)=halfword_default;field<unsigned short>(base,44)=halfword_default;field<unsigned short>(base,46)=halfword_default;
    field<unsigned short>(base,48)=halfword_default;field<unsigned short>(base,40)=halfword_default;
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
    field<int>(base,3056)=defaults;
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
