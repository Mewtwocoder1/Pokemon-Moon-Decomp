#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct AnimationData { void *storage; };
struct Registration {
    void *methods;
    void *owner;
};
typedef void *(*Heap)(void *);
typedef void (*Release)(Registration *);
}
extern "C" {
void *cro_target_FieldRo_allocate_000194(unsigned,void *);
void *cro_target_FieldRo_resource_05936c(void *,unsigned);
void cro_target_FieldRo_init_0001d4(AnimationData *);
void cro_target_FieldRo_set_0001dc(AnimationData *,void *);
void *cro_target_FieldRo_get_0001e4(AnimationData *,unsigned);
void cro_target_FieldRo_destroy_00025c(AnimationData *);
void cro_target_FieldRo_attach_00197c(void *,Registration *,void *,unsigned,unsigned);
extern char cro_address_FieldRo_060c58;
}
template<unsigned Slot>
static __forceinline void attach_animation(void *object,Registration *handle,void *data,unsigned zero)
{
    cro_target_FieldRo_attach_00197c(field<void *>(object,376),handle,data,Slot,zero);
}
// File 0x060358, text +0x0601d8.
extern "C" void field_ro_register_animation_dispatch(void *object,unsigned id,void *owner)
{
    void *heap=field<Heap>(field<void *>(owner,0),52)(owner);
    Registration *handle=static_cast<Registration *>(cro_target_FieldRo_allocate_000194(8,heap));
    if (handle) {
        __schedule_barrier();
        handle->methods=&cro_address_FieldRo_060c58;
        handle->owner=owner;
    }
    AnimationData resource;
    cro_target_FieldRo_init_0001d4(&resource);
    unsigned zero=0;
    switch (id) {
    case 36:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,36));
        attach_animation<9>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 37:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,37));
        attach_animation<10>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 41:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,41));
        attach_animation<11>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 50:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,50));
        attach_animation<18>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 52:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,52));
        attach_animation<19>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 53:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,53));
        attach_animation<20>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 64:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,64));
        attach_animation<28>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 65:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,65));
        attach_animation<29>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 30:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,30));
        attach_animation<30>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 31:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,31));
        attach_animation<31>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 32:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,32));
        attach_animation<32>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 33:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,33));
        attach_animation<33>(object,handle,cro_target_FieldRo_get_0001e4(&resource,2),zero);
        __nop();
        __nop();
        break;
    case 67:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,67));
        attach_animation<35>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 70:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,70));
        attach_animation<36>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        attach_animation<37>(object,handle,cro_target_FieldRo_get_0001e4(&resource,1),zero);
        attach_animation<38>(object,handle,cro_target_FieldRo_get_0001e4(&resource,2),zero);
        attach_animation<39>(object,handle,cro_target_FieldRo_get_0001e4(&resource,3),zero);
        __nop();
        __nop();
        break;
    case 71:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,71));
        attach_animation<40>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        attach_animation<41>(object,handle,cro_target_FieldRo_get_0001e4(&resource,1),zero);
        attach_animation<42>(object,handle,cro_target_FieldRo_get_0001e4(&resource,2),zero);
        attach_animation<43>(object,handle,cro_target_FieldRo_get_0001e4(&resource,3),zero);
        __nop();
        __nop();
        break;
    case 77:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,77));
        attach_animation<44>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 78:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,78));
        attach_animation<45>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 79:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,79));
        attach_animation<46>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 80:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,80));
        attach_animation<47>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 81:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,81));
        attach_animation<48>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 82:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,82));
        attach_animation<49>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 83:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,83));
        attach_animation<50>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        __nop();
        __nop();
        break;
    case 84:
        cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(object,84));
        attach_animation<51>(object,handle,cro_target_FieldRo_get_0001e4(&resource,0),zero);
        break;
    }
    if (handle)
        field<Release>(field<void *>(handle,0),4)(handle);
    cro_target_FieldRo_destroy_00025c(&resource);
}
#endif
