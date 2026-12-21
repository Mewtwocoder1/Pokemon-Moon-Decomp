#include "battle_controller_bootstrap_armcc.cpp"

// CRO file offset 0xf2f8. Initialize a controller configuration field during bootstrap.
extern "C" int battle_initialize_controller_config_field_at_00f2f8(Controller *state, unsigned *phase)
{
    Byte *flags = &field<Byte>(state,2692);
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
        __schedule_barrier();
        (*flags)&=~187;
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
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))(*flags)&=~4;
        else (*flags)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        Byte *config_region = static_cast<Byte *>(config) + 992;
        field<unsigned>(config_region,0)=0;
        field<Half>(config_region,14)=0;
        field<Half>(config_region,4)=0;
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
        if(field<Byte>(field<void *>(state,12),103)==1 && !((*flags)&128))(*flags)|=128;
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
            (*flags)|=3;return 1;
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
        if((*flags)&1){(*flags)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}

// CRO file offset 0xf310. Initialize a controller configuration field during bootstrap.
extern "C" int battle_initialize_controller_config_field_at_00f310(Controller *state, unsigned *phase)
{
    Byte *flags = &field<Byte>(state,2692);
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
        __schedule_barrier();
        (*flags)&=~187;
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
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))(*flags)&=~4;
        else (*flags)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        Byte *config_region = static_cast<Byte *>(config) + 992;
        field<unsigned>(config_region,0)=0;
        field<Half>(config_region,16)=0;
        field<Half>(config_region,4)=0;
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
        if(field<Byte>(field<void *>(state,12),103)==1 && !((*flags)&128))(*flags)|=128;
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
            (*flags)|=3;return 1;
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
        if((*flags)&1){(*flags)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}

// CRO file offset 0xf314. Initialize a controller configuration field during bootstrap.
extern "C" int battle_initialize_controller_config_field_at_00f314(Controller *state, unsigned *phase)
{
    Byte *flags = &field<Byte>(state,2692);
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
        __schedule_barrier();
        (*flags)&=~187;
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
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))(*flags)&=~4;
        else (*flags)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        Byte *config_region = static_cast<Byte *>(config) + 992;
        field<unsigned>(config_region,0)=0;
        field<Half>(config_region,18)=0;
        field<Half>(config_region,4)=0;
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
        if(field<Byte>(field<void *>(state,12),103)==1 && !((*flags)&128))(*flags)|=128;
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
            (*flags)|=3;return 1;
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
        if((*flags)&1){(*flags)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}

// CRO file offset 0xf318. Initialize a controller configuration field during bootstrap.
extern "C" int battle_initialize_controller_config_field_at_00f318(Controller *state, unsigned *phase)
{
    Byte *flags = &field<Byte>(state,2692);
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
        __schedule_barrier();
        (*flags)&=~187;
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
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))(*flags)&=~4;
        else (*flags)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        Byte *config_region = static_cast<Byte *>(config) + 992;
        field<unsigned>(config_region,0)=0;
        field<Half>(config_region,20)=0;
        field<Half>(config_region,4)=0;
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
        if(field<Byte>(field<void *>(state,12),103)==1 && !((*flags)&128))(*flags)|=128;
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
            (*flags)|=3;return 1;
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
        if((*flags)&1){(*flags)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}

// CRO file offset 0xf31c. Initialize a controller configuration field during bootstrap.
extern "C" int battle_initialize_controller_config_field_at_00f31c(Controller *state, unsigned *phase)
{
    Byte *flags = &field<Byte>(state,2692);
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
        __schedule_barrier();
        (*flags)&=~187;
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
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))(*flags)&=~4;
        else (*flags)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        Byte *config_region = static_cast<Byte *>(config) + 992;
        field<unsigned>(config_region,0)=0;
        field<Half>(config_region,22)=0;
        field<Half>(config_region,4)=0;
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
        if(field<Byte>(field<void *>(state,12),103)==1 && !((*flags)&128))(*flags)|=128;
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
            (*flags)|=3;return 1;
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
        if((*flags)&1){(*flags)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}

// CRO file offset 0xf320. Initialize a controller configuration field during bootstrap.
extern "C" int battle_initialize_controller_config_field_at_00f320(Controller *state, unsigned *phase)
{
    Byte *flags = &field<Byte>(state,2692);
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
        __schedule_barrier();
        (*flags)&=~187;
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
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))(*flags)&=~4;
        else (*flags)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        Byte *config_region = static_cast<Byte *>(config) + 992;
        field<unsigned>(config_region,0)=0;
        field<Half>(config_region,24)=0;
        field<Half>(config_region,4)=0;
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
        if(field<Byte>(field<void *>(state,12),103)==1 && !((*flags)&128))(*flags)|=128;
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
            (*flags)|=3;return 1;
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
        if((*flags)&1){(*flags)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}

// CRO file offset 0xf300. Initialize a controller configuration field during bootstrap.
extern "C" int battle_initialize_controller_config_field_at_00f300(Controller *state, unsigned *phase)
{
    Byte *flags = &field<Byte>(state,2692);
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
        __schedule_barrier();
        (*flags)&=~187;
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
        if(cro_target_Battle_flag_0002c0(field<void *>(field<void *>(state,12),768)))(*flags)&=~4;
        else (*flags)|=4;
        field<SetupCallback>(state,2544)=field<SetupCallback>(cro_address_Battle_00f624,4);
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        field<Byte>(state,3244)=0;
        field<Byte>(state,3245)=0;
        config=field<void *>(state,12);
        Byte *config_region = static_cast<Byte *>(config) + 992;
        field<unsigned>(config_region,0)=0;
        field<Half>(config_region,8)=0;
        field<Half>(config_region,4)=0;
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
        if(field<Byte>(field<void *>(state,12),103)==1 && !((*flags)&128))(*flags)|=128;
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
            (*flags)|=3;return 1;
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
        if((*flags)&1){(*flags)|=2;return 1;}
        cro_target_Battle_prepare_0aa2f4();
        if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002e8(3);
        return 1;
    }
    default:return 0;
    }
    ++*phase;
    return 0;
}
