#include "../../../leaf_fields.hpp"
#include <math.h>
using cro::field;
namespace {
struct Vector { float x,y,z; };
struct FloatPair { float x,y; };
struct ResourceParameters { void *heap,*first,*second,*third,*owner,*fourth,*fifth; };
struct ResourcePair { void *first,*second; };
}

// File 0x054784, text +0x054604.
extern "C" bool field_ro_resource_is_available(void *object)
{
    uintptr_t state=field<uintptr_t>(object,16);
    if(!state) state=field<uintptr_t>(object,20);
    if(!state) state=field<uint8_t>(object,37);
    if(state) state=field<uint8_t>(object,36);
    if(!state) return false;
    return state!=2 || field<void *>(object,20)!=0;
}

#ifdef NON_MATCHING
extern "C" {
void cro_target_FieldRo_reset_05d080(void *);
void cro_target_FieldRo_clear_001764(void *);
void cro_target_FieldRo_update_05ce4c(void *,unsigned);
void *cro_target_FieldRo_allocate_000194(unsigned,void *);
void *cro_target_FieldRo_construct_033b58(void *,ResourceParameters *);
void cro_target_FieldRo_attach_06df9c(void *,void *);
void *cro_target_FieldRo_resource_00191c(void *);
float cro_target_FieldRo_value_001924(void *,unsigned,unsigned);
float cro_target_FieldRo_limit_00192c(void *,unsigned,unsigned);
void cro_target_FieldRo_set_059d40(void *,unsigned,float);
void *cro_target_FieldRo_effect_00189c(void *);
void cro_target_FieldRo_release_0018ec(void *);
void cro_target_FieldRo_destroy_000184(void *);
void *cro_target_FieldRo_create_001914(void *,void *);
void cro_target_FieldRo_setup_0018b4(void *,void *,void *,void *,unsigned);
void cro_target_FieldRo_attach_06fe9c(void *,void *);
void cro_target_FieldRo_create_00188c(void *,void *,const void *,unsigned,unsigned,unsigned,int);
void *cro_target_FieldRo_position_00071c(void *);
void cro_target_FieldRo_start_05be00(void *);
void cro_target_FieldRo_finish_05bf90(void *);
void *cro_target_FieldRo_construct_0841d8(void *);
void *cro_target_FieldRo_construct_002364(void *);
void *cro_target_FieldRo_create_01c3dc(void *,uint16_t,void *,void *,void *);
void *cro_target_FieldRo_select_061544(void *,void *);
void cro_target_FieldRo_configure_061414(void *,void *,void *,void *);
}

// File 0x033840, text +0x0336c0.
extern "C" void field_ro_reset_resource_owner(void *object,void *arg)
{
    cro_target_FieldRo_reset_05d080(field<void *>(object,220));
    (void)field<void * volatile>(object,224);
    __nop();
    cro_target_FieldRo_clear_001764(&field<char>(object,148));
    cro_target_FieldRo_clear_001764(&field<char>(object,184));
    field<unsigned>(object,116)=0;
    field<unsigned>(object,112)=0;
    field<unsigned>(object,80)=0;
    field<unsigned>(object,76)=0;
    cro_target_FieldRo_update_05ce4c(object,1);
    field<void (**)(void *,void *)>(object,0)[4](object,arg);
}

// File 0x0353c0, text +0x035240.
extern "C" void field_ro_allocate_view_resource(void *object)
{
    ResourceParameters params;
    params.first=field<void *>(object,28);
    params.second=field<void *>(object,32);
    params.third=field<void *>(object,56);
    params.owner=field<void *>(object,24);
    params.heap=field<void *>(object,60);
    params.fourth=field<void *>(object,64);
    params.fifth=field<void *>(object,44);
    void *resource=cro_target_FieldRo_allocate_000194(252,field<void *>(object,24));
    if(resource) resource=cro_target_FieldRo_construct_033b58(resource,&params);
    field<void *>(object,36)=resource;
    cro_target_FieldRo_attach_06df9c(field<void *>(object,12),resource);
}

// File 0x03baf8, text +0x03b978.
extern "C" void field_ro_advance_resource_value(void *object)
{
    void *resource=cro_target_FieldRo_resource_00191c(field<void *>(object,52));
    if(resource) {
        float value=cro_target_FieldRo_value_001924(resource,0,0);
        if(!(cro_target_FieldRo_limit_00192c(resource,0,0)<=value))
            cro_target_FieldRo_set_059d40(field<void *>(object,52),0,value+1.0f);
    }
}

// File 0x03c7e0, text +0x03c660.
extern "C" void field_ro_initialize_effect_slots(void *object,const void *parameters)
{
    field<Vector>(object,40)=field<Vector>(parameters,16);
    field<void *>(object,16)=field<void *>(parameters,4);
    field<void *>(object,20)=field<void *>(parameters,8);
    for(unsigned i=0;i<3;++i) {
        void *resource=cro_target_FieldRo_allocate_000194(8,field<void *>(field<void *>(object,16),4));
        if(resource) field<unsigned>(resource,0)=0;
        field<void *>(object,24+4*i)=resource;
    }
    field<void *>(object,36)=field<void *>(parameters,12);
}

// File 0x03c9c4, text +0x03c844.
extern "C" bool field_ro_release_effect_slots(void *object)
{
    for(unsigned i=0;i<3;++i) {
        void *&resource=field<void *>(object,24+4*i);
        if(cro_target_FieldRo_effect_00189c(resource))
            cro_target_FieldRo_release_0018ec(cro_target_FieldRo_effect_00189c(resource));
        if(resource) {
            cro_target_FieldRo_destroy_000184(resource);
            resource=0;
        }
    }
    if(field<void *>(object,20) && field<void *>(object,16)) {
        field<void *>(object,20)=0;
        field<void *>(object,16)=0;
    }
    return true;
}

// File 0x0474c8, text +0x047348.
extern "C" void field_ro_load_effect_binding(void *object,void *owner,void *params)
{
    if(!field<void *>(object,8)) {
        field<void *>(object,4)=owner;
        void *resource=cro_target_FieldRo_create_001914(field<void *>(owner,40),field<void *>(params,8));
        field<void *>(object,8)=resource;
        owner=field<void *>(object,4);
        cro_target_FieldRo_setup_0018b4(&field<char>(object,12),field<void *>(owner,40),field<void *>(owner,28),resource,0);
        owner=field<void *>(object,4);
        void *member=field<void *>(field<void *>(owner,32),16);
        field<void (**)(void *,void *)>(member,0)[4](member,field<void *>(object,8));
        cro_target_FieldRo_attach_06fe9c(field<void *>(field<void *>(object,4),36),field<void *>(object,8));
    }
}

// File 0x04b524, text +0x04b3a4.
extern "C" void field_ro_create_effect_if_inactive(void *object)
{
    if(!cro_target_FieldRo_effect_00189c(field<void *>(object,24)) ||
        field<int>(cro_target_FieldRo_effect_00189c(field<void *>(object,24)),4)<=0)
        cro_target_FieldRo_create_00188c(field<void *>(object,20),field<void *>(object,24),&field<char>(object,28),0,20,0,-1);
}

// File 0x04bd08, text +0x04bb88.
extern "C" void field_ro_create_following_effect(void *object)
{
    if(!cro_target_FieldRo_effect_00189c(field<void *>(object,24)) ||
        field<int>(cro_target_FieldRo_effect_00189c(field<void *>(object,24)),4)<=0) {
        void *position=cro_target_FieldRo_position_00071c(field<void *>(object,28));
        cro_target_FieldRo_create_00188c(field<void *>(object,20),field<void *>(object,24),position,0,19,0,-1);
    }
}

// File 0x055ecc, text +0x055d4c.
extern "C" void field_ro_start_resource_transition(void *object,bool active)
{
    field<unsigned>(object,12)=1;
    if(active && field<uint8_t>(object,20)) {
        if(field<uint8_t>(object,4)==0) {
            void *member=field<void *>(object,60);
            if(member && field<uint8_t>(member,16)!=1) field<uint8_t>(member,16)=1;
            field<uint8_t>(object,20)=0;
        } else if(field<uint8_t>(object,4)==1) {
            cro_target_FieldRo_start_05be00(object);
            cro_target_FieldRo_finish_05bf90(object);
        }
    }
}

// File 0x055f3c, text +0x055dbc.
extern "C" void field_ro_allocate_position_state(void *object,const Vector *position,unsigned mode)
{
    if(!field<uint8_t>(object,44)) {
        void *resource=cro_target_FieldRo_allocate_000194(20,field<void *>(object,36));
        if(resource) resource=cro_target_FieldRo_construct_0841d8(resource);
        field<unsigned>(resource,4)=field<unsigned>(position,0);
        field<unsigned>(resource,8)=field<unsigned>(position,4);
        field<unsigned>(resource,12)=field<unsigned>(position,8);
        field<unsigned>(resource,16)=mode;
        field<void *>(object,40)=resource;
        field<uint8_t>(object,44)=4;
    }
}

// File 0x05c118, text +0x05bf98.
extern "C" void field_ro_allocate_scaled_position_state(void *object,const Vector *position,float scale)
{
    if(!field<uint8_t>(object,44)) {
        void *resource=cro_target_FieldRo_allocate_000194(20,field<void *>(object,36));
        if(resource) resource=cro_target_FieldRo_construct_002364(resource);
        field<unsigned>(resource,4)=field<unsigned>(position,0);
        field<unsigned>(resource,8)=field<unsigned>(position,4);
        field<unsigned>(resource,12)=field<unsigned>(position,8);
        field<float>(resource,16)=scale;
        field<void *>(object,40)=resource;
        field<uint8_t>(object,44)=2;
    }
}

// File 0x05bc24, text +0x05baa4.
extern "C" float field_ro_sum_projected_lengths(const Vector *axis,const Vector *first,const Vector *second,const Vector *third)
{
    float a=axis->x*first->x+axis->y*first->y+axis->z*first->z;
    float b=axis->x*second->x+axis->y*second->y+axis->z*second->z;
    float c=third ? fabsf(axis->x*third->x+axis->y*third->y+axis->z*third->z) : 0.0f;
    return fabsf(a)+fabsf(b)+c;
}

// File 0x06247c, text +0x0622fc.
extern "C" void field_ro_initialize_resource_selection(void *object,void *params)
{
    void *owner=field<void *>(params,16);
    field<void *>(object,32)=cro_target_FieldRo_create_01c3dc(field<void *>(params,4),field<uint16_t>(owner,48),field<void *>(owner,44),&field<char>(params,20),&field<char>(params,32));
    void *value=cro_target_FieldRo_select_061544(field<void *>(params,12),field<void *>(params,16));
    cro_target_FieldRo_configure_061414(object,field<void *>(object,32),params,value);
}
#endif
