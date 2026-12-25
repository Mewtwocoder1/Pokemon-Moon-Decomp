#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct Vector { float x,y,z; };
struct ParameterWords { unsigned x,y,z; };
struct Entry { unsigned words[13]; };
}
extern "C" {
void cro_target_FieldRo_release_00045c(void *);
void cro_target_FieldRo_finish_00119c(void *);
void *cro_target_FieldRo_allocate_000194(unsigned,void *);
void *cro_target_FieldRo_construct_001534(void *);
__softfp void cro_target_FieldRo_initialize_00079c(void *,void *,void *,void *,float);
}

// File 0x01d1d4, text +0x01d054.
extern "C" void field_ro_release_resource_parameters(void *object)
{
    if(field<void *>(object,20)) {
        if(field<void *>(object,0)) {
            cro_target_FieldRo_release_00045c(field<void *>(object,0));
            field<void *>(object,0)=0;
        }
        void *member=field<void *>(object,12);
        field<float>(object,8)=0.0f;
        field<void *>(object,4)=0;
        if(member) {
            cro_target_FieldRo_release_00045c(member);
            field<void *>(object,12)=0;
        }
        field<void *>(object,16)=0;
        cro_target_FieldRo_finish_00119c(field<void *>(object,20));
        field<void *>(object,20)=0;
    }
}

// File 0x02cfa4, text +0x02ce24.
extern "C" __softfp void field_ro_initialize_allocated_resource(void *object,void *arg,void *heap,void *context,float factor)
{
    void *resource=field<void *>(object,512);
    if(!resource) {
        resource=cro_target_FieldRo_allocate_000194(360,heap);
        if(resource) resource=cro_target_FieldRo_construct_001534(resource);
        field<void *>(object,512)=resource;
        cro_target_FieldRo_initialize_00079c(resource,arg,heap,context,factor);
    }
}

#ifdef NON_MATCHING
extern "C" {
void cro_target_FieldRo_reset_01f388(Entry *);
void cro_target_FieldRo_reset_0017cc(void *);
void cro_target_FieldRo_set_0017d4(void *,unsigned);
void cro_target_FieldRo_rate_0017dc(void *,float);
void cro_target_FieldRo_rate_0017e4(void *,float);
}

// File 0x0024b4, text +0x002334.
extern "C" void field_ro_forward_position_update(void *object,const ParameterWords *position)
{
    void *member=field<void *>(object,20);
    if(member) {
        ParameterWords copy;
        copy.x=position->x;
        copy.y=position->y;
        copy.z=position->z;
        field<void (**)(void *,void *,const ParameterWords *)>(member,0)[3](member,field<void *>(object,12),&copy);
    }
}

// File 0x01ef3c, text +0x01edbc.
extern "C" void field_ro_reset_resource_entries(void *object)
{
    for(unsigned i=0;i<16;++i)
        cro_target_FieldRo_reset_01f388(&field<Entry>(object,20+sizeof(Entry)*i));
}

// File 0x02b438, text +0x02b2b8.
extern "C" bool field_ro_grid_position_from_index(const void *object,unsigned x,unsigned y,Vector *position)
{
    position->x=static_cast<float>(field<unsigned>(object,28)*x);
    position->y=0.0f;
    position->z=static_cast<float>(field<unsigned>(object,28)*y);
    return x<field<unsigned>(object,20) && y<field<unsigned>(object,24);
}

// File 0x0344d8, text +0x034358.
extern "C" void field_ro_reset_view_rates(void *object)
{
    cro_target_FieldRo_reset_0017cc(field<void *>(object,204));
    cro_target_FieldRo_set_0017d4(field<void *>(object,204),0);
    cro_target_FieldRo_rate_0017dc(field<void *>(object,204),1.0f);
    cro_target_FieldRo_rate_0017e4(field<void *>(object,204),1.0f);
}

// File 0x039494, text +0x039314.
extern "C" void field_ro_initialize_position_record(void *object,unsigned id,unsigned length,uint8_t mode)
{
    field<void (**)(void *,void *)>(object,0)[12](object,&field<char>(object,320));
    void *state=&field<char>(object,288);
    field<float>(state,24)=0.0f;
    field<float>(state,12)=0.0f;
    field<float>(state,16)=1.0f;
    field<float>(state,4)=static_cast<float>(length);
    field<uint8_t>(state,20)=mode;
    field<float>(state,0)=0.0f;
    field<unsigned>(state,8)=id;
}
#endif
