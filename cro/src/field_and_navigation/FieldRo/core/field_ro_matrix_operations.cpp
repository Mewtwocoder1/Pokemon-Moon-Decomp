#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct Matrix { float row[3][4]; };
struct Vector { float x,y,z; };
struct Quaternion { float x,y,z,w; };
typedef void (*Method)(void *);
typedef void (*SetFrame)(void *,unsigned,unsigned,float);
}
extern "C" {
void cro_target_FieldRo_rotationx_0704d0(Matrix *,float);
void cro_target_FieldRo_rotationy_070560(Matrix *,float);
void cro_target_FieldRo_rotationz_0705f0(Matrix *,float);
void cro_target_FieldRo_multiply_070468(Matrix *,const Matrix *,const Matrix *);
void cro_target_FieldRo_set_00038c(void *,unsigned,unsigned);
void cro_target_FieldRo_configure_000394(void *,unsigned,unsigned,unsigned,unsigned);
bool cro_target_FieldRo_busy_000344(void *,unsigned,unsigned);
float cro_target_FieldRo_frame_00034c(void *,unsigned,unsigned);
void cro_target_FieldRo_setmodel_0004cc(void *,unsigned,unsigned);
void cro_target_FieldRo_transition_06ec8c(void *,unsigned);
unsigned cro_target_FieldRo_model_06e83c(void *);
void cro_target_FieldRo_start_0005dc(void *);
void cro_target_FieldRo_stop_0005e4(void *);
void cro_target_FieldRo_animation_00083c(void *,uint8_t,float);
void *cro_target_FieldRo_query_00074c(unsigned);
void *cro_target_FieldRo_alt_0006e4(unsigned);
void cro_target_FieldRo_setup_0008e4(void *,void *);
void cro_target_FieldRo_assert_0001fc(const char *,unsigned,int,const char *);
unsigned cro_target_FieldRo_status_0863f8(void *);
void cro_target_FieldRo_notify_001014(void *,unsigned);
}


// File 0x004d84, text +0x004c04.
extern "C" void field_ro_rotation_004d84(Matrix *result,float x,float y,float z)
{
    Matrix product,first,middle,last;
    cro_target_FieldRo_rotationz_0705f0(&last,z);
    cro_target_FieldRo_rotationy_070560(&middle,y);
    cro_target_FieldRo_rotationx_0704d0(&first,x);
    cro_target_FieldRo_multiply_070468(&product,&first,&middle);
    cro_target_FieldRo_multiply_070468(result,&product,&last);
}

// File 0x004dec, text +0x004c6c.
extern "C" void field_ro_rotation_004dec(Matrix *result,float x,float y,float z)
{
    Matrix product,first,middle,last;
    cro_target_FieldRo_rotationy_070560(&last,y);
    cro_target_FieldRo_rotationz_0705f0(&middle,z);
    cro_target_FieldRo_rotationx_0704d0(&first,x);
    cro_target_FieldRo_multiply_070468(&product,&first,&middle);
    cro_target_FieldRo_multiply_070468(result,&product,&last);
}

// File 0x004e54, text +0x004cd4.
extern "C" void field_ro_rotation_004e54(Matrix *result,float x,float y,float z)
{
    Matrix product,first,middle,last;
    cro_target_FieldRo_rotationz_0705f0(&last,z);
    cro_target_FieldRo_rotationx_0704d0(&middle,x);
    cro_target_FieldRo_rotationy_070560(&first,y);
    cro_target_FieldRo_multiply_070468(&product,&first,&middle);
    cro_target_FieldRo_multiply_070468(result,&product,&last);
}

// File 0x004ebc, text +0x004d3c.
extern "C" void field_ro_rotation_004ebc(Matrix *result,float x,float y,float z)
{
    Matrix product,first,middle,last;
    cro_target_FieldRo_rotationx_0704d0(&last,x);
    cro_target_FieldRo_rotationz_0705f0(&middle,z);
    cro_target_FieldRo_rotationy_070560(&first,y);
    cro_target_FieldRo_multiply_070468(&product,&first,&middle);
    cro_target_FieldRo_multiply_070468(result,&product,&last);
}

// File 0x004f20, text +0x004da0.
extern "C" void field_ro_rotation_004f20(Matrix *result,float x,float y,float z)
{
    Matrix product,first,middle,last;
    cro_target_FieldRo_rotationy_070560(&last,y);
    cro_target_FieldRo_rotationx_0704d0(&middle,x);
    cro_target_FieldRo_rotationz_0705f0(&first,z);
    cro_target_FieldRo_multiply_070468(&product,&first,&middle);
    cro_target_FieldRo_multiply_070468(result,&product,&last);
}

// File 0x006a5c, text +0x0068dc.
extern "C" void field_ro_read_position_xz(Vector *result,void *object)
{
    result->x=0.0f;
    result->y=0.0f;
    result->z=0.0f;
    if (field<void *>(object,44)) {
        field<unsigned>(result,0)=field<unsigned>(field<void *>(object,44),16);
        field<unsigned>(result,8)=field<unsigned>(field<void *>(object,44),20);
    }
}

// File 0x00d988, text +0x00d808.
extern "C" unsigned field_ro_play_script_animation(void *context,const void *args)
{
    void *state=field<void *>(field<void *>(context,68),148);
    uint8_t id=field<unsigned>(args,4);
    cro_target_FieldRo_animation_00083c(field<void *>(field<void *>(state,36),88),id,1.0f);
    return 0;
}

// File 0x00e008, text +0x00de88.
extern "C" unsigned field_ro_set_script_resource(void *context,const void *args)
{
    void *state=field<void *>(field<void *>(context,68),144);
    unsigned alternate=field<unsigned>(args,4);
    float value=field<float>(args,8);
    void *resource=cro_target_FieldRo_query_00074c(10);
    if (alternate) resource=cro_target_FieldRo_alt_0006e4(10);
    field<void *>(state,592)=resource;
    field<float>(state,596)=value;
    return 1;
}

// File 0x0147c8, text +0x014648.
extern "C" unsigned field_ro_query_script_actor_status(void *context,const void *args)
{
    void *actor=field<void *>(field<void *>(field<void *>(field<void *>(context,68),148),52),84);
    if (actor) return cro_target_FieldRo_status_0863f8(actor);
    cro_target_FieldRo_assert_0001fc(0,0,0,0);
    return 0;
}

#ifdef NON_MATCHING

// File 0x006488, text +0x006308.
extern "C" void field_ro_advance_animation_state(void *object)
{
    if (field<uint8_t>(object,236)==1) {
        if (!cro_target_FieldRo_busy_000344(field<void *>(object,32),0,31)) {
            field<float>(object,240)=cro_target_FieldRo_frame_00034c(field<void *>(object,32),0,31);
            void *actor=field<void *>(object,32);
            field<SetFrame>(field<void *>(actor,0),72)(actor,0,31,0.0f);
            field<uint8_t>(object,236)=2;
        }
    } else if (field<uint8_t>(object,236)==0) {
        void *child=field<void *>(object,68);
        if (child)
            field<Method>(field<void *>(child,0),12)(child);
    }
}

// File 0x0067f0, text +0x006670.
extern "C" void field_ro_configure_movement(void *object,unsigned a,unsigned b,unsigned c)
{
    cro_target_FieldRo_set_00038c(&field<char>(object,48),b,1);
    cro_target_FieldRo_configure_000394(&field<char>(object,48),0,a,b,c);
}

// File 0x006984, text +0x006804.
extern "C" void field_ro_copy_transform_flags(void *object,const void *params)
{
    void *data=field<void *>(field<void *>(object,32),4);
    field<unsigned>(data,120)|=1;
    void *dest=&field<char>(data,32);
    field<unsigned>(dest,0)=field<unsigned>(params,0);
    field<unsigned>(dest,4)=field<unsigned>(params,4);
    field<unsigned>(dest,8)=field<unsigned>(params,8);
    field<unsigned>(dest,12)=field<unsigned>(params,12);
    field<unsigned>(dest,16)=field<unsigned>(params,16);
    field<unsigned>(dest,20)=field<unsigned>(params,20);
    field<Quaternion>(dest,24)=field<Quaternion>(params,24);
}

// File 0x00881c, text +0x00869c.
extern "C" void field_ro_advance_model_state(void *object)
{
    unsigned state=field<unsigned>(object,20);
    if (state==1) {
        void *actor=field<void *>(field<void *>(object,4),32);
        if (field<int>(object,36)>=1065353216) {
            field<unsigned>(object,20)=2;
            cro_target_FieldRo_setmodel_0004cc(actor,0,0);
            cro_target_FieldRo_transition_06ec8c(field<void *>(object,4),0);
        }
    } else if (state==0) {
        unsigned &counter=field<unsigned>(object,24);
        if (counter==0 || --counter==0) {
            void *actor=field<void *>(object,4);
            void *model=field<void *>(actor,32);
            unsigned id=cro_target_FieldRo_model_06e83c(actor);
            cro_target_FieldRo_setmodel_0004cc(model,id,0);
        }
    }
}

// File 0x00acc0, text +0x00ab40.
extern "C" unsigned field_ro_start_stop_script_model(void *context,const void *args)
{
    void *state=field<void *>(field<void *>(context,68),148);
    unsigned start=field<unsigned>(args,4);
    void *model=field<void *>(field<void *>(state,36),88);
    if(start) {
        cro_target_FieldRo_start_0005dc(model);
        return 0;
    }
    cro_target_FieldRo_stop_0005e4(model);
    __nop();
    __nop();
    return 0;
}

// File 0x00e4d4, text +0x00e354.
extern "C" unsigned field_ro_set_script_model_params(void *context,const void *args)
{
    struct Params { uint8_t type; float a,b; };
    Params p;
    p.a=field<float>(args,4);
    p.type=field<unsigned>(args,8);
    p.b=field<float>(args,12);
    void *state=field<void *>(field<void *>(context,68),148);
    void *model=field<void *>(field<void *>(state,44),144);
    cro_target_FieldRo_setup_0008e4(&field<char>(model,2936),&p);
    return 0;
}

// File 0x016d98, text +0x016c18.
extern "C" void field_ro_notify_script_member(void *object,unsigned value)
{
    if (!field<void *>(object,36))
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    if (field<void *>(object,36))
        cro_target_FieldRo_notify_001014(field<void *>(object,36),value);
}
#endif
