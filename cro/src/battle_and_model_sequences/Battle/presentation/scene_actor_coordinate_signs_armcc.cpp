// Scene placement, configuration and actor lifecycle.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct Vec3 { float x,y,z; };
struct Vec4 { float x,y,z,w; };

typedef void *(*PointerQuery)(void *);
typedef unsigned (*ValueQuery)(void *);
typedef unsigned (*IndexedQuery)(void *, unsigned);
typedef void (*FlagSetter)(void *, unsigned);
typedef void (*VectorSetter)(void *, const Vec3 *);
typedef void (*ScaleSetter)(void *,float,float,float);
typedef void (*TripleQuery)(void *,int *,int *,int *);
typedef void (*PairSetter)(void *,unsigned,unsigned);
template<typename T> __forceinline T method(void *owner, unsigned offset)
{
    return field<T>(field<void *>(owner,0),offset);
}
__forceinline void *slot(void *scene,unsigned index,unsigned offset)
{
    return field<void *>(scene,offset+4*index);
}
__forceinline float bounded(float value,float low,float high)
{
    if(value>=high) return high;
    if(value<=low) return low;
    return value;
}
extern "C" {
void cro_target_Battle_sincos_000868(float *,float *,float);
int cro_target_Battle_hasanchor_000870(void *,unsigned);
const Vec3 *cro_target_Battle_anchor_000878(void *);
void *cro_target_Battle_model_000880(void *,void *);
void *cro_target_Battle_modelpart_000888(void *,unsigned);
void cro_target_Battle_setcolor_000890(void *,unsigned,const Vec4 *);
void cro_target_Battle_enable_000898(void *,unsigned);
void cro_target_Battle_init_0008f0(void *);
void cro_target_Battle_configure_0008f8(void *);
unsigned cro_target_Battle_width_000900(void *);
unsigned cro_target_Battle_height_000908(void *);
unsigned cro_target_Battle_mode_000910(void *);
void cro_target_Battle_destroy_000918(void *);
void cro_target_Battle_show_0ac4f8(void *,unsigned,unsigned);
void cro_target_Battle_hide_0abbb0(void *,unsigned,unsigned);
void cro_target_Battle_viewtransition_07790c(void *,void *,unsigned);
void cro_target_Battle_reset_077e28(void *,unsigned);
void cro_target_Battle_update_076de0(void *);
void cro_target_Battle_setmode_000940(void *,unsigned);
void cro_target_Battle_enableui_076d68(void *,unsigned);
void cro_target_Battle_resetactor_076d5c(void *);
void cro_target_Battle_showactor_076d54(void *,unsigned);
void cro_target_Battle_position_078b54(void *,unsigned,Vec3 *,int *,unsigned);
void cro_target_Battle_activate_076a64(void *,unsigned);
unsigned cro_target_Battle_group_076c54(void *,unsigned);
int cro_target_Battle_guardacquire_000948(void *);
void cro_target_Battle_guardrelease_000950(void *);
extern unsigned cro_address_Battle_0366e0[];
extern Vec3 cro_address_Battle_0366ec[],cro_address_Battle_0366f0[],cro_address_Battle_036748[],cro_address_Battle_03679c[];
extern unsigned cro_address_Battle_036700[],cro_address_Battle_03674c[],cro_address_Battle_03675c[],cro_address_Battle_0367a0[];
}

extern "C" void battle_scene_actor_signs_0_0(void *scene,unsigned index, float nx, float fx, float nz, float fz, float near_y, float far_y)
{
    if((index&1)==0){ nx=-nx; fx=-fx; }
        void *model=slot(field<void *>(scene,176),index,920);
        if(model) {
            void *actor=slot(scene,index,256);
            if(actor) {
                if(field<Byte>(actor,816)) field<Vec3>(model,264)=field<Vec3>(actor,820);
                else { field<float>(model,264)=nz; field<float>(model,268)=near_y; field<float>(model,272)=nx; }
            }
        }
        void *actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor)) {
            void *part=cro_target_Battle_model_000880(field<void *>(field<void *>(scene,176),912),field<void *>(slot(scene,Byte(index),240),196));
            model=cro_target_Battle_modelpart_000888(part,0);
            actor=slot(scene,Byte(index),240);
            if(field<Byte>(actor,241)) field<Vec3>(model,264)=field<Vec3>(actor,244);
            else { field<float>(model,264)=fz; field<float>(model,268)=far_y; field<float>(model,272)=fx; }
        }
}
