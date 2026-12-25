#include "../../../leaf_fields.hpp"
using cro::field;
struct GaugeRenderArgs { float width,scale; };
struct Vector3 { float x,y,z; };
struct FourFloats { float a,b,c,d; };
typedef void (*VectorAction)(void *,float,float,float);
extern "C" void *cro_target_Battle_constructactorbase_000808(void *);
extern "C" void *cro_target_Battle_light_000d20(void *);
extern "C" void cro_target_Battle_viewmatrix_072638(void *,const Vector3 *,const Vector3 *,const Vector3 *);
extern "C" void *cro_target_Battle_identity_0717e4(void *);
extern "C" void cro_target_Battle_projection_06d05c(void *,unsigned);
extern "C" void cro_target_Battle_dispatchfirstmove_045064(void *,unsigned,void *,unsigned,FourFloats);
extern "C" void cro_target_Battle_dispatchsecondmove_044cd0(void *,unsigned,void *,unsigned,FourFloats);
extern "C" unsigned cro_target_Battle_model_scale_check_073a6c(void *);
extern "C" void cro_target_Battle_actor_offset_074b40(void *,unsigned,Vector3 *);
extern "C" float cro_target_Battle_angle_000af8(float);
extern "C" float cro_target_Battle_angle_000af0(float);
__global_reg(1) unsigned char *scene;
__global_reg(2) unsigned char *actor;
__global_reg(3) unsigned char *record;

// CRO file offsets 0x28f84 and 0x2946c. Compute the progress-gauge width as a percentage.
extern "C" __value_in_regs GaugeRenderArgs battle_live_vfp_gauge_width(unsigned progress,float width,float scale)
{
    GaugeRenderArgs args={static_cast<float>(progress*94)*0.01f,scale};
    return args;
}

// CRO file offsets 0x750fc, 0x7511c and 0x75130–0x7513c. Set the virtual actor vector properties.
extern "C" void battle_live_vfp_actor_scale_defaults(void *object,float initial)
{
    VectorAction set_position=reinterpret_cast<VectorAction>(field<void **>(object,0)[5]);
    set_position(object,initial,1.4f,5.0f);
    VectorAction set_rotation=reinterpret_cast<VectorAction>(field<void **>(object,0)[23]);
    set_rotation(object,initial,initial,-15.0f);
    VectorAction set_scale=reinterpret_cast<VectorAction>(field<void **>(object,0)[13]);
    set_scale(object,0.15f,0.07f,0.1f);
}
