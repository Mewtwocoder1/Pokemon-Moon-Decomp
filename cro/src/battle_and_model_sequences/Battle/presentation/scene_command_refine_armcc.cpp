// Battle scene transition, resource lookup, and actor command routines.
#include "../../../leaf_fields.hpp"
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
struct Vec3 { float x,y,z; };
struct ViewModeArguments { unsigned first,second,third; Byte mode,enabled; };
typedef unsigned (*Query)(void *);
typedef unsigned (*IndexedQuery)(void *,unsigned);
typedef void *(*PointerQuery)(void *);
typedef void *(*IndexedPointerQuery)(void *,unsigned);
typedef void (*Action)(void *);
typedef void (*IndexedAction)(void *,unsigned);
typedef const Vec3 *(*PositionQuery)(void *);
template<class T> __forceinline T method(void *scene,unsigned offset)
{
    return field<T>(field<void *>(scene,0),offset);
}
extern "C" {
extern unsigned cro_address_Battle_035c5c,cro_address_Battle_035e78,cro_address_Battle_036998,cro_address_Battle_036aec,cro_address_Battle_036d50;
extern unsigned cro_address_Battle_03803c,cro_address_Battle_038338,cro_address_Battle_0384c0,cro_address_Battle_03850c,cro_address_Battle_038538,cro_address_Battle_0385e0,cro_address_Battle_038780,cro_address_Battle_038b8c;
extern const unsigned cro_address_Battle_035c64[],cro_address_Battle_037f78[];
unsigned cro_target_Battle_alternatetransition_0771c0(void *);
void cro_target_Battle_requestprompt_0785c4(void *,unsigned);
unsigned cro_target_Battle_checkanimation_078044(void *,unsigned);
void cro_target_Battle_startfade_0dbc0c(void *);
void cro_target_Battle_finishfade_0dbc40(void *);
void cro_target_Battle_message_0782a8(void *,unsigned);
int cro_target_Battle_speciesindex_000938(unsigned,unsigned);
void cro_target_Battle_refresh_077198(void *);
const Vec3 *cro_target_Battle_position_07705c(void *);
const Vec3 *cro_target_Battle_origin_076a20(void *);
float cro_target_Battle_angle_000960(float,float);
void cro_target_Battle_resetaction_078664(void *);
void cro_target_Battle_notify_076fbc(void *,unsigned,unsigned,unsigned);
Byte *cro_target_Battle_getresource_000958(void *,unsigned);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
int cro_target_Battle_category_0afd2c(void *);
void cro_target_Battle_setviewmode_000940(void *,unsigned);
void cro_target_Battle_beginviewmode_000970(void *);
unsigned cro_target_Battle_pollviewmode_000978(void *);
void cro_target_Battle_setviewargs_000480(void *,ViewModeArguments *);
unsigned cro_target_Battle_checkviewmode_000450(void *);
void cro_target_Battle_finishviewmode_000458(void *);
void cro_target_Battle_resetactorslot_075958(void *,unsigned,unsigned);
void cro_target_Battle_resetview_076f2c(void *);
unsigned cro_target_Battle_querytransition_000980(unsigned);
void cro_target_Battle_advancescene_077e28(void *,unsigned);
void cro_target_Battle_attachviewactor_000988(void *,void *,void *,unsigned);
void cro_target_Battle_finishviewreset_0755c4(void *);
unsigned cro_target_Battle_scenequery_0af520(void *,unsigned,unsigned);
unsigned cro_target_Battle_pollscene_075530(void *);
void cro_target_Battle_resetactor_0754f0(void *,unsigned);
void cro_target_Battle_resetscene_077c18(void *);
void cro_target_Battle_refreshscene_0754b8(void *);
void cro_target_Battle_updatescene_07548c(void *);
void *cro_target_Battle_audio_000558();
void cro_target_Battle_fade_0008c8(void *,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_audiofinished_0008e0(void *,unsigned);
}
__forceinline void writeMode(unsigned *address,unsigned value)
{
    unsigned previous=*address;
    if(previous!=value) *address=value;
}
__forceinline void *actorAt(void *scene,unsigned index)
{
    return field<void *>(scene,240+index*4);
}

// Scene command refinements.
// CRO file offset 0x35a84.
extern "C" unsigned battle_scene_transition_refined(void *owner)
{
    unsigned *mode=&cro_address_Battle_035c5c;
    __schedule_barrier();
    void *scene=owner;
    writeMode(mode,5196);
    int phase=field<int>(scene,588);
    if(phase>=100) return cro_target_Battle_alternatetransition_0771c0(scene);
    Byte *flags=static_cast<Byte *>(scene)+512;
    const unsigned finished=6, started=2;
    switch(phase) {
    case 0:
        if(flags[154]) {
            cro_target_Battle_requestprompt_0785c4(scene,52);
            field<unsigned>(scene,588)=1;
        } else {
            cro_target_Battle_startfade_0dbc0c(method<PointerQuery>(scene,64)(scene));
            field<unsigned>(scene,588)=started;
        }
        return 0;
    case 1:
        if(!cro_target_Battle_checkanimation_078044(scene,0)) return 0;
        cro_target_Battle_startfade_0dbc0c(method<PointerQuery>(scene,64)(scene));
        field<unsigned>(scene,588)=started;
        return 0;
    case 2: {
        void *participant=method<IndexedPointerQuery>(scene,44)(scene,field<Byte>(scene,534));
        Half species=field<Half>(participant,12);
        __schedule_barrier();
        Byte form=field<Byte>(participant,569);
        int index=cro_target_Battle_speciesindex_000938(species,form);
        if(index<0 || index>=48) index=0;
        cro_target_Battle_message_0782a8(scene,cro_address_Battle_035c64[index]);
        field<unsigned>(scene,588)=3;
        return 0;
    }
    case 3:
        if(!cro_target_Battle_checkanimation_078044(scene,0)) return 0;
        {
            void *actor=actorAt(scene,field<Byte>(scene,534));
            method<IndexedAction>(actor,136)(actor,1);
        }
        cro_target_Battle_finishfade_0dbc40(method<PointerQuery>(scene,64)(scene));
        cro_target_Battle_refresh_077198(field<void *>(scene,216));
        if(flags[154]) field<unsigned>(scene,588)=4;
        else field<unsigned>(scene,588)=finished;
        return 0;
    case 4:
        cro_target_Battle_requestprompt_0785c4(scene,53);
        field<unsigned>(scene,588)=5;
        return 0;
    case 5:
        if(cro_target_Battle_checkanimation_078044(scene,0)) field<unsigned>(scene,588)=finished;
        return 0;
    case 6: return 1;
    default: return 0;
    }
}

// CRO file offset 0x35c78.
extern "C" void battle_order_scene_actors_refined(void *scene)
{
    const Vec3 *origin=cro_target_Battle_position_07705c(field<void *>(scene,180));
    float origin_x=origin->x,origin_y=origin->y,origin_z=origin->z;
    void *actors[4];
    volatile float distances[4];
    int i=0;
#pragma unroll(0)
    for(;i<4;++i) {
        void *actor=actorAt(scene,Byte(i));
        actors[i]=actor;
        if(actor) {
            const Vec3 *position=method<PositionQuery>(actor,12)(actor);
            float x=position->x-origin_x;
            float y=position->y-origin_y;
            float z=position->z-origin_z;
            distances[i]=x*x+y*y+z*z;
        }
    }
    // Empty slots have the original untouched distance storage.
    for(int first=0;first<3;++first) {
        for(int second=first;second<4;++second) {
            float a=distances[first],b=distances[second];
            if(a<b) {
                distances[first]=b;
                distances[second]=a;
                void *actor=actors[second];
                void *other=actors[first];
                actors[first]=actor;
                actors[second]=other;
            }
        }
    }
#pragma unroll(0)
    for(i=0;i<4;++i) {
        void *actor=actors[i];
        if(actor && method<Query>(actor,160)(actor)) {
            void *link=field<void *>(actors[i],160);
            field<Byte>(field<void *>(link,4),312)=i+129;
        }
    }
}

// CRO file offset 0x35e28.
extern "C" void battle_begin_scene_slot_transition_refined(void *owner,unsigned slot,unsigned selection)
{
    unsigned first=slot;
    __schedule_barrier();
    unsigned *mode=&cro_address_Battle_035e78;
    void *scene=owner;
    unsigned second=selection;
    __schedule_barrier();
    writeMode(mode,3425);
    cro_target_Battle_resetaction_078664(scene);
    field<Byte>(scene,534)=first;
    field<Byte>(scene,535)=second;
    __schedule_barrier();
    field<Byte>(scene,536)=second;
    cro_target_Battle_notify_076fbc(scene,first,8,0);
}

// CRO file offset 0x36a50.
extern "C" void battle_start_ready_scene_action_refined(void *owner,unsigned slot,unsigned selection,unsigned action)
{
    unsigned first=slot;
    void *scene=owner;
    unsigned *mode=&cro_address_Battle_036aec;
    unsigned second=selection;
    unsigned request=3013;
    unsigned command=action;
    if(*mode!=request) *mode=request;
    cro_target_Battle_resetaction_078664(scene);
    field<Byte>(scene,534)=first;
    field<Byte>(scene,535)=second;
    Byte *entry=static_cast<Byte *>(scene)+first*4;
    field<Byte>(scene,536)=second;
    field<unsigned>(scene,588)=0;
    void *actor=field<void *>(entry,240);
    if(actor && method<Query>(actor,160)(actor)) {
        actor=field<void *>(entry,240);
        if(method<Query>(actor,132)(actor)) {
            cro_target_Battle_requestprompt_0785c4(scene,command);
            return;
        }
    }
    field<unsigned>(scene,588)=255;
}

// CRO file offset 0x36bcc.
extern "C" void battle_scene_view_angles_refined(void *scene,Vec3 *output)
{
    const float *position=&cro_target_Battle_position_07705c(field<void *>(scene,180))->x;
    const Vec3 *origin=cro_target_Battle_origin_076a20(field<void *>(scene,180));
    float x=*position++;
    float origin_x=origin->x,origin_z=origin->z,origin_y=origin->y;
    float dx=x-origin_x;
    __schedule_barrier();
    float y=*position++,z=*position;
    float dy=y-origin_y,dz=z-origin_z;
    output->x=cro_target_Battle_angle_000960(dy,sqrtf(dx*dx+dz*dz))*1.40625f;
    output->y=cro_target_Battle_angle_000960(dx,dz)*1.40625f;
    output->z=0.0f;
}

// CRO file offset 0x36cc4.
extern "C" unsigned battle_translate_scene_category_refined(void *scene,Byte *selection)
{
    unsigned *mode=&cro_address_Battle_036d50;
    __schedule_barrier();
    writeMode(mode,4122);
    *selection=0;
    int category=cro_target_Battle_category_0afd2c(field<void *>(scene,216));
    switch(category) {
    case 2: *selection=4;return 1;
    case 10:case 11:case 12:case 13:*selection=category-10;return 2;
    case 14:*selection=4;return 3;
    default:return 0;
    }
}

// CRO file offset 0x37dc4.
extern "C" void battle_poll_scene_view_mode_refined(void *state)
{
    const unsigned zero=0,one=1;
    switch(field<unsigned>(state,780)) {
    case 0: return;
    case 1:
        cro_target_Battle_setviewmode_000940(field<void *>(state,188),zero);
        cro_target_Battle_beginviewmode_000970(field<void *>(state,188));
        ++field<unsigned>(state,780);
    case 2:
        if(!cro_target_Battle_pollviewmode_000978(field<void *>(state,188)))return;
        ++field<unsigned>(state,780);
    case 3: {
        ViewModeArguments args;
        args.mode=zero;
        args.first=one;
        args.second=one;
        args.third=one;
        args.enabled=one;
        unsigned mode=field<unsigned>(state,784);
        if(mode!=0) {
            union ModeValues { unsigned words[2]; Byte values[8]; } values;
            values.words[0]=cro_address_Battle_037f78[0];
            values.words[1]=cro_address_Battle_037f78[1];
            args.first=values.values[mode];
            args.second=zero;
            args.third=zero;
            args.enabled=zero;
        } else {
            if(method<PointerQuery>(state,40)(state)) {
                args.first=field<Byte>(method<PointerQuery>(state,40)(state),0);
                args.second=field<Byte>(method<PointerQuery>(state,40)(state),1);
                args.third=field<Byte>(method<PointerQuery>(state,40)(state),2);
                args.mode=field<unsigned>(method<PointerQuery>(state,40)(state),28);
                args.enabled=field<Byte>(method<PointerQuery>(state,40)(state),3);
            } else {
                args.mode=zero;
                args.first=one;
                args.second=one;
                args.third=one;
                args.enabled=one;
            }
        }
        cro_target_Battle_setviewargs_000480(field<void *>(state,188),&args);
        ++field<unsigned>(state,780);
    }
    case 4:
        if(!cro_target_Battle_checkviewmode_000450(field<void *>(state,188)))return;
        cro_target_Battle_finishviewmode_000458(field<void *>(state,188));
        cro_target_Battle_setviewmode_000940(field<void *>(state,188),1);
        field<unsigned>(state,780)=zero;
        return;
    default:return;
    }
}

// CRO file offset 0x37f7c.
extern "C" Byte *battle_find_scene_record_refined(Byte *state,int index)
{
    Byte *table=cro_target_Battle_getresource_000958(state+708,2);
    unsigned signature=field<Half>(table,0);
    Byte *result=0;
    if(signature==17991) {
        int count=field<Half>(table,4);
        unsigned stride=field<Half>(table,6);
        if(count>index) result=table+8+stride*index;
    }
    return result;
}

// CRO file offset 0x38298.
extern "C" void battle_initialize_scene_transition_refined(void *owner,unsigned slot,unsigned transition,unsigned parameter,unsigned first,unsigned second)
{
    void *scene=owner;
    unsigned selected=slot;
    unsigned *mode=&cro_address_Battle_038338;
    __schedule_barrier();
    unsigned first_choice=first,second_choice=second;
    unsigned animation=transition;
    unsigned value=parameter;
    __schedule_barrier();
    writeMode(mode,4772);
    cro_target_Battle_resetaction_078664(scene);
    cro_target_Battle_resetview_076f2c(field<void *>(scene,216));
    field<Byte>(scene,535)=selected;
    field<Byte>(scene,536)=selected;
    field<Byte>(scene,534)=0;
    field<unsigned>(scene,548)=0;
    unsigned duration=cro_target_Battle_querytransition_000980(animation);
    field<unsigned>(scene,556)=duration;
    if(!duration) {
        field<unsigned>(scene,556)=4;
        cro_target_Battle_assert_000188(0,0,0,0);
    }
    field<unsigned>(scene,588)=0;
    field<unsigned>(scene,592)=0;
    field<unsigned>(scene,656)=animation;
    field<unsigned>(scene,660)=value;
    field<Byte>(scene,664)=first_choice;
    field<Byte>(scene,665)=second_choice;
}

// CRO file offset 0x3838c.
extern "C" unsigned battle_poll_scene_queue_reset_refined(void *owner)
{
    void *scene=owner;
    unsigned *mode=&cro_address_Battle_0384c0;
    __schedule_barrier();
    writeMode(mode,5005);
    if(field<Byte>(scene,564)) {
        switch(field<unsigned>(scene,588)) {
        case 0:
            cro_target_Battle_advancescene_077e28(scene,0);
            for(int group=0;group<32;++group) {
                void *queue=field<void *>(scene,340);
                if(field<int>(queue,16)>group) {
                    void **actors=field<void ***>(queue,4)[group];
                    int count=field<int *>(queue,8)[group];
                    if(actors && count>0) {
                        int index=0;
                        do {
                            void *actor=actors[index];
                            method<IndexedAction>(actor,136)(actor,0);
                            void *heap=method<PointerQuery>(scene,324)(scene);
                            cro_target_Battle_attachviewactor_000988(field<void *>(scene,224),heap,actor,0);
                        } while(count>++index);
                    }
                }
            }
            ++field<unsigned>(scene,588);
            return 0;
        case 1:
            if(field<unsigned>(field<void *>(scene,224),56)==0) {
                field<Byte>(scene,564)=0;
                cro_target_Battle_finishviewreset_0755c4(scene);
                return 1;
            }
            return 0;
        default:return 0;
        }
    }
    cro_target_Battle_advancescene_077e28(scene,0);
    return 1;
}

// CRO file offset 0x38514.
extern "C" unsigned battle_forward_scene_query_refined(void *scene,unsigned first,unsigned second)
{
    unsigned *mode=&cro_address_Battle_038538;
    __schedule_barrier();
    writeMode(mode,4112);
    return cro_target_Battle_scenequery_0af520(field<void *>(scene,216),first,second);
}

// CRO file offset 0x38548.
extern "C" unsigned battle_poll_scene_transition_refined(void *owner)
{
    unsigned *mode=&cro_address_Battle_0385e0;
    __schedule_barrier();
    writeMode(mode,5396);
    switch(field<unsigned>(owner,588)) {
    case 0: {
        void *scene=owner;
        writeMode(mode,2909);
        if(!cro_target_Battle_checkanimation_078044(scene,0))return 0;
        cro_target_Battle_advancescene_077e28(scene,0);
        return 1;
    }
    case 100:
        if(cro_target_Battle_pollscene_075530(owner))return 1;
        return 0;
    default:return 0;
    }
}

// CRO file offset 0x38704.
extern "C" void battle_start_selected_scene_actor_animation_refined(void *owner,unsigned actor)
{
    unsigned slot=actor;
    unsigned *mode=&cro_address_Battle_038780;
    void *scene=owner;
    writeMode(mode,3232);
    cro_target_Battle_resetaction_078664(scene);
    field<Byte>(scene,534)=slot;
    void *object=actorAt(scene,slot);
    unsigned phase;
    if(method<Query>(object,132)(object)) {
        cro_target_Battle_requestprompt_0785c4(scene,49);
        phase=0;
    } else if(field<Byte>(actorAt(scene,field<Byte>(scene,534)),219)==0) {
        phase=100;
    } else {
        cro_target_Battle_requestprompt_0785c4(scene,49);
        phase=0;
    }
    field<unsigned>(scene,588)=phase;
}

// CRO file offset 0x38ad0.
extern "C" unsigned battle_poll_scene_reset_audio_refined(void *owner)
{
    unsigned *mode=&cro_address_Battle_038b8c;
    void *scene=owner;
    writeMode(mode,4222);
    switch(field<unsigned>(scene,588)) {
    case 0:
#pragma unroll(0)
        for(int index=0;index<4;++index)
            cro_target_Battle_resetactor_0754f0(field<void *>(scene,216),Byte(index));
        cro_target_Battle_resetscene_077c18(field<void *>(scene,216));
        cro_target_Battle_refreshscene_0754b8(field<void *>(scene,216));
        cro_target_Battle_updatescene_07548c(field<void *>(scene,216));
        cro_target_Battle_advancescene_077e28(scene,0);
        cro_target_Battle_fade_0008c8(cro_target_Battle_audio_000558(),0,1,2);
        field<unsigned>(scene,588)=1;
        return 0;
    case 1:
        return cro_target_Battle_audiofinished_0008e0(cro_target_Battle_audio_000558(),0);
    default:return 0;
    }
}

extern "C" {
extern unsigned cro_address_Battle_039150,cro_address_Battle_03922c,cro_address_Battle_039710,cro_address_Battle_039bc8;
unsigned cro_target_Battle_random_0009b0(unsigned);
void cro_target_Battle_beginactorload_079bdc(void *);
void cro_target_Battle_updateslots_074564(void *);
void cro_target_Battle_resetactoroption_0006d8(void *,unsigned,unsigned);
void cro_target_Battle_setactoroption_0009a0(void *,unsigned,unsigned);
unsigned cro_target_Battle_checkactoroption_0008d8(void *,unsigned);
void cro_target_Battle_queryactorposition_079be8(void *,unsigned,Vec3 *,int *);
}
typedef void (*ActorConfigure)(void *,unsigned,unsigned,unsigned);

// CRO file offset 0x3903c.
extern "C" unsigned battle_swap_actor_slots_refined(void *owner)
{
    unsigned *mode=&cro_address_Battle_039150;
    void *scene=owner;
    __schedule_barrier();
    writeMode(mode,3663);
    unsigned phase=field<unsigned>(scene,588);
    if(phase==1) return 1;
    if(phase!=0) return 0;
    unsigned second=field<Byte>(scene,535);
    unsigned first=field<Byte>(scene,534);
    Byte *second_entry=static_cast<Byte *>(scene)+second*4;
    Byte *first_entry=static_cast<Byte *>(scene)+first*4;
    void *second_actor=field<void *>(second_entry,240);
    void *first_actor=field<void *>(first_entry,240);
    field<void *>(first_entry,240)=second_actor;
    field<void *>(scene,240+4*field<Byte>(scene,535))=first_actor;
    first=field<Byte>(scene,534);
    unsigned first_slot=field<unsigned>(first_actor,184);
    second_actor=actorAt(scene,first);
    unsigned second_slot=field<unsigned>(second_actor,184);
    field<unsigned>(second_actor,184)=first_slot;
    field<unsigned>(actorAt(scene,field<Byte>(scene,535)),184)=second_slot;
    first_entry=static_cast<Byte *>(scene)+first_slot*4;
    second_entry=static_cast<Byte *>(scene)+second_slot*4;
    unsigned first_value=field<unsigned>(first_entry,32);
    unsigned second_value=field<unsigned>(second_entry,32);
    field<unsigned>(second_entry,32)=first_value;
    field<unsigned>(first_entry,32)=second_value;
    first_value=field<unsigned>(first_entry,112);
    second_value=field<unsigned>(second_entry,112);
    field<unsigned>(second_entry,112)=first_value;
    field<unsigned>(first_entry,112)=second_value;
#pragma unroll(0)
    for(int i=0;i<2;++i) {
        Byte *entry=static_cast<Byte *>(scene)+i;
        cro_target_Battle_resetactorslot_075958(scene,entry[534],0);
        void *actor=actorAt(scene,entry[534]);
        method<IndexedAction>(actor,136)(actor,1);
        cro_target_Battle_resetactor_0754f0(field<void *>(scene,216),entry[534]);
    }
    cro_target_Battle_refresh_077198(field<void *>(scene,216));
    ++field<unsigned>(scene,588);
    return 0;
}

// CRO file offset 0x39544.
extern "C" unsigned battle_poll_scene_actor_load_refined(void *owner)
{
    unsigned *mode=&cro_address_Battle_039710;
    void *scene=owner;
    __schedule_barrier();
    writeMode(mode,1808);
    unsigned selected=field<Byte>(scene,534);
    unsigned phase=field<unsigned>(scene,588);
    void *actor=actorAt(scene,selected);
    switch(phase) {
    case 0:
        cro_target_Battle_beginactorload_079bdc(actor);
        ++field<unsigned>(scene,588);
    case 1: {
        if(!method<Query>(actor,212)(actor)) return 0;
        cro_target_Battle_updateslots_074564(scene);
        unsigned argument=method<IndexedQuery>(scene,312)(scene,field<Byte>(scene,534));
        __schedule_barrier();
        unsigned index=field<Byte>(scene,534);
        ActorConfigure configure=method<ActorConfigure>(actor,216);
        configure(actor,argument,field<unsigned>(scene,112+index*4),1);
        method<IndexedAction>(actor,224)(actor,0);
        method<IndexedAction>(actor,136)(actor,0);
        cro_target_Battle_resetactoroption_0006d8(actor,0,0);
        cro_target_Battle_setactoroption_0009a0(actor,1,0);
        cro_target_Battle_resetactorslot_075958(scene,field<Byte>(scene,534),0);
        if(method<Query>(scene,288)(scene)) {
            method<IndexedAction>(actor,136)(actor,1);
            field<unsigned>(scene,588)=3;
        } else {
            if(cro_target_Battle_checkactoroption_0008d8(actor,6)) cro_target_Battle_message_0782a8(scene,989);
            else cro_target_Battle_message_0782a8(scene,988);
            ++field<unsigned>(scene,588);
        }
        return 0;
    }
    case 2:
        if(!cro_target_Battle_checkanimation_078044(scene,0))return 0;
        cro_target_Battle_refresh_077198(field<void *>(scene,216));
        ++field<unsigned>(scene,588);
        return 0;
    case 3:return 1;
    default:return 0;
    }
}

// CRO file offset 0x39890.
extern "C" void battle_randomize_scene_actor_order_refined(void *scene)
{
    unsigned values[4];
    int index=0;
#pragma unroll(0)
    do {
        unsigned random=cro_target_Battle_random_0009b0(100);
        values[index]=random;
        field<Byte>(scene,452+index)=index;
    } while(++index<4);
    for(int first=0;first<3;++first) {
        unsigned *cursor=values;
        int second=0;
        int remaining=4-first;
        Byte *entry=static_cast<Byte *>(scene)+first;
        do {
            unsigned other=*cursor;
            unsigned current=values[first];
            if(current>other) {
                Byte *other_entry=static_cast<Byte *>(scene)+second;
                values[first]=other;
                *cursor=current;
                Byte other_order=field<Byte>(other_entry,452);
                Byte first_order=field<Byte>(entry,452);
                field<Byte>(entry,452)=other_order;
                field<Byte>(other_entry,452)=first_order;
            }
            ++cursor;
            ++second;
        } while(--remaining!=0);
    }
    field<Byte>(scene,460)=1;
    field<unsigned>(scene,464)=0;
}

// CRO file offset 0x3a5cc.
extern "C" void battle_average_scene_actor_positions_refined(void *scene,Vec3 *average,Vec3 *rotation,unsigned target,unsigned same_group)
{
    int count=0;
    const float zero=0;
    average->x=zero;
    average->y=zero;
    average->z=zero;
    rotation->x=zero;
    rotation->y=zero;
    rotation->z=zero;
#pragma unroll(0)
    for(int index=0;index<4;++index) {
        unsigned slot=Byte(index);
        if(method<Query>(scene,124)(scene)!=2) {
            if(!method<IndexedQuery>(scene,144)(scene,slot))continue;
            unsigned target_group=method<IndexedQuery>(scene,376)(scene,target);
            unsigned actor_group=method<IndexedQuery>(scene,376)(scene,slot);
            if(target_group==actor_group && same_group) {}
            else if(target_group==actor_group || same_group) continue;
        } else {
            if(target==slot && same_group) {}
            else if(target==slot || same_group) continue;
            if(!method<IndexedQuery>(scene,144)(scene,slot))continue;
        }
        Vec3 position={zero,zero,zero};
        int angle;
        cro_target_Battle_queryactorposition_079be8(scene,slot,&position,&angle);
        average->x+=position.x;
        ++count;
        average->y+=position.y;
        average->z+=position.z;
    }
    if(count>1) {
        average->x/=float(count);
        average->y/=float(count);
        average->z/=float(count);
    }
    int angle;
    Vec3 position={zero,zero,zero};
    cro_target_Battle_queryactorposition_079be8(scene,target,&position,&angle);
    if(same_group) rotation->y=angle;
    else rotation->y=(angle+180)%360;
}


extern "C" void battle_volatile_repeated_start_ready_scene_action_refined(void *owner,unsigned slot,unsigned selection,unsigned action)
{
    unsigned first=slot;
    void *scene=owner;
    unsigned *mode=&cro_address_Battle_036aec;
    unsigned second=selection;
    unsigned request=3013;
    unsigned command=action;
    if(*mode!=request) *mode=request;
    cro_target_Battle_resetaction_078664(scene);
    field<Byte>(scene,534)=first;
    field<Byte>(scene,535)=second;
    Byte *entry=static_cast<Byte *>(scene)+first*4;
    field<Byte>(scene,536)=second;
    field<unsigned>(scene,588)=0;
    void *actor=field<void * volatile>(entry,240);
    if(actor && method<Query>(actor,160)(actor)) {
        actor=field<void * volatile>(entry,240);
        if(method<Query>(actor,132)(actor)) {
            cro_target_Battle_requestprompt_0785c4(scene,command);
            return;
        }
    }
    field<unsigned>(scene,588)=255;
}
