#include <stddef.h>
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct ParticipantItem {
    Byte reserved[12];
    Half item;
};
struct ParticipantSettings {
    Byte reserved[1328];
    Half first_item,second_item,selected_move,item;
};
struct ControllerItems {
    Byte reserved[12];
    ParticipantSettings *settings;
};
extern "C" unsigned cro_target_Battle_testmove_0885ac(void *,unsigned);

// CRO file offset 0x10d98. Store the move selected for the current participant.
extern "C" void battle_refine_store_participant_move(ControllerItems *state,void *participant,unsigned move)
{
    if(cro_target_Battle_testmove_0885ac(participant,move)||move==165)
        state->settings->selected_move=move;
}

struct GroupConfig {
    Byte reserved[1137];
    Byte active[4];
};
struct GroupController {
    Byte reserved[12];
    GroupConfig *config;
    Byte before_group[2670];
    Byte group;
};
extern "C" unsigned cro_target_Battle_getparticipantgroup_089270(unsigned);
extern "C" unsigned cro_target_Battle_getparticipantindex_08966c(unsigned);

// CRO file offset 0x110b0. Mark the participant index in the active group.
extern "C" void battle_refine_mark_active_group_participant(GroupController *state,unsigned participant)
{
    unsigned group=cro_target_Battle_getparticipantgroup_089270(participant);
    __schedule_barrier();
    if(state->group==group){
        unsigned index=cro_target_Battle_getparticipantindex_08966c(participant);
        state->config->active[index]=1;
    }
}
typedef char VerifyGroupOffset[offsetof(GroupController,group)==2686?1:-1];

struct SetupPair {
    unsigned address,adjustment;
};
struct SetupState {
    Byte reserved[2560];
    SetupPair callback;
    Byte before_scene[128];
    void *scene;
};
extern "C" const Byte cro_address_Battle_011574[];
extern "C" void cro_target_Battle_setup_0893d0(void *);

// CRO file offset 0x1154c. Finish the view setup and install the next callback.
extern "C" int battle_refine_controller_finish_setup(SetupState *state)
{
    cro_target_Battle_setup_0893d0(state->scene);
    state->callback=field<SetupPair>(cro_address_Battle_011574,76);
    return 1;
}

struct ConstructedController {
    void *heap,*visual_heap,*network_heap,*config;
    Byte before_init[8];
    Byte initial[2508];
    void *context,*resource,*owner;
    Byte before_slots[72];
    void *first,*second;
    Byte before_system[304];
    void *resources[4];
    void *manager;
    Byte remaining[328];
};
typedef char VerifyControllerContextOffset[offsetof(ConstructedController,context)==2532?1:-1];
typedef char VerifyControllerRecordsOffset[offsetof(ConstructedController,resources)==2928?1:-1];
extern "C" {
void *cro_target_Battle_initialize_000228(void *);
void *cro_target_Battle_initialize_08a288(void *);
void *cro_target_Battle_initialize_0dbd04(void *);
void *cro_target_Battle_initialize_0ab58c(void *);
void *cro_target_Battle_initialize_0dc5ac(void *);
void *cro_target_Battle_allocate_000210(unsigned,void *);
void *cro_target_Battle_construct_087d9c(void *,void *);
void *cro_target_Battle_construct_0582d0(void *);
void *cro_target_Battle_construct_0500b4(void *,void *);
}

// CRO file offset 0x125cc. Construct the controller, its two resources and four participant records.
extern "C" ConstructedController *battle_refine_controller_construct(ConstructedController *state,void *config,void *heap,void *visual_heap,void *network_heap,void *context,void *resource,void *owner)
{
    state->heap=heap;
    state->visual_heap=visual_heap;
    state->network_heap=network_heap;
    state->config=config;
    Byte *base=static_cast<Byte *>(cro_target_Battle_initialize_000228(state->initial))-24;
    ConstructedController *controller=reinterpret_cast<ConstructedController *>(base);
    controller->context=context;
    controller->resource=resource;
    controller->owner=owner;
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
    return reinterpret_cast<ConstructedController *>(base);
}

struct ControllerResource {
    void (**methods)(ControllerResource *);
};
extern "C" void cro_target_Battle_destroy_0dba78(void *);
extern "C" void *cro_target_Battle_destroy_087cc4(void *);
extern "C" void cro_target_Battle_free_000208(void *);

// CRO file offset 0x126b4. Release the controller's participant views and resources.
extern "C" ConstructedController *battle_refine_controller_destroy(ConstructedController *state)
{
    unsigned index=0;
    cro_target_Battle_destroy_0dba78(reinterpret_cast<Byte *>(state)+2640);
    void *empty=0;
    for(;index<4;++index){
        ControllerResource *resource=static_cast<ControllerResource *>(state->resources[index]);
        if(resource){
            resource->methods[1](resource);
            state->resources[index]=empty;
        }
    }
    ControllerResource *manager=static_cast<ControllerResource *>(state->manager);
    if(manager){
        manager->methods[1](manager);
        state->manager=empty;
    }
    void *second=state->second;
    if(second){
        void *storage=cro_target_Battle_destroy_087cc4(second);
        __nop();
        __nop();
        cro_target_Battle_free_000208(storage);
        state->second=empty;
    }
    void *first=state->first;
    if(first){
        void *storage=cro_target_Battle_destroy_087cc4(first);
        __nop();
        __nop();
        cro_target_Battle_free_000208(storage);
        state->first=empty;
    }
    Byte *base=reinterpret_cast<Byte *>(state)+3276;
    __schedule_barrier();
    base-=328;
    __nop();
    __schedule_barrier();
    base-=308;
    __nop();
    __schedule_barrier();
    base-=8;
    __nop();
    __schedule_barrier();
    base-=2632;
    return reinterpret_cast<ConstructedController *>(base);
}

extern "C" int cro_target_Battle_slotvalid_0894e8(unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_setup_08942c(void *,void *,unsigned,unsigned);
struct SlotConfig {
    Byte reserved[101];
    Byte formation;
};
struct SlotController {
    Byte reserved[12];
    SlotConfig *config;
    Byte before_slots[2600];
    void *first,*second;
    Byte before_mode[36];
    Byte mode;
};
typedef char VerifySlotMode[offsetof(SlotController,mode)==2660?1:-1];

// CRO file offset 0x113c4. Advance to the next eligible setup slot.
extern "C" int battle_refine_setup_next_slot(SlotController *state,int *phase)
{
    const int count=8;
    int step=*phase;
    while(step<count){
        Byte slot=step/2;
        unsigned side=step&1;
        bool filled=false;
        if(cro_target_Battle_slotvalid_0894e8(state->mode,state->config->formation,slot)){
            if(side)cro_target_Battle_setup_08942c(state,state->second,slot,1);
            else cro_target_Battle_setup_08942c(state,state->first,slot,0);
            filled=true;
        }
        step=++*phase;
        if(filled)break;
    }
    return step>=count;
}

struct RecordedViewConfig {
    Byte reserved[101];
    Byte formation,unused,recorded;
    Byte before_record[872];
    void *record;
    unsigned extent;
};
struct RecordedViewController {
    Byte reserved[12];
    RecordedViewConfig *config;
    Byte before_mode[2644];
    Byte mode;
    Byte before_slots[43];
    void *slots[4];
    Byte before_recording[228];
    Byte recording[4];
};
typedef char VerifyRecordedView[offsetof(RecordedViewController,recording)==2948?1:-1];
extern "C" void cro_target_Battle_prepare_088184(void *,void *,unsigned);
extern "C" void cro_target_Battle_prepare_088160(void *,void *);
extern "C" void cro_target_Battle_setup_088c3c(void *,void *,unsigned);
extern "C" int cro_target_Battle_ready_088ba0(void *);

// CRO file offset 0x114b0. Load recorded participant view data.
extern "C" int battle_refine_controller_prepare_recorded_view(RecordedViewController *state)
{
    RecordedViewConfig *config=state->config;
    unsigned zero=0;
    (void)*reinterpret_cast<volatile Byte *>(config);
    __schedule_barrier();
    if(config->recorded==1){
        cro_target_Battle_prepare_088184(state->recording,config->record,config->extent);
        for(unsigned i=zero;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(state->mode,state->config->formation,static_cast<Byte>(i)))
                cro_target_Battle_prepare_088160(state->slots[i],state->recording);
        }
    }
    __schedule_barrier();
    cro_target_Battle_setup_088c3c(state,config,zero);
    __schedule_barrier();
    cro_target_Battle_ready_088ba0(state);
    return 1;
}

extern "C" Half battle_read_controller_participant_item(const ParticipantItem *);

// The original item accessor is inlined inside both setters. Keep its
// compiler-emitted body available separately for their matching windows.
extern "C" void battle_refine_store_participant_item(ControllerItems *state,const ParticipantItem *participant)
{
    Half item=battle_read_controller_participant_item(participant);
    state->settings->item=item;
}
extern "C" void battle_refine_store_participant_items(ControllerItems *state,const ParticipantItem *first,const ParticipantItem *second)
{
    Half first_item=battle_read_controller_participant_item(first);
    state->settings->first_item=first_item;
    if(second){
        Half second_item=battle_read_controller_participant_item(second);
        state->settings->second_item=second_item;
    }
}
