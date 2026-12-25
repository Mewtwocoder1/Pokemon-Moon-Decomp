#include <stddef.h>
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

extern "C" {
int cro_target_Battle_step_00f168(void *,unsigned *);
int cro_target_Battle_step_0124a0(void *,unsigned *);
int cro_target_Battle_step_012298(void *,unsigned *);
void *cro_target_Battle_destroy_0126b4(void *);
void cro_target_Battle_free_000208(void *);
void cro_target_Battle_heapdestroy_000268(void *);
void cro_target_Battle_release_000288(void *);
extern const Byte cro_address_Battle_00eef4[],cro_address_Battle_00ef28[];
int cro_target_Battle_update_00e93c(void *);
int cro_target_Battle_ready_08885c(void *);
void cro_target_Battle_collect_088854(void *,void *);
}
struct PhaseState {
    unsigned step, progress;
};
struct ControllerOwner {
    Byte reserved[48];
    void *child;
    void *config;
    PhaseState phase;
    void *total_heap,*system_heap,*view_heap,*network_heap;
};

// CRO file offset 0xec48. Advance the controller through its three setup steps.
extern "C" int battle_refine_controller_setup_step(ControllerOwner *owner)
{
    void *child=owner->child;
    if(!child)return 1;
    const unsigned idle=0;
    switch(owner->phase.step){
    case 0:
        if(cro_target_Battle_step_00f168(child,&owner->phase.progress)){
            owner->phase.step=1;
            owner->phase.progress=idle;
        }
        break;
    case 1:
        if(cro_target_Battle_step_0124a0(child,&owner->phase.progress)){
            owner->phase.step=2;
            owner->phase.progress=idle;
        }
        break;
    case 2:
        if(cro_target_Battle_step_012298(child,&owner->phase.progress))return 1;
        break;
    }
    return 0;
}

// CRO file offset 0xecec. Release the child controller and its four heaps.
extern "C" int battle_refine_controller_release_heaps(ControllerOwner *owner)
{
    void *child=owner->child;
    void *empty=0;
    if(child){
        cro_target_Battle_free_000208(cro_target_Battle_destroy_0126b4(child));
        owner->child=empty;
    }
    cro_target_Battle_heapdestroy_000268(owner->network_heap);
    __schedule_barrier();
    cro_target_Battle_heapdestroy_000268(owner->view_heap);
    __schedule_barrier();
    cro_target_Battle_heapdestroy_000268(owner->system_heap);
    __schedule_barrier();
    cro_target_Battle_heapdestroy_000268(owner->total_heap);
    owner->config=empty;
    return 1;
}

struct ControllerInterface {
    const Byte *methods;
    Byte reserved[16];
    void *resource;
};

// CRO file offset 0xeec0. Release an interface and delete its storage.
extern "C" void battle_refine_controller_interface_delete(ControllerInterface *owner)
{
    const Byte *methods=cro_address_Battle_00eef4;
    void *resource=owner->resource;
    __schedule_barrier();
    owner->methods=methods;
    if(resource){
        __schedule_barrier();
        cro_target_Battle_release_000288(resource);
        owner->resource=0;
    }
    cro_target_Battle_free_000208(owner);
}

// CRO file offset 0xeef8. Destroy an interface and return its storage.
extern "C" ControllerInterface *battle_refine_controller_interface_destroy(ControllerInterface *owner)
{
    const Byte *methods=cro_address_Battle_00ef28;
    void *resource=owner->resource;
    __schedule_barrier();
    owner->methods=methods;
    if(resource){
        __schedule_barrier();
        cro_target_Battle_release_000288(resource);
        owner->resource=0;
    }
    return owner;
}

struct Resource {
    void (**methods)(Resource *);
};
struct ControllerRecordWindow {
    Byte reserved[2752];
    Resource *first,*second,*third,*fourth,*fifth;
};

// CRO file offset 0x10814. Destroy the five resources associated with each record.
extern "C" void battle_refine_controller_destroy_records(void *owner)
{
    Resource *empty=0;
    unsigned index=0;
    __schedule_barrier();
    for(;index<4;++index){
        ControllerRecordWindow *record=reinterpret_cast<ControllerRecordWindow *>(static_cast<Byte *>(owner)+44*index);
        Resource *current=record->first;
        if(current){
            current->methods[1](current);
            record->first=empty;
        }
        current=record->fourth;
        if(current){
            current->methods[1](current);
            record->fourth=empty;
        }
        current=record->fifth;
        if(current){
            current->methods[1](current);
            record->fifth=empty;
        }
        current=record->second;
        if(current){
            current->methods[1](current);
            record->second=empty;
        }
        current=record->third;
        if(current){
            current->methods[1](current);
            record->third=empty;
        }
    }
}

struct ControllerNotifications {
    Byte reserved[16];
    Resource *manager;
    Byte before_collection[2612];
    unsigned collection;
    Byte before_scene[60];
    void *scene;
    void *secondary;
    void *slots[4];
};
typedef char VerifyNotificationSlots[offsetof(ControllerNotifications,slots)==2704?1:-1];

// CRO file offset 0x10a60. Poll the four notifications and service the manager.
extern "C" int battle_refine_controller_poll_notifications(ControllerNotifications *owner)
{
    unsigned result=0;
    cro_target_Battle_update_00e93c(owner->scene);
    unsigned *collection=&owner->collection;
    __schedule_barrier();
    for(unsigned i=0;i<4;++i){
        void *slot=owner->slots[i];
        if(slot && cro_target_Battle_ready_08885c(slot)){
            cro_target_Battle_collect_088854(owner->slots[i],collection);
            result=1;
        }
    }
    Resource *manager=owner->manager;
    manager->methods[6](manager);
    return result;
}

