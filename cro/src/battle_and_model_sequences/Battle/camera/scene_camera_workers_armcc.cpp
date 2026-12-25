#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
template <typename T> inline T method(void *object, unsigned offset)
{
    return field<T>(field<void *>(object,0),offset);
}
typedef unsigned (*Query)(void *);
typedef void *(*PointerQuery)(void *);
typedef void *(*IndexedPointerQuery)(void *, unsigned);
typedef void (*Action)(void *);
typedef float (*FloatQuery)(void *);
struct SceneVector { float x,y,z; };
struct CameraTableEntry {
    unsigned data[2];
    float weights[6];
    Byte source, source_position, target, target_position, camera_flag;
    Byte reserved[3];
    unsigned excluded[10];
    unsigned weight;
};
struct CameraBuildArguments {
    void *configuration;
    void *primary;
    void *secondary;
    Byte flags[2];
};
struct CameraRequest {
    unsigned mode, resource, key;
    Byte priority, type;
    Byte padding[2];
    void **destination;
    unsigned reserved[2];
    void *context;
    unsigned size;
    void *first, *second;
    Byte flags;
    Byte alignment[3];
    unsigned trailing[3];
};
extern "C" const Byte cro_address_Battle_03c368[];
extern "C" Byte *cro_target_Battle_initializeviewresource_000ab8(Byte *);
extern "C" void cro_target_Battle_prepareglobalresource_000568();
extern "C" void *cro_target_Battle_getglobalresource_0007b8();
extern "C" void *cro_target_Battle_getrostermember_091690(void *, Byte);
extern "C" unsigned cro_target_Battle_readparticipantvalue_0903c4(void *, unsigned);
extern "C" int cro_target_Battle_percentdivide_000528(int, int);
extern "C" void cro_target_Battle_setcameraactive_073490(void *, unsigned);
extern "C" void cro_target_Battle_resetactors_037324(void *);
extern "C" void cro_target_Battle_advancescene_077e28(void *, unsigned);
extern "C" void cro_target_Battle_releasecameraresource_000288(void *);
extern "C" void cro_target_Battle_requestcameraresources_03c9a8(void *);
extern "C" unsigned cro_target_Battle_pollcameraresource_000740(void *, void **);
extern "C" void cro_target_Battle_setcameraresources_0731c0(void *, void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_getcameratime_000ac8(void *);
extern "C" void cro_target_Battle_resolvecameraposition_03ce68(void *);
extern "C" void cro_target_Battle_setcameratimer_000ad0(void *, unsigned);
extern "C" void cro_target_Battle_activatereadyactors_0369e0(void *);
extern "C" unsigned cro_target_Battle_selectcameraentry_03cd2c(void *);
extern "C" const CameraTableEntry cro_address_Battle_03cab8[];
extern "C" void cro_target_Battle_submitcameraresource_000738(void *, CameraRequest *);
extern "C" const unsigned cro_address_Battle_03ce64[];
extern "C" unsigned cro_target_Battle_randomvalue_0009b0(unsigned);
extern "C" unsigned cro_target_Battle_scoreparty_03c4f0(void *);
extern "C" unsigned cro_target_Battle_choosecameraentry_03d128(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectcameraactors_03cac0(void *, unsigned, unsigned, unsigned);
extern "C" int cro_target_Battle_chooseactor_073130(void *, unsigned, unsigned, unsigned);
extern "C" const CameraTableEntry cro_address_Battle_03cd20[], cro_address_Battle_03d118[], cro_address_Battle_03d304[];
extern "C" const unsigned cro_address_Battle_03d2f8[], cro_address_Battle_03d2fc[];
extern "C" unsigned cro_target_Battle_checkcameramask_03d308(void *, const CameraTableEntry *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_getactorposition_07309c(SceneVector *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_getviewactorposition_072eb0(SceneVector *, void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_testactorview_073068(void *, unsigned);
extern "C" void cro_target_Battle_setcameraposition_072dfc(void *, SceneVector *);
extern "C" Byte *cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" Byte *cro_target_Battle_constructgrouprecords_000238(Byte *, const void *, unsigned, unsigned);
extern "C" const Byte cro_address_Battle_040fac[], cro_address_Battle_040fb4[], cro_address_Battle_040fb8[];
struct SceneResourceRecord { unsigned fields[15]; };
extern "C" SceneResourceRecord cro_address_Battle_041040[];
extern "C" SceneResourceRecord *cro_address_Battle_041044[];
extern "C" unsigned cro_address_Battle_041048[], cro_address_Battle_04104c[];
extern "C" void cro_target_Battle_initializecounter_000628(void *, unsigned);

// Batch source.
// CRO file offset 0x3c294. Construct the scene camera controller and its resource handles.
extern "C" Byte *battle_construct_scene_camera_controller(Byte *storage, const CameraBuildArguments *arguments)
{
    field<const Byte *>(storage,0)=cro_address_Battle_03c368;
    field<void *>(storage,4)=arguments->configuration;
    field<void *>(storage,204)=arguments->primary;
    field<void *>(storage,208)=arguments->secondary;
    storage[212]=arguments->flags[0];
    storage[213]=arguments->flags[1];
    Half *slots=reinterpret_cast<Half *>(storage+300);
    slots[0]=slots[1]=slots[2]=slots[3]=slots[4]=65535;
    for (unsigned index=0; index<14; index+=2) {
        slots[5+index]=65535;
        slots[6+index]=65535;
    }
    storage[338]=0;
    storage[339]=0;
    field<float>(storage,428)=0;
    field<float>(storage,432)=0;
    field<float>(storage,436)=0;
    Byte *base=cro_target_Battle_initializeviewresource_000ab8(storage+708)-708;
    field<void *>(base,8)=field<void *>(field<void *>(base,4),2536);
    cro_target_Battle_prepareglobalresource_000568();
    field<void *>(base,12)=cro_target_Battle_getglobalresource_0007b8();
    field<unsigned>(base,472)=0;
    return base;
}

// CRO file offset 0x3c484. Reset the camera selection, transform and flags.
extern "C" void battle_initialize_camera_selection_fields(void *state)
{
    field<float>(state,116)=0;
    field<float>(state,120)=0;
    field<float>(state,124)=0;
    field<float>(state,128)=0;
    field<float>(state,132)=1;
    field<float>(state,136)=1;
    field<float>(state,140)=1;
    field<Byte>(state,144)=0;
    field<Byte>(state,112)=0;
    field<Byte>(state,24)=0;
    field<Byte>(state,0)=255;
    field<unsigned>(state,4)=~0u;
    field<Byte>(state,8)=255;
    field<unsigned>(state,12)=~0u;
    field<unsigned>(state,20)=~0u;
    field<Byte>(state,25)=0;
    field<unsigned>(state,28)=0;
    field<Byte>(state,16)=1;
}

// CRO file offset 0x3c4f0. Calculate the weaker party's remaining health category.
extern "C" int battle_compute_scene_party_health_category(void *state)
{
    unsigned current[2]={0,0}, maximum[2]={0,0};
    void *controller=field<void *>(state,32);
    void *party=method<PointerQuery>(controller,48)(controller);
    unsigned count=field<Byte>(party,24);
    for (unsigned index=0; index<count; ++index) {
        void *member=cro_target_Battle_getrostermember_091690(party,index);
        maximum[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
        current[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
    }
    controller=field<void *>(state,32);
    party=method<IndexedPointerQuery>(controller,56)(controller,0);
    count=field<Byte>(party,24);
    for (unsigned index=0; index<count; ++index) {
        void *member=cro_target_Battle_getrostermember_091690(party,index);
        maximum[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
        current[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
    }
    controller=field<void *>(state,32);
    if (method<Query>(controller,160)(controller)!=4) {
        controller=field<void *>(state,32);
        party=method<PointerQuery>(controller,52)(controller);
        count=field<Byte>(party,24);
        for (unsigned index=0; index<count; ++index) {
            void *member=cro_target_Battle_getrostermember_091690(party,index);
            maximum[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
            current[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
        }
    }
    controller=field<void *>(state,32);
    if (method<Query>(controller,140)(controller)) {
        controller=field<void *>(state,32);
        party=method<IndexedPointerQuery>(controller,56)(controller,1);
        count=field<Byte>(party,24);
        for (unsigned index=0; index<count; ++index) {
            void *member=cro_target_Battle_getrostermember_091690(party,index);
            maximum[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
            current[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
        }
    }
    int first=cro_target_Battle_percentdivide_000528(current[0]*100,maximum[0]);
    int second=cro_target_Battle_percentdivide_000528(current[1]*100,maximum[1]);
    return 5-(first<second?first:second)/20;
}

// CRO file offset 0x3c784. Update camera resource loading and release phases.
extern "C" void battle_update_camera_resource_phase(void *state)
{
    if (!field<Byte>(state,188)) return;
    const unsigned finished=2;
    const unsigned zero=0;
    switch (field<unsigned>(state,192)) {
    case 0:
        if (field<Byte>(state,189)) {
            field<unsigned>(state,192)=finished;
            return;
        }
        if (field<Byte>(state,25) && field<void *>(state,28)) {
            void *camera=field<void *>(state,28);
            field<SceneVector>(state,116)=*static_cast<SceneVector *>(method<PointerQuery>(camera,12)(camera));
        }
        if (--field<int>(state,196)<0) {
            cro_target_Battle_requestcameraresources_03c9a8(state);
            ++field<unsigned>(state,192);
        }
        return;
    case 1:
        if (!cro_target_Battle_pollcameraresource_000740(field<void *>(field<void *>(state,32),12),&field<void *>(state,200))) return;
        if (!cro_target_Battle_pollcameraresource_000740(field<void *>(field<void *>(state,32),12),&field<void *>(state,204))) return;
        if (field<Byte>(state,189)) {
            field<unsigned>(state,192)=finished;
            return;
        }
        cro_target_Battle_setcameraresources_0731c0(state,field<void *>(state,204),field<void *>(state,200),1);
        if (field<void *>(state,28)) {
            void *camera=field<void *>(state,28);
            method<Action>(camera,4)(camera);
            field<void *>(state,28)=0;
        }
        if (field<void *>(state,208)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,208));
            field<void *>(state,208)=0;
        }
        if (field<void *>(state,212)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,212));
            field<void *>(state,212)=0;
        }
        {
            void *first=field<void *>(state,200), *second=field<void *>(state,204);
            field<void *>(state,200)=0;
            field<void *>(state,204)=0;
            field<void *>(state,208)=first;
            field<void *>(state,212)=second;
        }
        field<unsigned>(state,196)=cro_target_Battle_getcameratime_000ac8(field<void *>(state,52));
        cro_target_Battle_resolvecameraposition_03ce68(state);
        cro_target_Battle_setcameratimer_000ad0(field<void *>(state,52),zero);
        cro_target_Battle_activatereadyactors_0369e0(field<void *>(state,32));
        field<unsigned>(state,192)=zero;
        return;
    case 2:
        if (field<Byte>(state,112)) {
            cro_target_Battle_setcameraactive_073490(state,zero);
            cro_target_Battle_resetactors_037324(field<void *>(state,32));
        }
        cro_target_Battle_advancescene_077e28(field<void *>(state,32),zero);
        if (field<void *>(state,208)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,208));
            field<void *>(state,208)=0;
        }
        if (field<void *>(state,212)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,212));
            field<void *>(state,212)=0;
        }
        if (field<void *>(state,200)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,200));
            field<void *>(state,200)=0;
        }
        if (field<void *>(state,204)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,204));
            field<void *>(state,204)=0;
        }
        if (field<void *>(state,28)) {
            void *camera=field<void *>(state,28);
            method<Action>(camera,4)(camera);
            field<void *>(state,28)=0;
        }
        field<Byte>(state,188)=zero;
        return;
    }
}

// CRO file offset 0x3c9a8. Submit the two camera resource requests for the selected entry.
extern "C" void battle_request_selected_camera_resources(void *state)
{
    unsigned entry=cro_target_Battle_selectcameraentry_03cd2c(state);
    unsigned key=cro_address_Battle_03cab8[entry].data[0];
    CameraRequest request;
    request.key=~0u;
    request.priority=255;
    request.mode=0;
    request.type=16;
    request.destination=0;
    request.reserved[0]=0;
    request.reserved[1]=0;
    request.context=0;
    request.first=0;
    request.trailing[1]=0;
    request.second=0;
    request.flags=0;
    request.trailing[0]=0;
    request.trailing[2]=0;
    request.resource=87;
    request.size=128;
    void *controller=field<void *>(state,32);
    request.context=method<PointerQuery>(controller,336)(controller);
    controller=field<void *>(state,32);
    void *context=method<PointerQuery>(controller,336)(controller);
    request.first=method<PointerQuery>(context,52)(context);
    controller=field<void *>(state,32);
    context=method<PointerQuery>(controller,336)(controller);
    request.second=method<PointerQuery>(context,52)(context);
    request.destination=&field<void *>(state,200);
    request.key=key;
    cro_target_Battle_submitcameraresource_000738(field<void *>(field<void *>(state,32),12),&request);
    request.destination=&field<void *>(state,204);
    request.key=926;
    cro_target_Battle_submitcameraresource_000738(field<void *>(field<void *>(state,32),12),&request);
}

// CRO file offset 0x3cac0. Select the camera source and target actors from the eligible masks.
extern "C" void battle_select_camera_actor_slots(void *state, unsigned entry, unsigned first_mask, unsigned second_mask)
{
    field<Byte>(state,0)=255;
    field<unsigned>(state,4)=~0u;
    field<Byte>(state,8)=255;
    field<unsigned>(state,12)=~0u;
    field<Byte>(state,25)=0;
    const CameraTableEntry &configuration=cro_address_Battle_03cd20[entry];
    unsigned source=configuration.source, target=configuration.target;
    unsigned first_used=0, second_used=0;
    int actor;
    switch (source) {
    case 1: case 3: case 5: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        unsigned mask;
        if (source==1) mask=15;
        else if (source==3) mask=mode==2?14:10;
        else mask=mode==1?5:1;
        actor=cro_target_Battle_chooseactor_073130(state,first_mask,mask,4);
        if (actor!=-1) {
            first_used=1u<<actor;
            field<Byte>(state,0)=actor;
        }
        break;
    }
    case 2: case 4: case 6: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        unsigned mask;
        if (source==2) mask=15;
        else if (source==4) mask=mode==2?14:10;
        else mask=mode==1?5:1;
        actor=cro_target_Battle_chooseactor_073130(state,second_mask,mask,4);
        if (actor!=-1) second_used=1u<<actor;
        field<int>(state,4)=actor;
        break;
    }
    }
    first_mask&=~first_used;
    second_mask&=~second_used;
    switch (target) {
    case 1: case 3: case 5: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        unsigned mask;
        if (source==1) mask=15;
        else if (source==3) mask=mode==2?14:10;
        else if (source==5) mask=mode==1?5:1;
        else return;
        actor=cro_target_Battle_chooseactor_073130(state,first_mask,mask,4);
        if (actor!=-1) {
            field<Byte>(state,25)=1;
            field<Byte>(state,8)=actor;
        }
        return;
    }
    case 2: case 4: case 6: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        actor=-1;
        if (source==2) actor=cro_target_Battle_chooseactor_073130(state,second_mask,15,4);
        else if (source==4) actor=cro_target_Battle_chooseactor_073130(state,second_mask,mode==2?14:10,4);
        else if (source==6) actor=cro_target_Battle_chooseactor_073130(state,second_mask,mode==1?5:1,4);
        field<int>(state,12)=actor;
        field<Byte>(state,25)=1;
        return;
    }
    default: return;
    }
}

// CRO file offset 0x3cd2c. Choose a camera table entry according to party health and actor availability.
extern "C" unsigned battle_choose_scene_camera_entry(void *state)
{
    unsigned health=cro_target_Battle_scoreparty_03c4f0(state);
    unsigned probabilities[6];
    for (unsigned index=0; index<6; ++index)
        probabilities[index]=cro_address_Battle_03ce64[208+index];
    unsigned roll=cro_target_Battle_randomvalue_0009b0(100);
    unsigned category=probabilities[health]>roll?2:1;
    unsigned first_mask=0, second_mask=0;
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(field<void *>(state,32),240+4*static_cast<Byte>(index));
        if (method<Query>(actor,160)(actor) && method<Query>(actor,132)(actor))
            first_mask|=1u<<index;
    }
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(field<void *>(state,32),256+4*index);
        if (method<Query>(actor,160)(actor) && method<Query>(actor,132)(actor))
            second_mask|=1u<<index;
    }
    unsigned entry=cro_target_Battle_choosecameraentry_03d128(state,category,first_mask,second_mask,field<unsigned>(state,20));
    cro_target_Battle_selectcameraactors_03cac0(state,entry,first_mask,second_mask);
    field<unsigned>(state,20)=entry;
    return entry;
}

// CRO file offset 0x3ce68. Resolve the camera offsets, transform and scene scale.
extern "C" void battle_resolve_scene_camera_transform(void *state)
{
    field<float>(state,116)=0;
    field<float>(state,120)=0;
    field<float>(state,124)=0;
    field<float>(state,132)=1;
    field<float>(state,136)=1;
    field<float>(state,140)=1;
    field<Byte>(state,144)=0;
    field<Byte>(state,24)=0;
    SceneVector primary={0,0,0};
    const CameraTableEntry &entry=cro_address_Battle_03d118[field<unsigned>(state,20)];
    unsigned source_position=entry.source_position, target_position=entry.target_position;
    SceneVector positions[2];
    if (field<Byte>(state,0)!=255) {
        unsigned slot=field<Byte>(state,0);
        void *actor=field<void *>(field<void *>(state,32),240+4*slot);
        cro_target_Battle_getactorposition_07309c(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void *>(state,32),216),slot)!=1) field<Byte>(state,144)=1;
        if (field<Byte>(state,25)) {
            cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte>(state,0),source_position);
            primary=positions[0];
        }
    }
    if (field<int>(state,4)!=-1) {
        unsigned slot=field<unsigned>(state,4);
        void *actor=field<void *>(field<void *>(state,32),256+4*slot);
        cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void *>(state,32),216),static_cast<Byte>(slot))!=1) field<Byte>(state,144)=1;
        if (field<Byte>(state,25)) {
            cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,field<unsigned>(state,4),source_position);
            primary=positions[0];
        }
    }
    if (field<Byte>(state,8)!=255) {
        cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte>(state,8),target_position);
        positions[1]=positions[0];
        positions[0]=primary;
        cro_target_Battle_setcameraposition_072dfc(state,positions);
    }
    if (field<int>(state,12)!=-1) {
        cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,field<unsigned>(state,12),target_position);
        positions[1]=positions[0];
        positions[0]=primary;
        cro_target_Battle_setcameraposition_072dfc(state,positions);
    }
    const CameraTableEntry &chosen=cro_address_Battle_03d118[field<unsigned>(state,20)];
    void *controller=field<void *>(state,32);
    unsigned config=method<Query>(controller,120)(controller);
    controller=field<void *>(state,32);
    unsigned mode=method<Query>(controller,124)(controller);
    float weight;
    if (!config && mode==0) weight=chosen.weights[4];
    else if (!config && mode==1) weight=chosen.weights[5];
    else weight=chosen.weights[mode];
    field<float>(state,132)=weight;
    field<float>(state,136)=weight;
    field<float>(state,140)=weight;
    field<Byte>(state,24)=cro_address_Battle_03d118[field<unsigned>(state,20)].camera_flag;
}

// CRO file offset 0x3d128. Select a weighted camera entry matching the actor masks and mode.
extern "C" unsigned battle_select_weighted_camera_entry(void *state, unsigned category, unsigned first_mask, unsigned second_mask, unsigned previous)
{
    if (field<Byte>(state,16)) {
        field<Byte>(state,16)=0;
        return 60;
    }
    unsigned eligible[79];
    unsigned count=0,total=0;
    const unsigned *entries=category==2?cro_address_Battle_03d2fc:cro_address_Battle_03d2f8;
    int amount=category==2?39:40;
    void *controller=field<void *>(state,32);
    unsigned formation=method<Query>(controller,124)(controller);
    for (int index=0; index<amount; ++index) {
        unsigned id=entries[index];
        const CameraTableEntry &entry=cro_address_Battle_03d304[id];
        controller=field<void *>(state,32);
        unsigned config=method<Query>(controller,120)(controller);
        controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        float weight;
        if (!config && mode==0) weight=entry.weights[4];
        else if (!config && mode==1) weight=entry.weights[5];
        else weight=entry.weights[mode];
        if (weight==0 || cro_target_Battle_checkcameramask_03d308(state,&entry,first_mask,second_mask,formation)) continue;
        bool excluded=false;
        if (previous!=~0u) {
            for (int blocked=0; blocked<10; blocked+=2) {
                if (entry.excluded[blocked]==previous || entry.excluded[blocked+1]==previous) {
                    excluded=true;
                    break;
                }
            }
        }
        if (excluded) continue;
        eligible[count++]=id;
        total+=entry.weight;
    }
    if (!count) return 0;
    int roll=cro_target_Battle_randomvalue_0009b0(total);
    unsigned selected=0;
    for (unsigned index=0; index<count; ++index) {
        unsigned id=eligible[index];
        roll-=cro_address_Battle_03d304[id].weight;
        if (roll<0) {
            selected=id;
            break;
        }
    }
    return selected;
}

inline int count_camera_actor_bits(unsigned mask)
{
    int even=0, odd=0;
#pragma unroll(1)
    for (int pair=0; pair<2; ++pair) {
        if (mask&1) ++even;
        mask>>=1;
        if (mask&1) ++odd;
        mask>>=1;
    }
    return even+odd;
}

// CRO file offset 0x3d308. Check whether the camera entry requires more actors than are available.
extern "C" unsigned battle_check_camera_actor_requirements(void *, const CameraTableEntry *entry, unsigned first_mask, unsigned second_mask, unsigned formation)
{
    int first_any=0, second_any=0, first_right=0, first_left=0, second_right=0, second_left=0;
    switch (entry->source) {
    case 1: first_any=1; break;
    case 2: second_any=1; break;
    case 3: first_right=1; break;
    case 4: second_right=1; break;
    case 5: first_left=1; break;
    case 6: second_left=1; break;
    }
    switch (entry->target) {
    case 1: ++first_any; break;
    case 2: ++second_any; break;
    case 3: ++first_right; break;
    case 4: ++second_right; break;
    case 5: ++first_left; break;
    case 6: ++second_left; break;
    }
    if (second_right>0 && count_camera_actor_bits(second_mask&(formation==2?14:10))<second_right) return 1;
    if (second_left>0 && count_camera_actor_bits(second_mask&(formation==1?5:1))<second_left) return 1;
    if (first_right>0 && count_camera_actor_bits(first_mask&(formation==2?14:10))<first_right) return 1;
    if (first_left>0 && count_camera_actor_bits(first_mask&(formation==1?5:1))<first_left) return 1;
    if (first_any>0 && count_camera_actor_bits(first_mask)-first_left-first_right<first_any) return 1;
    if (second_any>0 && count_camera_actor_bits(second_mask)-second_left-second_right<second_any) return 1;
    return 0;
}

// CRO file offset 0x3e3f0. Release all camera resources and their controller.
extern "C" void battle_release_scene_camera_resources(void *state)
{
    if (field<void *>(state,208)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,208));
        field<void *>(state,208)=0;
    }
    if (field<void *>(state,212)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,212));
        field<void *>(state,212)=0;
    }
    if (field<void *>(state,200)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,200));
        field<void *>(state,200)=0;
    }
    if (field<void *>(state,204)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,204));
        field<void *>(state,204)=0;
    }
    if (field<void *>(state,28)) {
        void *camera=field<void *>(state,28);
        method<Action>(camera,4)(camera);
        field<void *>(state,28)=0;
    }
}

// CRO file offset 0x40ea8. Construct the view group collections and initialize their transforms.
extern "C" Byte *battle_construct_view_group_collections(Byte *storage, unsigned context)
{
    Byte *base=cro_target_Battle_initializegroup_0717e4(storage);
    base=cro_target_Battle_constructgrouprecords_000238(base+64,cro_address_Battle_040fac,16,3);
    for (int index=0; index<12; ++index) field<float>(base,4*index)=0;
    base=cro_target_Battle_constructgrouprecords_000238(base+48,cro_address_Battle_040fb4,64,2);
    base=cro_target_Battle_constructgrouprecords_000238(base+128,cro_address_Battle_040fb8,48,2);
    base=cro_target_Battle_initializegroup_0717e4(base+96);
    base=cro_target_Battle_constructgrouprecords_000238(base+64,cro_address_Battle_040fb4,64,2);
    base=cro_target_Battle_constructgrouprecords_000238(base+128,cro_address_Battle_040fb8,48,2);
    base=cro_target_Battle_initializegroup_0717e4(base+96);
    base=cro_target_Battle_constructgrouprecords_000238(base+64,cro_address_Battle_040fb4,64,2);
    base=cro_target_Battle_constructgrouprecords_000238(base+128,cro_address_Battle_040fb8,48,2);
    base=cro_target_Battle_constructgrouprecords_000238(base+128,cro_address_Battle_040fb4,64,4)-944;
    field<unsigned>(base,1208)=context;
    field<Byte>(base,1204)=0;
    return base;
}

// CRO file offset 0x40fbc. Clear the global scene resource table and initialize the allocation counter.
extern "C" void battle_clear_scene_resource_table()
{
    for (unsigned index=0; index<211; ++index) {
        SceneResourceRecord &record=cro_address_Battle_041040[index];
        for (unsigned word=0; word<15; ++word) record.fields[word]=0;
        cro_address_Battle_041044[index]=&record;
    }
    cro_address_Battle_041048[1]=0;
    cro_address_Battle_041048[2]=0;
    cro_address_Battle_041048[3]=0;
    cro_address_Battle_04104c[0]=0;
    cro_target_Battle_initializecounter_000628(cro_address_Battle_04104c+1,192);
}


extern "C" void battle_capture_select_camera_actor_slots(void *incoming_state, unsigned incoming_entry, unsigned incoming_first_mask, unsigned incoming_second_mask)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned entry = incoming_entry;
    __schedule_barrier();
    unsigned first_mask = incoming_first_mask;
    __schedule_barrier();
    unsigned second_mask = incoming_second_mask;
    __schedule_barrier();

    field<Byte>(state,0)=255;
    field<unsigned>(state,4)=~0u;
    field<Byte>(state,8)=255;
    field<unsigned>(state,12)=~0u;
    field<Byte>(state,25)=0;
    const CameraTableEntry &configuration=cro_address_Battle_03cd20[entry];
    unsigned source=configuration.source, target=configuration.target;
    unsigned first_used=0, second_used=0;
    int actor;
    switch (source) {
    case 1: case 3: case 5: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        unsigned mask;
        if (source==1) mask=15;
        else if (source==3) mask=mode==2?14:10;
        else mask=mode==1?5:1;
        actor=cro_target_Battle_chooseactor_073130(state,first_mask,mask,4);
        if (actor!=-1) {
            first_used=1u<<actor;
            field<Byte>(state,0)=actor;
        }
        break;
    }
    case 2: case 4: case 6: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        unsigned mask;
        if (source==2) mask=15;
        else if (source==4) mask=mode==2?14:10;
        else mask=mode==1?5:1;
        actor=cro_target_Battle_chooseactor_073130(state,second_mask,mask,4);
        if (actor!=-1) second_used=1u<<actor;
        field<int>(state,4)=actor;
        break;
    }
    }
    first_mask&=~first_used;
    second_mask&=~second_used;
    switch (target) {
    case 1: case 3: case 5: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        unsigned mask;
        if (source==1) mask=15;
        else if (source==3) mask=mode==2?14:10;
        else if (source==5) mask=mode==1?5:1;
        else return;
        actor=cro_target_Battle_chooseactor_073130(state,first_mask,mask,4);
        if (actor!=-1) {
            field<Byte>(state,25)=1;
            field<Byte>(state,8)=actor;
        }
        return;
    }
    case 2: case 4: case 6: {
        void *controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        actor=-1;
        if (source==2) actor=cro_target_Battle_chooseactor_073130(state,second_mask,15,4);
        else if (source==4) actor=cro_target_Battle_chooseactor_073130(state,second_mask,mode==2?14:10,4);
        else if (source==6) actor=cro_target_Battle_chooseactor_073130(state,second_mask,mode==1?5:1,4);
        field<int>(state,12)=actor;
        field<Byte>(state,25)=1;
        return;
    }
    default: return;
    }
}


extern "C" int battle_stage_compute_scene_party_health_category(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    unsigned current[2]={0,0}, maximum[2]={0,0};
    void *controller=field<void *>(state,32);
    void *party=method<PointerQuery>(controller,48)(controller);
    unsigned count=field<Byte>(party,24);
    for (unsigned index=0; index<count; ++index) {
        void *member=cro_target_Battle_getrostermember_091690(party,index);
        maximum[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
        current[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
    }
    controller=field<void *>(state,32);
    party=method<IndexedPointerQuery>(controller,56)(controller,0);
    count=field<Byte>(party,24);
    for (unsigned index=0; index<count; ++index) {
        void *member=cro_target_Battle_getrostermember_091690(party,index);
        maximum[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
        current[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
    }
    controller=field<void *>(state,32);
    if (method<Query>(controller,160)(controller)!=4) {
        controller=field<void *>(state,32);
        party=method<PointerQuery>(controller,52)(controller);
        count=field<Byte>(party,24);
        for (unsigned index=0; index<count; ++index) {
            void *member=cro_target_Battle_getrostermember_091690(party,index);
            maximum[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
            current[0]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
        }
    }
    controller=field<void *>(state,32);
    if (method<Query>(controller,140)(controller)) {
        controller=field<void *>(state,32);
        party=method<IndexedPointerQuery>(controller,56)(controller,1);
        count=field<Byte>(party,24);
        for (unsigned index=0; index<count; ++index) {
            void *member=cro_target_Battle_getrostermember_091690(party,index);
            maximum[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
            current[1]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
        }
    }
    int first=cro_target_Battle_percentdivide_000528(current[0]*100,maximum[0]);
    int second=cro_target_Battle_percentdivide_000528(current[1]*100,maximum[1]);
    return 5-(first<second?first:second)/20;
}

extern "C" void battle_stage_resolve_scene_camera_transform(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    field<float>(state,116)=0;
    field<float>(state,120)=0;
    field<float>(state,124)=0;
    field<float>(state,132)=1;
    field<float>(state,136)=1;
    field<float>(state,140)=1;
    field<Byte>(state,144)=0;
    field<Byte>(state,24)=0;
    SceneVector primary={0,0,0};
    const CameraTableEntry &entry=cro_address_Battle_03d118[field<unsigned>(state,20)];
    unsigned source_position=entry.source_position, target_position=entry.target_position;
    SceneVector positions[2];
    if (field<Byte>(state,0)!=255) {
        unsigned slot=field<Byte>(state,0);
        void *actor=field<void *>(field<void *>(state,32),240+4*slot);
        cro_target_Battle_getactorposition_07309c(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void *>(state,32),216),slot)!=1) field<Byte>(state,144)=1;
        if (field<Byte>(state,25)) {
            cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte>(state,0),source_position);
            primary=positions[0];
        }
    }
    if (field<int>(state,4)!=-1) {
        unsigned slot=field<unsigned>(state,4);
        void *actor=field<void *>(field<void *>(state,32),256+4*slot);
        cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,slot,source_position);
        field<SceneVector>(state,116)=positions[0];
        field<float>(state,128)=(360.0f-method<FloatQuery>(actor,88)(actor))*3.14159274f*0.0055555557f;
        if (cro_target_Battle_testactorview_073068(field<void *>(field<void *>(state,32),216),static_cast<Byte>(slot))!=1) field<Byte>(state,144)=1;
        if (field<Byte>(state,25)) {
            cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,field<unsigned>(state,4),source_position);
            primary=positions[0];
        }
    }
    if (field<Byte>(state,8)!=255) {
        cro_target_Battle_getactorposition_07309c(&positions[0],state,field<Byte>(state,8),target_position);
        positions[1]=positions[0];
        positions[0]=primary;
        cro_target_Battle_setcameraposition_072dfc(state,positions);
    }
    if (field<int>(state,12)!=-1) {
        cro_target_Battle_getviewactorposition_072eb0(&positions[0],state,field<unsigned>(state,12),target_position);
        positions[1]=positions[0];
        positions[0]=primary;
        cro_target_Battle_setcameraposition_072dfc(state,positions);
    }
    const CameraTableEntry &chosen=cro_address_Battle_03d118[field<unsigned>(state,20)];
    void *controller=field<void *>(state,32);
    unsigned config=method<Query>(controller,120)(controller);
    controller=field<void *>(state,32);
    unsigned mode=method<Query>(controller,124)(controller);
    float weight;
    if (!config && mode==0) weight=chosen.weights[4];
    else if (!config && mode==1) weight=chosen.weights[5];
    else weight=chosen.weights[mode];
    field<float>(state,132)=weight;
    field<float>(state,136)=weight;
    field<float>(state,140)=weight;
    field<Byte>(state,24)=cro_address_Battle_03d118[field<unsigned>(state,20)].camera_flag;
}

extern "C" void battle_stage_update_camera_resource_phase(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if (!field<Byte>(state,188)) return;
    const unsigned finished=2;
    const unsigned zero=0;
    switch (field<unsigned>(state,192)) {
    case 0:
        if (field<Byte>(state,189)) {
            field<unsigned>(state,192)=finished;
            return;
        }
        if (field<Byte>(state,25) && field<void *>(state,28)) {
            void *camera=field<void *>(state,28);
            field<SceneVector>(state,116)=*static_cast<SceneVector *>(method<PointerQuery>(camera,12)(camera));
        }
        if (--field<int>(state,196)<0) {
            cro_target_Battle_requestcameraresources_03c9a8(state);
            ++field<unsigned>(state,192);
        }
        return;
    case 1:
        if (!cro_target_Battle_pollcameraresource_000740(field<void *>(field<void *>(state,32),12),&field<void *>(state,200))) return;
        if (!cro_target_Battle_pollcameraresource_000740(field<void *>(field<void *>(state,32),12),&field<void *>(state,204))) return;
        if (field<Byte>(state,189)) {
            field<unsigned>(state,192)=finished;
            return;
        }
        cro_target_Battle_setcameraresources_0731c0(state,field<void *>(state,204),field<void *>(state,200),1);
        if (field<void *>(state,28)) {
            void *camera=field<void *>(state,28);
            method<Action>(camera,4)(camera);
            field<void *>(state,28)=0;
        }
        if (field<void *>(state,208)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,208));
            field<void *>(state,208)=0;
        }
        if (field<void *>(state,212)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,212));
            field<void *>(state,212)=0;
        }
        {
            void *first=field<void *>(state,200), *second=field<void *>(state,204);
            field<void *>(state,200)=0;
            field<void *>(state,204)=0;
            field<void *>(state,208)=first;
            field<void *>(state,212)=second;
        }
        field<unsigned>(state,196)=cro_target_Battle_getcameratime_000ac8(field<void *>(state,52));
        cro_target_Battle_resolvecameraposition_03ce68(state);
        cro_target_Battle_setcameratimer_000ad0(field<void *>(state,52),zero);
        cro_target_Battle_activatereadyactors_0369e0(field<void *>(state,32));
        field<unsigned>(state,192)=zero;
        return;
    case 2:
        if (field<Byte>(state,112)) {
            cro_target_Battle_setcameraactive_073490(state,zero);
            cro_target_Battle_resetactors_037324(field<void *>(state,32));
        }
        cro_target_Battle_advancescene_077e28(field<void *>(state,32),zero);
        if (field<void *>(state,208)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,208));
            field<void *>(state,208)=0;
        }
        if (field<void *>(state,212)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,212));
            field<void *>(state,212)=0;
        }
        if (field<void *>(state,200)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,200));
            field<void *>(state,200)=0;
        }
        if (field<void *>(state,204)) {
            cro_target_Battle_releasecameraresource_000288(field<void *>(state,204));
            field<void *>(state,204)=0;
        }
        if (field<void *>(state,28)) {
            void *camera=field<void *>(state,28);
            method<Action>(camera,4)(camera);
            field<void *>(state,28)=0;
        }
        field<Byte>(state,188)=zero;
        return;
    }
}

extern "C" unsigned battle_stage_choose_scene_camera_entry(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    unsigned health=cro_target_Battle_scoreparty_03c4f0(state);
    unsigned probabilities[6];
    for (unsigned index=0; index<6; ++index)
        probabilities[index]=cro_address_Battle_03ce64[208+index];
    unsigned roll=cro_target_Battle_randomvalue_0009b0(100);
    unsigned category=probabilities[health]>roll?2:1;
    unsigned first_mask=0, second_mask=0;
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(field<void *>(state,32),240+4*static_cast<Byte>(index));
        if (method<Query>(actor,160)(actor) && method<Query>(actor,132)(actor))
            first_mask|=1u<<index;
    }
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(field<void *>(state,32),256+4*index);
        if (method<Query>(actor,160)(actor) && method<Query>(actor,132)(actor))
            second_mask|=1u<<index;
    }
    unsigned entry=cro_target_Battle_choosecameraentry_03d128(state,category,first_mask,second_mask,field<unsigned>(state,20));
    cro_target_Battle_selectcameraactors_03cac0(state,entry,first_mask,second_mask);
    field<unsigned>(state,20)=entry;
    return entry;
}

extern "C" void battle_stage_release_scene_camera_resources(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if (field<void *>(state,208)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,208));
        field<void *>(state,208)=0;
    }
    if (field<void *>(state,212)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,212));
        field<void *>(state,212)=0;
    }
    if (field<void *>(state,200)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,200));
        field<void *>(state,200)=0;
    }
    if (field<void *>(state,204)) {
        cro_target_Battle_releasecameraresource_000288(field<void *>(state,204));
        field<void *>(state,204)=0;
    }
    if (field<void *>(state,28)) {
        void *camera=field<void *>(state,28);
        method<Action>(camera,4)(camera);
        field<void *>(state,28)=0;
    }
}
