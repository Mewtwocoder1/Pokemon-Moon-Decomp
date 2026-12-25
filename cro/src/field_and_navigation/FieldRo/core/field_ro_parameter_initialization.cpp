#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct Vector { float x,y,z; };
struct FloatQuad { float x,y,z,w; };
struct Params { void *owner,*resource,*context; };
}
extern "C" {
void cro_target_FieldRo_reset_05a47c(void *);
void cro_target_FieldRo_setup_02ef20(void *,Params *);
}


#ifdef NON_MATCHING

// File 0x0082b4, text +0x008134.
extern "C" void field_ro_reset_actor_parameters(void *object)
{
    field<uint8_t>(object,61)=1;
    field<float>(object,64)=60.0f;
    field<unsigned>(object,0)=0;
    field<unsigned>(object,4)=0;
    field<unsigned>(object,8)=0;
    field<unsigned>(object,12)=0;
    field<unsigned>(object,28)=0;
    field<unsigned>(object,32)=0;
    field<unsigned>(object,36)=0;
    field<unsigned>(object,40)=0;
    field<unsigned>(object,44)=0;
    field<unsigned>(object,48)=0;
    field<unsigned>(object,52)=0;
    field<unsigned>(object,56)=0;
    field<uint8_t>(object,60)=0;
    field<float>(object,68)=0.0f;
    field<float>(object,72)=0.0f;
    field<float>(object,76)=0.0f;
    field<float>(object,80)=0.0f;
    field<uint8_t>(object,84)=0;
    field<uint8_t>(object,85)=0;
    field<unsigned>(object,16)=0;
    field<unsigned>(object,20)=0;
    field<unsigned>(object,24)=0;
}

// File 0x05db20, text +0x05d9a0.
extern "C" void field_ro_initialize_view_record(void *object)
{
    field<uint8_t>(object,4)=0;
    field<uint8_t>(object,5)=4;
    field<unsigned>(object,8)=0;
    field<uint8_t>(object,12)=5;
    field<uint16_t>(object,14)=0;
    field<float>(object,16)=0.0f;
    field<float>(object,20)=0.0f;
    field<float>(object,24)=0.0f;
    field<unsigned>(object,40)=0;
    field<unsigned>(object,44)=0;
    field<uint8_t>(object,48)=0;
}

// File 0x05db9c, text +0x05da1c.
extern "C" void field_ro_copy_view_record(void *object,const void *params)
{
    field<uint8_t>(object,4)=1;
    field<uint8_t>(object,5)=0;
    field<unsigned>(object,8)=field<unsigned>(params,0);
    field<uint8_t>(object,12)=field<uint8_t>(params,4);
    field<uint16_t>(object,14)=field<uint16_t>(params,6);
    field<unsigned>(object,16)=field<unsigned>(params,8);
    field<unsigned>(object,20)=field<unsigned>(params,12);
    field<unsigned>(object,24)=field<unsigned>(params,16);
    field<unsigned>(object,40)=field<unsigned>(params,20);
    field<unsigned>(object,44)=0;
    field<uint8_t>(object,48)=0;
}

// File 0x05877c, text +0x0585fc.
extern "C" void field_ro_reset_view_parameters(void *object)
{
    field<unsigned>(object,0)=0;
    field<unsigned>(object,4)=0;
    field<unsigned>(object,8)=0;
    field<float>(object,12)=0.0f;
    field<float>(object,16)=0.0f;
    field<float>(object,20)=0.0f;
    field<float>(object,24)=0.0f;
    field<float>(object,28)=0.0f;
    field<float>(object,32)=0.0f;
    field<unsigned>(object,40)=0;
    field<uint8_t>(object,44)=0;
}

// File 0x05d27c, text +0x05d0fc.
extern "C" void field_ro_save_and_clear_float_quad(void *object)
{
    field<FloatQuad>(object,92)=field<FloatQuad>(object,76);
    field<unsigned>(object,76)=0;
    field<unsigned>(object,80)=0;
    field<unsigned>(object,84)=0;
    field<unsigned>(object,88)=0;
}

// File 0x05a47c, text +0x05a2fc.
extern "C" void field_ro_reset_transform_parameters(void *object)
{
    field<float>(object,64)=1.0f;
    field<float>(object,56)=1.0f;
    field<float>(object,40)=0.0f;
    field<float>(object,44)=0.0f;
    field<unsigned>(object,48)=0;
    field<unsigned>(object,0)=0;
    field<float>(object,88)=0.0f;
    field<float>(object,84)=0.0f;
    field<float>(object,96)=0.0f;
    field<unsigned>(object,80)=0;
    field<float>(object,76)=0.0f;
    field<float>(object,72)=0.0f;
    field<float>(object,128)=0.0f;
    field<float>(object,132)=0.0f;
    field<float>(object,136)=0.0f;
    field<float>(object,116)=0.0f;
    field<unsigned>(object,116)=field<unsigned>(object,132);
    field<unsigned>(object,120)=field<unsigned>(object,136);
    field<float>(object,104)=0.0f;
    field<unsigned>(object,108)=field<unsigned>(object,120);
    field<unsigned>(object,112)=field<unsigned>(object,124);
}

// File 0x03919c, text +0x03901c.
extern "C" void field_ro_restore_transform_and_reset(void *object)
{
    field<unsigned>(object,164)=field<unsigned>(object,116);
    field<unsigned>(object,168)=field<unsigned>(object,120);
    field<unsigned>(object,172)=field<unsigned>(object,124);
    field<unsigned>(object,128)=field<unsigned>(object,164);
    field<unsigned>(object,132)=field<unsigned>(object,168);
    field<unsigned>(object,136)=field<unsigned>(object,172);
    field<uint8_t>(object,72)=3;
    cro_target_FieldRo_reset_05a47c(field<void *>(object,332));
}

// File 0x035b1c, text +0x03599c.
extern "C" void field_ro_initialize_view_owner(void *object,void *owner)
{
    field<void *>(object,204)=owner;
    field<uint8_t>(object,4)=0;
    field<unsigned>(object,16)=0;
    field<unsigned>(object,20)=0;
    field<unsigned>(object,24)=0;
    field<uint8_t>(object,28)=0;
    void *member=&field<char>(object,156);
    field<unsigned>(member,4)=0;
    field<void *>(member,44)=owner;
}

// File 0x021a2c, text +0x0218ac.
extern "C" void field_ro_copy_actor_parameters(void *object,const void *params)
{
    void *dest=&field<char>(object,24);
    field<unsigned>(dest,0)=field<unsigned>(params,0);
    field<unsigned>(dest,4)=field<unsigned>(params,4);
    field<unsigned>(dest,8)=field<unsigned>(params,8);
    field<uint16_t>(dest,12)=field<uint16_t>(params,12);
    field<uint16_t>(dest,14)=field<uint16_t>(params,14);
    field<unsigned>(dest,16)=field<unsigned>(params,16);
    field<unsigned>(dest,20)=field<unsigned>(params,20);
    field<unsigned>(dest,24)=field<unsigned>(params,24);
    field<FloatQuad>(dest,28)=field<FloatQuad>(params,28);
    field<unsigned>(dest,44)=field<unsigned>(params,44);
    field<unsigned>(dest,48)=field<unsigned>(params,48);
    field<unsigned>(dest,52)=field<unsigned>(params,52);
    field<unsigned>(dest,56)=field<unsigned>(params,56);
    field<unsigned>(dest,60)=field<unsigned>(params,60);

}

// File 0x023f5c, text +0x023ddc.
extern "C" void field_ro_copy_behavior_parameters(void *object,const void *params)
{
    void *dest=&field<char>(object,24);
    field<unsigned>(dest,0)=field<unsigned>(params,0);
    field<unsigned>(dest,4)=field<unsigned>(params,4);
    field<uint16_t>(dest,8)=field<uint16_t>(params,8);
    field<uint16_t>(dest,10)=field<uint16_t>(params,10);
    field<unsigned>(dest,12)=field<unsigned>(params,12);
    field<unsigned>(dest,16)=field<unsigned>(params,16);
    field<FloatQuad>(dest,20)=field<FloatQuad>(params,20);
    field<unsigned>(dest,36)=field<unsigned>(params,36);
    field<unsigned>(dest,40)=field<unsigned>(params,40);
    field<unsigned>(dest,44)=field<unsigned>(params,44);
    field<unsigned>(dest,48)=field<unsigned>(params,48);
    field<unsigned>(dest,52)=field<unsigned>(params,52);
    field<unsigned>(dest,56)=field<unsigned>(params,56);
    field<unsigned>(dest,60)=field<unsigned>(params,60);
    field<unsigned>(dest,64)=field<unsigned>(params,64);
    field<unsigned>(dest,68)=field<unsigned>(params,68);

}

// File 0x0219b0, text +0x021830.
extern "C" void field_ro_reset_actor_descriptor(void *object)
{
    field<unsigned>(object,8)=0;
    field<unsigned>(object,4)=~0u;
    field<unsigned>(object,0)=2;
    field<uint16_t>(object,12)=0xffff;
    field<uint16_t>(object,14)=0xffff;
    field<float>(object,16)=0.0f;
    field<float>(object,20)=0.0f;
    field<float>(object,24)=0.0f;
    field<float>(object,28)=0.0f;
    field<float>(object,32)=0.0f;
    field<float>(object,36)=0.0f;
    field<float>(object,40)=1.0f;
    field<unsigned>(object,44)=0;
    field<unsigned>(object,48)=0;
    field<float>(object,52)=0.0f;
    field<float>(object,56)=0.0f;
    field<float>(object,60)=0.0f;
}

// File 0x01e5c8, text +0x01e448.
extern "C" bool field_ro_initialize_scene_reference(void *object)
{
    Params params;
    params.owner=field<void *>(object,68);
    params.resource=field<void *>(object,72);
    params.context=field<void *>(field<void *>(field<void *>(object,24),244),516);
    cro_target_FieldRo_setup_02ef20(field<void *>(object,88),&params);
    return true;
}
#endif
