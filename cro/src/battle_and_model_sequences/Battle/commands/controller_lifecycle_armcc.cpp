#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
extern "C" int cro_target_Battle_step_00f168(void *,unsigned *);
extern "C" int cro_target_Battle_step_0124a0(void *,unsigned *);
extern "C" int cro_target_Battle_step_012298(void *,unsigned *);
extern "C" void *cro_target_Battle_destroy_0126b4(void *);
extern "C" void cro_target_Battle_free_000208(void *);
extern "C" void cro_target_Battle_heapdestroy_000268(void *);
extern "C" void *cro_target_Battle_heapcreate_000270(void *,int,unsigned,int,int,const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_context_000278(void *);
extern "C" void *cro_target_Battle_construct_0125cc(void *,void *,void *,void *,void *,void *,void *,void *);
extern "C" void cro_target_Battle_initialize_00f048(void *);
extern "C" const Byte cro_address_Battle_00eef4[],cro_address_Battle_00ef28[];
extern "C" void cro_target_Battle_release_000288(void *);
extern "C" void *cro_target_Battle_destroy_08987c(void *);
extern "C" void *cro_target_Battle_destroy_00ebb0(void *);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" int cro_target_Battle_update_00e93c(void *);
extern "C" int cro_target_Battle_ready_08885c(void *);
extern "C" void cro_target_Battle_collect_088854(void *,void *);
extern "C" int cro_target_Battle_slot_089b38(unsigned,unsigned,unsigned);
extern "C" const Byte cro_address_Battle_0101d8[],cro_address_Battle_0103a8[];
struct CallbackScene {Byte phase;Byte padding[3];unsigned progress;};
typedef unsigned (CallbackScene::*SceneCallback)(unsigned *);
extern "C" const SceneCallback cro_address_Battle_00e9d4[];
struct Controller {unsigned reserved;};
typedef int (Controller::*PhaseCallback)(unsigned *);
extern "C" const PhaseCallback cro_address_Battle_00f9bc[],cro_address_Battle_00fd7c[],cro_address_Battle_00fe64[];
struct CallbackPair {unsigned function,adjustment;};
struct Record {unsigned words[11];};
static __forceinline int virtual_ready(void *object,unsigned offset)
{
    return field<int (**)(void *)>(object,0)[offset/4](object);
}
static __forceinline void virtual_destroy(void *object)
{
    field<void (**)(void *)>(object,0)[1](object);
}
static __forceinline void destroy_field(void *state,unsigned offset)
{
    if(field<void *>(state,offset)){
        virtual_destroy(field<void *>(state,offset));
        field<void *>(state,offset)=0;
    }
}
static __forceinline void destroy_slot(void *state,unsigned offset)
{
    if(field<void *>(state,offset)){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_08987c(field<void *>(state,offset)));
        field<void *>(state,offset)=0;
    }
}
template<const PhaseCallback *Table,bool ExtraMode>
static __forceinline int advance_controller(Controller *state,unsigned *phase)
{
    if(*phase==0){
        void *config=field<void *>(state,12);
        if(ExtraMode && field<Byte>(config,101)==2)field<Byte>(state,2690)=2;
        Byte slot=field<Byte>(config,102);
        field<Byte>(state,2686)=slot;
        Byte i;
        for(i=0;i<4;++i)
            if(cro_target_Battle_slot_089b38(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),i)==slot)break;
        field<Byte>(state,2687)=i;
        field<unsigned>(state,2556)=0;
        ++*phase;
        return 0;
    }
    if(*phase>=6)return 1;
    if((state->*Table[*phase])(&field<unsigned>(state,2556))){
        field<unsigned>(state,2556)=0;
        ++*phase;
    }
    return 0;
}
// Batch source.
// CRO file offset 0xe93c.
extern "C" int battle_notification_scene_dispatch(CallbackScene *state)
{
    if(state->phase==41)return 1;
    SceneCallback callback=cro_address_Battle_00e9d4[state->phase];
    if(!callback){cro_target_Battle_assert_000188(0,0,0,0);return 1;}
    unsigned next=(state->*callback)(&state->progress);
    if(state->phase!=next){state->phase=next;state->progress=0;}
    return 0;
}
// CRO file offset 0xec48.
extern "C" int battle_controller_setup_step(void *state)
{
    void *child=field<void *>(state,48);
    if(!child)return 1;
    switch(field<unsigned>(state,56)){
    case 0:
        if(cro_target_Battle_step_00f168(child,&field<unsigned>(state,60))){
            field<unsigned>(state,56)=1;field<unsigned>(state,60)=0;
        }
        break;
    case 1:
        if(cro_target_Battle_step_0124a0(child,&field<unsigned>(state,60))){
            field<unsigned>(state,56)=2;field<unsigned>(state,60)=0;
        }
        break;
    case 2:if(cro_target_Battle_step_012298(child,&field<unsigned>(state,60)))return 1;break;
    }
    return 0;
}
// CRO file offset 0xecec.
extern "C" int battle_controller_release_heaps(void *state)
{
    unsigned zero=0;
    if(field<void *>(state,48)){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_0126b4(field<void *>(state,48)));
        field<void *>(state,48)=0;
    }
    cro_target_Battle_heapdestroy_000268(field<void *>(state,76));
    __schedule_barrier();
    cro_target_Battle_heapdestroy_000268(field<void *>(state,72));
    __schedule_barrier();
    cro_target_Battle_heapdestroy_000268(field<void *>(state,68));
    __schedule_barrier();
    cro_target_Battle_heapdestroy_000268(field<void *>(state,64));
    field<unsigned>(state,52)=zero;
    return 1;
}
// CRO file offset 0xed48.
extern "C" int battle_controller_create_heaps(void *state)
{
    void *heap=field<void *>(state,32);
    void *total=cro_target_Battle_heapcreate_000270(heap,-1,0x02581400,0,0,"BtlTotal");
    field<void *>(state,64)=total;
    field<void *>(state,68)=cro_target_Battle_heapcreate_000270(total,-1,0x14e500,0,0,"BtlSystem");
    field<void *>(state,72)=cro_target_Battle_heapcreate_000270(field<void *>(state,64),-1,0x02400500,0,0,"BtlView");
    field<void *>(state,76)=cro_target_Battle_heapcreate_000270(field<void *>(state,64),-1,0x32500,0,0,"BtlNet");
    if(field<unsigned>(field<void *>(state,52),800)&262144)cro_target_Battle_initialize_00f048(field<void *>(state,52));
    void *child=cro_target_Battle_allocate_000210(0xce8,heap);
    if(child){
        void *context=cro_target_Battle_context_000278(field<void *>(state,40));
        child=cro_target_Battle_construct_0125cc(child,field<void *>(state,52),field<void *>(state,68),field<void *>(state,72),field<void *>(state,76),field<void *>(state,40),context,state);
    }
    field<void *>(state,48)=child;
    return 1;
}
// CRO file offset 0xeec0.
extern "C" void battle_controller_interface_delete(void *state)
{
    void *resource=field<void *>(state,20);
    field<const Byte *>(state,0)=cro_address_Battle_00eef4;
    if(resource){
        cro_target_Battle_release_000288(resource);
        field<void *>(state,20)=0;
    }
    cro_target_Battle_free_000208(state);
}
// CRO file offset 0xeef8.
extern "C" void *battle_controller_interface_destroy(void *state)
{
    void *resource=field<void *>(state,20);
    field<const Byte *>(state,0)=cro_address_Battle_00ef28;
    if(resource){
        cro_target_Battle_release_000288(resource);
        field<void *>(state,20)=0;
    }
    return state;
}
// CRO file offset 0xf654.
extern "C" void battle_controller_add_reward(void *owner,unsigned amount)
{
    void *state=field<void *>(owner,8);
    __schedule_barrier();
    if(!(field<Byte>(state,2692)&8)){
        amount+=field<unsigned>(state,2668);
        field<unsigned>(state,2668)=amount;
        field<unsigned>(state,2668)=amount>99999?99999:amount;
    }
}
// CRO file offset 0xf6c0.
extern "C" void battle_controller_mark_slot(void *state,unsigned slot)
{
    if(slot<4){
        Byte *entry=static_cast<Byte *>(state)+slot;
        __schedule_barrier();
        entry[2612]=1;
    }
}
// CRO file offset 0xf6d8.
extern "C" int battle_controller_release_resources(void *state)
{
    if(field<void *>(state,16)){
        if(!virtual_ready(field<void *>(state,16),12))return 0;
        if(field<void *>(state,16))virtual_destroy(field<void *>(state,16));
        field<void *>(state,16)=0;
    }
    for(unsigned i=0;i<4;++i)destroy_slot(static_cast<Byte *>(state)+4*i,2704);
    for(unsigned i=0;i<4;++i)destroy_slot(static_cast<Byte *>(state)+4*i,2720);
    for(unsigned i=0;i<4;++i)destroy_field(static_cast<Byte *>(state)+4*i,2736);
    if(field<void *>(state,2696)){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_00ebb0(field<void *>(state,2696)));
        field<void *>(state,2696)=0;
    }
    if(field<void *>(state,2700)){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_00ebb0(field<void *>(state,2700)));
        field<void *>(state,2700)=0;
    }
    destroy_field(state,3272);
    return 1;
}
// CRO file offset 0xf81c.
extern "C" unsigned battle_controller_finalize_reward(void *state)
{
    Byte flags=field<Byte>(state,2692);
    if(!(flags&8)){
        unsigned multiplier=field<Byte>(state,3244)?2:1;
        if(field<Byte>(state,3245))multiplier*=2;
        if(multiplier>1){
            field<unsigned>(state,2664)*=multiplier;
            unsigned bonus=field<unsigned>(state,2668)*multiplier;
            field<unsigned>(state,2668)=bonus;
            field<unsigned>(state,2668)=bonus>99999?99999:bonus;
        }
        unsigned total=static_cast<unsigned>(field<unsigned>(state,2664)*field<float>(field<void *>(state,12),804));
        field<unsigned>(state,2664)=total;
        field<unsigned>(state,2664)=total>999999?999999:total;
        field<Byte>(state,2692)=flags|8;
    }
    return field<unsigned>(state,2664);
}
// CRO file offset 0xf8d8.
extern "C" int battle_controller_advance_standard(Controller *state,unsigned *phase)
{
    return advance_controller<cro_address_Battle_00f9bc,false>(state,phase);
}
// CRO file offset 0xfc84.
extern "C" int battle_controller_advance_special(Controller *state,unsigned *phase)
{
    return advance_controller<cro_address_Battle_00fd7c,true>(state,phase);
}
// CRO file offset 0xfd80.
extern "C" int battle_controller_advance_link(Controller *state,unsigned *phase)
{
    return advance_controller<cro_address_Battle_00fe64,false>(state,phase);
}
// CRO file offset 0x10124.
extern "C" void battle_controller_initialize_records(void *state)
{
    const Record &record=field<Record>(cro_address_Battle_0101d8,344);
    field<Record>(state,2752)=record;
    field<Record>(state,2796)=record;
    field<Record>(state,2840)=record;
    field<Record>(state,2884)=record;
}
static __forceinline void install_callback(void *state,unsigned offset)
{
    field<CallbackPair>(state,2544)=field<CallbackPair>(cro_address_Battle_0103a8,offset);
    field<unsigned>(state,2552)=0;
}
// CRO file offset 0x102d4.
extern "C" void battle_controller_select_callback(void *state,void *config)
{
    unsigned type=field<Byte>(config,1);
    if(field<Byte>(config,100)){
        switch(type){
        case 0:install_callback(state,44);return;
        case 1:install_callback(state,52);return;
        case 2:install_callback(state,60);return;
        }
    }else{
        switch(type){
        case 0:install_callback(state,12);return;
        case 1:install_callback(state,field<Byte>(config,101)?28:20);return;
        case 2:install_callback(state,36);return;
        }
    }
    cro_target_Battle_assert_000188(0,0,0,0);
    install_callback(state,12);
}
// CRO file offset 0x10814.
extern "C" void battle_controller_destroy_records(void *state)
{
    for(unsigned i=0;i<4;++i){
        Byte *record=static_cast<Byte *>(state)+44*i;
        destroy_field(record,2752);
        destroy_field(record,2764);
        destroy_field(record,2768);
        destroy_field(record,2756);
        destroy_field(record,2760);
    }
}
// CRO file offset 0x10a60.
extern "C" int battle_controller_poll_notifications(void *state)
{
    unsigned result=0;
    cro_target_Battle_update_00e93c(field<void *>(state,2696));
    for(unsigned i=0;i<4;++i){
        Byte *slot=static_cast<Byte *>(state)+4*i;
        if(field<void *>(slot,2704)&&cro_target_Battle_ready_08885c(field<void *>(slot,2704))){
            cro_target_Battle_collect_088854(field<void *>(slot,2704),&field<unsigned>(state,2632));
            result=1;
        }
    }
    virtual_ready(field<void *>(state,16),24);
    return result;
}
