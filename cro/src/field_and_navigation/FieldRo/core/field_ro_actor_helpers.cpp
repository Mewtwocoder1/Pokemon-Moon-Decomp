#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct EffectState {
    uint8_t reserved[36];
    void *owner;
    void *child;
    void *effect;
    int8_t state;
};
struct Triple { unsigned x,y,z; };
struct Quaternion { unsigned x,y,z,w; };
struct Vector { float x,y,z; };
typedef void (*Change)(void *,void *);
typedef void *(*Allocate)(void *,unsigned);
typedef void (*Method)(void *);
}
extern "C" {
void cro_target_FieldRo_activate_06fe9c(void *,void *);
void cro_target_FieldRo_deactivate_06fbf4(void *,void *);
void cro_target_FieldRo_effect_00188c(void *,void *,void *,unsigned,unsigned,unsigned,int);
void cro_target_FieldRo_clear_000dac(void *,uint8_t);
void *cro_target_FieldRo_context_00048c(void *);
void cro_target_FieldRo_update_00161c(void *,void *);
void cro_target_FieldRo_update_001624(void *,void *);
void *cro_target_FieldRo_base_05a048(void *);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_free_00045c(void *);
void cro_target_FieldRo_rotation_05dc74(Quaternion *,Vector *,float);
void cro_target_FieldRo_multiply_060efc(Quaternion *,Quaternion *,Quaternion *);
void *cro_target_FieldRo_construct_0023dc(void *);
void *cro_target_FieldRo_construct_002398(void *);
extern char cro_address_FieldRo_0409c0, cro_address_FieldRo_040bc8, cro_address_FieldRo_045a98;
extern char cro_address_FieldRo_03a094, cro_address_FieldRo_0787c0, cro_address_FieldRo_078d50;
extern void *cro_address_FieldRo_05c1f4, *cro_address_FieldRo_068474;
}
#ifdef NON_MATCHING
template<int State>
static __forceinline void start_effect(void *object,void *position)
{
    unsigned zero=0;
    cro_target_FieldRo_effect_00188c(field<void *>(object,24),field<void *>(object,28),position,zero,State,zero,-1);
    field<uint8_t>(object,13)=State;
}
static __forceinline void clear_slot(void *object)
{
    unsigned slot=field<unsigned>(object,228);
    if (slot>=32)
        return;
    cro_target_FieldRo_clear_000dac(field<void *>(object,32),slot);
    field<unsigned>(object,228)=32;
    field<uint8_t>(object,268)=0;
    field<uint8_t>(object,269)=0;
    field<uint8_t>(object,271)=0;
    field<float>(object,264)=0.0f;
}
template<Change update>
static __forceinline void update_resource(void *object)
{
    void *context=field<void *>(cro_target_FieldRo_context_00048c(object),36);
    void *member=field<void *>(object,84);
    void *resource;
    if (field<unsigned>(context,264)==0)
        resource=&field<char>(field<void *>(context,4),0x52a1c);
    else
        resource=field<void *>(context,5268);
    update(resource,member);
}
template<char *Table>
static __forceinline void *construct_effect(void *object)
{
    object=cro_target_FieldRo_base_05a048(object);
    field<unsigned>(object,16)=0;
    field<void *>(object,0)=Table;
    void *result=object;
    char *cursor=static_cast<char *>(object)+20;
    field<unsigned>(cursor,0)=0;
    __schedule_barrier();
    cursor+=12;
    field<float>(cursor,0)=0.0f;
    field<float>(cursor,4)=0.0f;
    field<float>(cursor,8)=0.0f;
    return result;
}
template<unsigned Offset,char *Table>
static __forceinline void destroy_effect(void *object)
{
    void *owned=field<void *>(object,Offset);
    field<void *>(object,0)=Table;
    if (owned) {
        cro_target_FieldRo_delete_000184(owned);
        field<void *>(object,Offset)=0;
    }
    __nop();
    cro_target_FieldRo_delete_000184(object);
}
template<unsigned Size,void **Global,void *(*construct)(void *)>
static __forceinline void *create_owned(void *object,void *heap,void *owner)
{
    void *data;
    if (heap) {
        *Global=heap;
        data=field<Allocate>(field<void *>(heap,0),8)(heap,Size);
        if (!data) return 0;
    } else {
        heap=field<void *>(object,4);
        *Global=heap;
        data=field<Allocate>(field<void *>(heap,0),8)(heap,Size);
        if (!data) return 0;
    }
    data=construct(data);
    field<void *>(data,36)=owner ? owner : field<void *>(object,8);
    return data;
}
#endif


// File 0x03c680, text +0x03c500.
extern "C" void field_ro_switch_effect_03c680(EffectState *effect,int state)
{
    if (effect->state == state)
        return;
    effect->state=state;
    if (state)
        cro_target_FieldRo_activate_06fe9c(effect->effect,effect->owner);
    else
        cro_target_FieldRo_deactivate_06fbf4(effect->effect,effect->owner);
}

// File 0x043f80, text +0x043e00.
extern "C" void field_ro_switch_effect_043f80(EffectState *effect,int state)
{
    if (effect->state == state)
        return;
    effect->state=state;
    if (state)
        cro_target_FieldRo_activate_06fe9c(effect->effect,effect->owner);
    else
        cro_target_FieldRo_deactivate_06fbf4(effect->effect,effect->owner);
}

// File 0x04ca58, text +0x04c8d8.
extern "C" void field_ro_switch_effect_04ca58(EffectState *effect,int state)
{
    if (effect->state == state)
        return;
    effect->state=state;
    if (state)
        cro_target_FieldRo_activate_06fe9c(effect->effect,effect->owner);
    else
        cro_target_FieldRo_deactivate_06fbf4(effect->effect,effect->owner);
}

// File 0x04d48c, text +0x04d30c.
extern "C" void field_ro_switch_effect_04d48c(EffectState *effect,int state)
{
    if (effect->state == state)
        return;
    effect->state=state;
    if (state)
        cro_target_FieldRo_activate_06fe9c(effect->effect,effect->owner);
    else
        cro_target_FieldRo_deactivate_06fbf4(effect->effect,effect->owner);
}

#ifdef NON_MATCHING

// File 0x03a5b8, text +0x03a438.
extern "C" void field_ro_start_effect_03a5b8(void *object,void *position)
{
    start_effect<8>(object,position);
}

// File 0x03b754, text +0x03b5d4.
extern "C" void field_ro_start_effect_03b754(void *object,void *position)
{
    start_effect<17>(object,position);
}

// File 0x01dec0, text +0x01dd40.
extern "C" void field_ro_clear_slot_01dec0(void *object)
{
    clear_slot(object);
}

// File 0x066070, text +0x065ef0.
extern "C" void field_ro_clear_slot_066070(void *object)
{
    clear_slot(object);
}

// File 0x02ac58, text +0x02aad8.
extern "C" void field_ro_update_resource_02ac58(void *object)
{
    update_resource<cro_target_FieldRo_update_00161c>(object);
}

// File 0x0858f0, text +0x085770.
extern "C" void field_ro_update_resource_0858f0(void *object)
{
    update_resource<cro_target_FieldRo_update_001624>(object);
}

// File 0x040984, text +0x040804.
extern "C" void * field_ro_construct_effect_040984(void *object)
{
    return construct_effect<&cro_address_FieldRo_0409c0>(object);
}

// File 0x040b8c, text +0x040a0c.
extern "C" void * field_ro_construct_effect_040b8c(void *object)
{
    return construct_effect<&cro_address_FieldRo_040bc8>(object);
}

// File 0x045a5c, text +0x0458dc.
extern "C" void * field_ro_construct_effect_045a5c(void *object)
{
    return construct_effect<&cro_address_FieldRo_045a98>(object);
}

// File 0x03a054, text +0x039ed4.
extern "C" void field_ro_destroy_effect_03a054(void *object)
{
    destroy_effect<332,&cro_address_FieldRo_03a094>(object);
}

// File 0x078780, text +0x078600.
extern "C" void field_ro_destroy_effect_078780(void *object)
{
    destroy_effect<76,&cro_address_FieldRo_0787c0>(object);
}

// File 0x078d10, text +0x078b90.
extern "C" void field_ro_destroy_effect_078d10(void *object)
{
    destroy_effect<32,&cro_address_FieldRo_078d50>(object);
}

// File 0x05c180, text +0x05c000.
extern "C" void * field_ro_create_owned_05c180(void *object,void *heap,void *owner)
{
    return create_owned<124,&cro_address_FieldRo_05c1f4,cro_target_FieldRo_construct_0023dc>(object,heap,owner);
}

// File 0x068400, text +0x068280.
extern "C" void * field_ro_create_owned_068400(void *object,void *heap,void *owner)
{
    return create_owned<116,&cro_address_FieldRo_068474,cro_target_FieldRo_construct_002398>(object,heap,owner);
}

// File 0x06438c, text +0x06420c.
extern "C" void field_ro_clear_owned_children(void *object)
{
    field<Method>(field<void *>(object,0),16)(object);
    for (unsigned i=0; i<field<unsigned>(object,12); ++i) {
        void *child=field<void **>(object,8)[i];
        if (child)
            field<Method>(field<void *>(child,0),4)(child);
        field<void **>(object,8)[i]=0;
    }
    if (field<void *>(object,8)) {
        cro_target_FieldRo_free_00045c(field<void *>(object,8));
        field<void *>(object,8)=0;
    }
}

// File 0x032ae0, text +0x032960.
extern "C" void field_ro_rotate_result_032ae0(void *object,Quaternion *result)
{
    field<unsigned>(result,12)=field<unsigned>(object,68);
    field<Triple>(result,0)=field<Triple>(object,56);
    Vector axis;
    axis.x=0.0f;
    axis.y=1.0f;
    axis.z=0.0f;
    Quaternion rotation,output;
    cro_target_FieldRo_rotation_05dc74(&rotation,&axis,3.1415927410125732f);
    cro_target_FieldRo_multiply_060efc(&output,result,&rotation);
    *result=output;
}

// File 0x032bd4, text +0x032a54.
extern "C" void field_ro_rotate_result_032bd4(void *object,Quaternion *result)
{
    field<unsigned>(result,12)=field<unsigned>(object,68);
    field<Triple>(result,0)=field<Triple>(object,56);
    Vector axis;
    axis.x=0.0f;
    axis.y=1.0f;
    axis.z=0.0f;
    Quaternion rotation,output;
    cro_target_FieldRo_rotation_05dc74(&rotation,&axis,3.1415927410125732f);
    cro_target_FieldRo_multiply_060efc(&output,result,&rotation);
    *result=output;
}

// File 0x032ccc, text +0x032b4c.
extern "C" void field_ro_rotate_result_032ccc(void *object,Quaternion *result)
{
    field<unsigned>(result,12)=field<unsigned>(object,68);
    field<Triple>(result,0)=field<Triple>(object,56);
    Vector axis;
    axis.x=0.0f;
    axis.y=1.0f;
    axis.z=0.0f;
    Quaternion rotation,output;
    cro_target_FieldRo_rotation_05dc74(&rotation,&axis,3.1415927410125732f);
    cro_target_FieldRo_multiply_060efc(&output,result,&rotation);
    *result=output;
}
#endif
