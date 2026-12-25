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

// Matching scene calculations.
// CRO file offset 0x32e34.
extern "C" void battle_position_scene_actors(void *scene)
{
    if(field<unsigned>(scene,780)!=0 || field<Byte>(field<void *>(scene,188),32)==0)
        return;
    float zero=0.0f, near_angle=15.0f, far_angle=50.0f;
    float first_pitch=7.5f, second_pitch=40.0f;
    unsigned hide=0;
    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),3)==1) {
        float height;
        if(cro_target_Battle_hasanchor_000870(field<void *>(field<void *>(scene,188),64),1)) {
            const Vec3 *anchor=cro_target_Battle_anchor_000878(field<void *>(field<void *>(scene,188),64));
            field<Vec3>(scene,428)=*anchor;
            height=anchor->y;
        } else height=field<float>(scene,432);
        int first,second,third;
        method<TripleQuery>(scene,268)(scene,&first,&second,&third);
        int value=0;
        if(unsigned(first-5)<=16)
            value=int(float(first-13)*50.0f);
        second_pitch=bounded(float(value)*-55.0f,-45.0f,45.0f);
        near_angle=bounded(float(value)*-40.0f,-35.0f,35.0f);
        if(height>zero) {
            far_angle=bounded(30.0f+height*110.0f,30.0f,70.0f);
            first_pitch=bounded(height*30.0f,zero,15.0f);
        } else {
            far_angle=bounded(30.0f-height*140.0f,30.0f,50.0f);
            float scale=(20.0f-(far_angle-30.0f))*-0.05f;
            second_pitch*=scale;
            first_pitch=bounded(height*-30.0f,zero,15.0f);
            near_angle*=(20.0f-first_pitch)*-0.05f;
        }
    }
    const float radians=0.01745329238474369f, unit=40.7436637878418f;
    float sin,cos;
    cro_target_Battle_sincos_000868(&sin,&cos,first_pitch*radians*unit);
    float near_y=sin+zero*cos;
    float near_radius=cos-zero*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,near_angle*radians*unit);
    float near_x=zero*sin+near_radius*cos;
    float near_z=zero*cos-near_radius*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,far_angle*radians*unit);
    float far_radius=cos-zero*sin;
    float far_y=sin+zero*cos;
    cro_target_Battle_sincos_000868(&sin,&cos,second_pitch*radians*unit);
    float far_z=zero*cos-far_radius*sin;
    float far_x=zero*sin+far_radius*cos;
    near_x=-near_x; near_y=-near_y; near_z=-near_z;
    far_x=-far_x; far_y=-far_y; far_z=-far_z;
    for(int index=0;index<4;++index) {
        float nx=near_x,nz=near_z,fx=far_x,fz=far_z;
        if(method<ValueQuery>(scene,124)(scene)==2) {
            int angle=180-index*90;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            nx=near_z*sin+near_x*cos;
            nz=near_z*cos-near_x*sin;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            fx=far_z*sin+far_x*cos;
            fz=far_z*cos-far_x*sin;
        } else if((index&1)==0) {
            nx=-nx; fx=-fx;
        }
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
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,256);
        if(actor) {
            Vec4 color={1.0f,1.0f,1.0f,1.0f};
            cro_target_Battle_setcolor_000890(actor,5,&color);
        }
        actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene,Byte(index),240),160),hide);
    }
}

// CRO file offset 0x334a4.
extern "C" void battle_clear_actor_scale_flags(void *scene)
{
#pragma unroll(0)
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,240);
        if(actor && field<Byte>(actor,233)) {
            field<Byte>(actor,233)=0;
            actor=slot(scene,index,240);
            method<ScaleSetter>(actor,32)(actor,0.0f,0.0f,0.0f);
        }
    }
}

// CRO file offset 0x35738.
extern "C" void battle_query_scene_dimensions(void *scene,unsigned *first,unsigned *second,unsigned *third)
{
    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),21)) {
        *first=field<Byte>(method<PointerQuery>(scene,40)(scene),15);
        *second=field<Byte>(method<PointerQuery>(scene,40)(scene),16);
        *third=0;
        return;
    }
    unsigned config[6];
    cro_target_Battle_init_0008f0(config);
    cro_target_Battle_configure_0008f8(config);
    *first=cro_target_Battle_width_000900(config);
    *second=cro_target_Battle_height_000908(config);
    *third=cro_target_Battle_mode_000910(config);
    cro_target_Battle_destroy_000918(config);
}

// CRO file offset 0x35fd4.
extern "C" void battle_prepare_scene_transition_actors(void *scene,unsigned first,unsigned second,bool show)
{
    unsigned focus=method<ValueQuery>(scene,372)(scene);
    if(method<ValueQuery>(scene,288)(scene)) return;
    if(show) {
        cro_target_Battle_show_0ac4f8(field<void *>(scene,672),first,second);
        if(field<Byte>(scene,724)==1 && !field<Byte>(scene,725) && !field<Byte>(scene,726)) {
            cro_target_Battle_reset_077e28(scene,0);
            cro_target_Battle_update_076de0(scene);
            cro_target_Battle_setmode_000940(field<void *>(scene,188),1);
            cro_target_Battle_enableui_076d68(scene,1);
            void *obj=field<void *>(scene,356);
            method<FlagSetter>(obj,136)(obj,1);
            obj=field<void *>(scene,360);
            method<FlagSetter>(obj,136)(obj,1);
            obj=field<void *>(scene,352);
            method<FlagSetter>(obj,136)(obj,0);
#pragma unroll(0)
            for(int index=0;index<4;++index) {
                void *actor=slot(scene,index,240);
                method<FlagSetter>(actor,136)(actor,1);
                cro_target_Battle_resetactor_076d5c(slot(scene,index,240));
                field<Byte>(slot(scene,index,240),241)=0;
                if(!method<ValueQuery>(scene,264)(scene)) {
                    actor=slot(scene,index,240);
                    if(field<Byte>(actor,224)) {
                        cro_target_Battle_showactor_076d54(actor,1);
                        field<Byte>(slot(scene,index,240),224)=0;
                    }
                }
            }
#pragma unroll(0)
            for(int index=0;index<4;++index) {
                Vec3 position={0.0f,0.0f,0.0f};
                int rotation;
                cro_target_Battle_position_078b54(scene,index,&position,&rotation,0);
                Vec3 angles={0.0f,float(rotation),0.0f};
                Vec3 copy=position;
                void *actor=slot(scene,index,256);
                method<VectorSetter>(actor,16)(actor,&copy);
                actor=slot(scene,index,256);
                method<VectorSetter>(actor,96)(actor,&angles);
                actor=slot(scene,index,256);
                method<FlagSetter>(actor,136)(actor,1);
                field<Byte>(slot(scene,index,256),816)=0;
            }
        }
    } else {
        void *actor=slot(scene,method<IndexedQuery>(scene,188)(scene,focus),256);
        if(method<ValueQuery>(actor,160)(actor)) {
            method<FlagSetter>(actor,260)(actor,2);
            method<PairSetter>(actor,244)(actor,0,0);
            field<Byte>(actor,744)=1;
        }
        cro_target_Battle_hide_0abbb0(field<void *>(scene,672),first,second);
    }
    cro_target_Battle_viewtransition_07790c(field<void *>(scene,216),field<void *>(scene,672),0);
}

// CRO file offset 0x362cc.
extern "C" void battle_lookup_camera_placement(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    Vec3 *positions,*rotations;
    if(mode==0) {
        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            positions[0].x=125; positions[0].y=50; positions[0].z=360;
            positions[1].x=155; positions[1].y=56; positions[1].z=380;
            positions[2].x=185; positions[2].y=62; positions[2].z=400;
            positions[3].x=236; positions[3].y=110; positions[3].z=460;
            positions[4].x=256; positions[4].y=106; positions[4].z=465;
            positions[5].x=276; positions[5].y=102; positions[5].z=470;
            positions[6].x=220; positions[6].y=150; positions[6].z=470;
            positions[7].x=240; positions[7].y=140; positions[7].z=485;
            positions[8].x=260; positions[8].y=130; positions[8].z=500;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            rotations[0].x=-50; rotations[0].y=50; rotations[0].z=-40;
            rotations[1].x=-45; rotations[1].y=56; rotations[1].z=-40;
            rotations[2].x=-40; rotations[2].y=62; rotations[2].z=-40;
            rotations[3].x=-50; rotations[3].y=60; rotations[3].z=-20;
            rotations[4].x=-45; rotations[4].y=70; rotations[4].z=-20;
            rotations[5].x=-40; rotations[5].y=80; rotations[5].z=-20;
            rotations[6].x=0; rotations[6].y=130; rotations[6].z=90;
            rotations[7].x=0; rotations[7].y=130; rotations[7].z=90;
            rotations[8].x=0; rotations[8].y=130; rotations[8].z=90;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
    } else if(mode==1 || mode==3) {
        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            positions[0].x=180; positions[0].y=130; positions[0].z=480;
            positions[1].x=200; positions[1].y=130; positions[1].z=530;
            positions[2].x=220; positions[2].y=120; positions[2].z=580;
            positions[3].x=220; positions[3].y=220; positions[3].z=600;
            positions[4].x=260; positions[4].y=180; positions[4].z=630;
            positions[5].x=300; positions[5].y=160; positions[5].z=660;
            positions[6].x=380; positions[6].y=340; positions[6].z=620;
            positions[7].x=360; positions[7].y=320; positions[7].z=640;
            positions[8].x=400; positions[8].y=300; positions[8].z=700;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            rotations[0].x=-40; rotations[0].y=20; rotations[0].z=30;
            rotations[1].x=-25; rotations[1].y=40; rotations[1].z=0;
            rotations[2].x=-10; rotations[2].y=70; rotations[2].z=-30;
            rotations[3].x=-40; rotations[3].y=40; rotations[3].z=30;
            rotations[4].x=-40; rotations[4].y=80; rotations[4].z=0;
            rotations[5].x=-40; rotations[5].y=100; rotations[5].z=-40;
            rotations[6].x=-100; rotations[6].y=0; rotations[6].z=0;
            rotations[7].x=-80; rotations[7].y=0; rotations[7].z=-20;
            rotations[8].x=-70; rotations[8].y=30; rotations[8].z=-50;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
        }
    } else if(mode==2) {
        *distance=30.0f;
        rotation->x=0; rotation->y=0; rotation->z=-100;
        position->x=300; position->y=250; position->z=750;
        return;
    } else return;
    *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}

// CRO file offset 0x369e0.
extern "C" void battle_enable_scene_actor_slots(void *scene)
{
#pragma unroll(0)
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,Byte(index),240);
        if(method<ValueQuery>(actor,160)(actor))
            cro_target_Battle_activate_076a64(actor,1);
    }
    field<Byte>(slot(scene,0,256),802)=1;
    field<Byte>(slot(scene,1,256),802)=1;
    field<Byte>(slot(scene,2,256),802)=1;
    field<Byte>(slot(scene,3,256),802)=1;
}


extern "C" void battle_capture_reverse_lookup_camera_placement(void *incoming_scene, Vec3 *incoming_position, Vec3 *incoming_rotation, float *incoming_distance)
{
    float *distance = incoming_distance;
    __schedule_barrier();
    Vec3 *rotation = incoming_rotation;
    __schedule_barrier();
    Vec3 *position = incoming_position;
    __schedule_barrier();
    void *scene = incoming_scene;
    __schedule_barrier();

    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    Vec3 *positions,*rotations;
    if(mode==0) {
        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            positions[0].x=125; positions[0].y=50; positions[0].z=360;
            positions[1].x=155; positions[1].y=56; positions[1].z=380;
            positions[2].x=185; positions[2].y=62; positions[2].z=400;
            positions[3].x=236; positions[3].y=110; positions[3].z=460;
            positions[4].x=256; positions[4].y=106; positions[4].z=465;
            positions[5].x=276; positions[5].y=102; positions[5].z=470;
            positions[6].x=220; positions[6].y=150; positions[6].z=470;
            positions[7].x=240; positions[7].y=140; positions[7].z=485;
            positions[8].x=260; positions[8].y=130; positions[8].z=500;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            rotations[0].x=-50; rotations[0].y=50; rotations[0].z=-40;
            rotations[1].x=-45; rotations[1].y=56; rotations[1].z=-40;
            rotations[2].x=-40; rotations[2].y=62; rotations[2].z=-40;
            rotations[3].x=-50; rotations[3].y=60; rotations[3].z=-20;
            rotations[4].x=-45; rotations[4].y=70; rotations[4].z=-20;
            rotations[5].x=-40; rotations[5].y=80; rotations[5].z=-20;
            rotations[6].x=0; rotations[6].y=130; rotations[6].z=90;
            rotations[7].x=0; rotations[7].y=130; rotations[7].z=90;
            rotations[8].x=0; rotations[8].y=130; rotations[8].z=90;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
    } else if(mode==1 || mode==3) {
        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            positions[0].x=180; positions[0].y=130; positions[0].z=480;
            positions[1].x=200; positions[1].y=130; positions[1].z=530;
            positions[2].x=220; positions[2].y=120; positions[2].z=580;
            positions[3].x=220; positions[3].y=220; positions[3].z=600;
            positions[4].x=260; positions[4].y=180; positions[4].z=630;
            positions[5].x=300; positions[5].y=160; positions[5].z=660;
            positions[6].x=380; positions[6].y=340; positions[6].z=620;
            positions[7].x=360; positions[7].y=320; positions[7].z=640;
            positions[8].x=400; positions[8].y=300; positions[8].z=700;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            rotations[0].x=-40; rotations[0].y=20; rotations[0].z=30;
            rotations[1].x=-25; rotations[1].y=40; rotations[1].z=0;
            rotations[2].x=-10; rotations[2].y=70; rotations[2].z=-30;
            rotations[3].x=-40; rotations[3].y=40; rotations[3].z=30;
            rotations[4].x=-40; rotations[4].y=80; rotations[4].z=0;
            rotations[5].x=-40; rotations[5].y=100; rotations[5].z=-40;
            rotations[6].x=-100; rotations[6].y=0; rotations[6].z=0;
            rotations[7].x=-80; rotations[7].y=0; rotations[7].z=-20;
            rotations[8].x=-70; rotations[8].y=30; rotations[8].z=-50;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
        }
    } else if(mode==2) {
        *distance=30.0f;
        rotation->x=0; rotation->y=0; rotation->z=-100;
        position->x=300; position->y=250; position->z=750;
        return;
    } else return;
    *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}

extern "C" void battle_capture_reverse_prepare_scene_transition_actors(void *incoming_scene, unsigned incoming_first, unsigned incoming_second, bool incoming_show)
{
    bool show = incoming_show;
    __schedule_barrier();
    unsigned second = incoming_second;
    __schedule_barrier();
    unsigned first = incoming_first;
    __schedule_barrier();
    void *scene = incoming_scene;
    __schedule_barrier();

    unsigned focus=method<ValueQuery>(scene,372)(scene);
    if(method<ValueQuery>(scene,288)(scene)) return;
    if(show) {
        cro_target_Battle_show_0ac4f8(field<void *>(scene,672),first,second);
        if(field<Byte>(scene,724)==1 && !field<Byte>(scene,725) && !field<Byte>(scene,726)) {
            cro_target_Battle_reset_077e28(scene,0);
            cro_target_Battle_update_076de0(scene);
            cro_target_Battle_setmode_000940(field<void *>(scene,188),1);
            cro_target_Battle_enableui_076d68(scene,1);
            void *obj=field<void *>(scene,356);
            method<FlagSetter>(obj,136)(obj,1);
            obj=field<void *>(scene,360);
            method<FlagSetter>(obj,136)(obj,1);
            obj=field<void *>(scene,352);
            method<FlagSetter>(obj,136)(obj,0);
#pragma unroll(0)
            for(int index=0;index<4;++index) {
                void *actor=slot(scene,index,240);
                method<FlagSetter>(actor,136)(actor,1);
                cro_target_Battle_resetactor_076d5c(slot(scene,index,240));
                field<Byte>(slot(scene,index,240),241)=0;
                if(!method<ValueQuery>(scene,264)(scene)) {
                    actor=slot(scene,index,240);
                    if(field<Byte>(actor,224)) {
                        cro_target_Battle_showactor_076d54(actor,1);
                        field<Byte>(slot(scene,index,240),224)=0;
                    }
                }
            }
#pragma unroll(0)
            for(int index=0;index<4;++index) {
                Vec3 position={0.0f,0.0f,0.0f};
                int rotation;
                cro_target_Battle_position_078b54(scene,index,&position,&rotation,0);
                Vec3 angles={0.0f,float(rotation),0.0f};
                Vec3 copy=position;
                void *actor=slot(scene,index,256);
                method<VectorSetter>(actor,16)(actor,&copy);
                actor=slot(scene,index,256);
                method<VectorSetter>(actor,96)(actor,&angles);
                actor=slot(scene,index,256);
                method<FlagSetter>(actor,136)(actor,1);
                field<Byte>(slot(scene,index,256),816)=0;
            }
        }
    } else {
        void *actor=slot(scene,method<IndexedQuery>(scene,188)(scene,focus),256);
        if(method<ValueQuery>(actor,160)(actor)) {
            method<FlagSetter>(actor,260)(actor,2);
            method<PairSetter>(actor,244)(actor,0,0);
            field<Byte>(actor,744)=1;
        }
        cro_target_Battle_hide_0abbb0(field<void *>(scene,672),first,second);
    }
    cro_target_Battle_viewtransition_07790c(field<void *>(scene,216),field<void *>(scene,672),0);
}


extern "C" void battle_stage_position_scene_actors(void *incoming_scene)
{
    void *scene = incoming_scene;
    __schedule_barrier();

    if(field<unsigned>(scene,780)!=0 || field<Byte>(field<void *>(scene,188),32)==0)
        return;
    float zero=0.0f, near_angle=15.0f, far_angle=50.0f;
    float first_pitch=7.5f, second_pitch=40.0f;
    unsigned hide=0;
    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),3)==1) {
        float height;
        if(cro_target_Battle_hasanchor_000870(field<void *>(field<void *>(scene,188),64),1)) {
            const Vec3 *anchor=cro_target_Battle_anchor_000878(field<void *>(field<void *>(scene,188),64));
            field<Vec3>(scene,428)=*anchor;
            height=anchor->y;
        } else height=field<float>(scene,432);
        int first,second,third;
        method<TripleQuery>(scene,268)(scene,&first,&second,&third);
        int value=0;
        if(unsigned(first-5)<=16)
            value=int(float(first-13)*50.0f);
        second_pitch=bounded(float(value)*-55.0f,-45.0f,45.0f);
        near_angle=bounded(float(value)*-40.0f,-35.0f,35.0f);
        if(height>zero) {
            far_angle=bounded(30.0f+height*110.0f,30.0f,70.0f);
            first_pitch=bounded(height*30.0f,zero,15.0f);
        } else {
            far_angle=bounded(30.0f-height*140.0f,30.0f,50.0f);
            float scale=(20.0f-(far_angle-30.0f))*-0.05f;
            second_pitch*=scale;
            first_pitch=bounded(height*-30.0f,zero,15.0f);
            near_angle*=(20.0f-first_pitch)*-0.05f;
        }
    }
    const float radians=0.01745329238474369f, unit=40.7436637878418f;
    float sin,cos;
    cro_target_Battle_sincos_000868(&sin,&cos,first_pitch*radians*unit);
    float near_y=sin+zero*cos;
    float near_radius=cos-zero*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,near_angle*radians*unit);
    float near_x=zero*sin+near_radius*cos;
    float near_z=zero*cos-near_radius*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,far_angle*radians*unit);
    float far_radius=cos-zero*sin;
    float far_y=sin+zero*cos;
    cro_target_Battle_sincos_000868(&sin,&cos,second_pitch*radians*unit);
    float far_z=zero*cos-far_radius*sin;
    float far_x=zero*sin+far_radius*cos;
    near_x=-near_x; near_y=-near_y; near_z=-near_z;
    far_x=-far_x; far_y=-far_y; far_z=-far_z;
    for(int index=0;index<4;++index) {
        float nx=near_x,nz=near_z,fx=far_x,fz=far_z;
        if(method<ValueQuery>(scene,124)(scene)==2) {
            int angle=180-index*90;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            nx=near_z*sin+near_x*cos;
            nz=near_z*cos-near_x*sin;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            fx=far_z*sin+far_x*cos;
            fz=far_z*cos-far_x*sin;
        } else if((index&1)==0) {
            nx=-nx; fx=-fx;
        }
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
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,256);
        if(actor) {
            Vec4 color={1.0f,1.0f,1.0f,1.0f};
            cro_target_Battle_setcolor_000890(actor,5,&color);
        }
        actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene,Byte(index),240),160),hide);
    }
}


extern "C" void battle_sequence_prepare_scene_transition_actors(void *incoming_scene, unsigned incoming_first, unsigned incoming_second, bool incoming_show)
{
    void *scene = incoming_scene;
    __schedule_barrier();
    unsigned second = incoming_second;
    __schedule_barrier();
    bool show = incoming_show;
    __schedule_barrier();
    unsigned first = incoming_first;
    __schedule_barrier();

    unsigned focus=method<ValueQuery>(scene,372)(scene);
    if(method<ValueQuery>(scene,288)(scene)) return;
    if(show) {
        cro_target_Battle_show_0ac4f8(field<void *>(scene,672),first,second);
        if(field<Byte>(scene,724)==1 && !field<Byte>(scene,725) && !field<Byte>(scene,726)) {
            cro_target_Battle_reset_077e28(scene,0);
            cro_target_Battle_update_076de0(scene);
            cro_target_Battle_setmode_000940(field<void *>(scene,188),1);
            cro_target_Battle_enableui_076d68(scene,1);
            void *obj=field<void *>(scene,356);
            method<FlagSetter>(obj,136)(obj,1);
            obj=field<void *>(scene,360);
            method<FlagSetter>(obj,136)(obj,1);
            obj=field<void *>(scene,352);
            method<FlagSetter>(obj,136)(obj,0);
#pragma unroll(0)
            for(int index=0;index<4;++index) {
                void *actor=slot(scene,index,240);
                method<FlagSetter>(actor,136)(actor,1);
                cro_target_Battle_resetactor_076d5c(slot(scene,index,240));
                field<Byte>(slot(scene,index,240),241)=0;
                if(!method<ValueQuery>(scene,264)(scene)) {
                    actor=slot(scene,index,240);
                    if(field<Byte>(actor,224)) {
                        cro_target_Battle_showactor_076d54(actor,1);
                        field<Byte>(slot(scene,index,240),224)=0;
                    }
                }
            }
#pragma unroll(0)
            for(int index=0;index<4;++index) {
                Vec3 position={0.0f,0.0f,0.0f};
                int rotation;
                cro_target_Battle_position_078b54(scene,index,&position,&rotation,0);
                Vec3 angles={0.0f,float(rotation),0.0f};
                Vec3 copy=position;
                void *actor=slot(scene,index,256);
                method<VectorSetter>(actor,16)(actor,&copy);
                actor=slot(scene,index,256);
                method<VectorSetter>(actor,96)(actor,&angles);
                actor=slot(scene,index,256);
                method<FlagSetter>(actor,136)(actor,1);
                field<Byte>(slot(scene,index,256),816)=0;
            }
        }
    } else {
        void *actor=slot(scene,method<IndexedQuery>(scene,188)(scene,focus),256);
        if(method<ValueQuery>(actor,160)(actor)) {
            method<FlagSetter>(actor,260)(actor,2);
            method<PairSetter>(actor,244)(actor,0,0);
            field<Byte>(actor,744)=1;
        }
        cro_target_Battle_hide_0abbb0(field<void *>(scene,672),first,second);
    }
    cro_target_Battle_viewtransition_07790c(field<void *>(scene,216),field<void *>(scene,672),0);
}

extern "C" void battle_sequence_query_scene_dimensions(void *incoming_scene, unsigned *incoming_first, unsigned *incoming_second, unsigned *incoming_third)
{
    void *scene = incoming_scene;
    __schedule_barrier();
    unsigned *first = incoming_first;
    __schedule_barrier();
    unsigned *second = incoming_second;
    __schedule_barrier();
    unsigned *third = incoming_third;
    __schedule_barrier();

    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),21)) {
        *first=field<Byte>(method<PointerQuery>(scene,40)(scene),15);
        *second=field<Byte>(method<PointerQuery>(scene,40)(scene),16);
        *third=0;
        return;
    }
    unsigned config[6];
    cro_target_Battle_init_0008f0(config);
    cro_target_Battle_configure_0008f8(config);
    *first=cro_target_Battle_width_000900(config);
    *second=cro_target_Battle_height_000908(config);
    *third=cro_target_Battle_mode_000910(config);
    cro_target_Battle_destroy_000918(config);
}

extern "C" void battle_schedule_query_scene_dimensions(void *incoming_scene, unsigned *incoming_first, unsigned *incoming_second, unsigned *incoming_third)
{
    unsigned *third = incoming_third;
    unsigned *second = incoming_second;
    unsigned *first = incoming_first;
    void *scene = incoming_scene;
    __schedule_barrier();

    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),21)) {
        *first=field<Byte>(method<PointerQuery>(scene,40)(scene),15);
        *second=field<Byte>(method<PointerQuery>(scene,40)(scene),16);
        *third=0;
        return;
    }
    unsigned config[6];
    cro_target_Battle_init_0008f0(config);
    cro_target_Battle_configure_0008f8(config);
    *first=cro_target_Battle_width_000900(config);
    *second=cro_target_Battle_height_000908(config);
    *third=cro_target_Battle_mode_000910(config);
    cro_target_Battle_destroy_000918(config);
}

extern "C" void battle_evaluate_if_lookup_camera_placement(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    Vec3 *positions,*rotations;
    const bool condition = (mode==0);
    __schedule_barrier();
    if(condition) {
        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            positions[0].x=125; positions[0].y=50; positions[0].z=360;
            positions[1].x=155; positions[1].y=56; positions[1].z=380;
            positions[2].x=185; positions[2].y=62; positions[2].z=400;
            positions[3].x=236; positions[3].y=110; positions[3].z=460;
            positions[4].x=256; positions[4].y=106; positions[4].z=465;
            positions[5].x=276; positions[5].y=102; positions[5].z=470;
            positions[6].x=220; positions[6].y=150; positions[6].z=470;
            positions[7].x=240; positions[7].y=140; positions[7].z=485;
            positions[8].x=260; positions[8].y=130; positions[8].z=500;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            rotations[0].x=-50; rotations[0].y=50; rotations[0].z=-40;
            rotations[1].x=-45; rotations[1].y=56; rotations[1].z=-40;
            rotations[2].x=-40; rotations[2].y=62; rotations[2].z=-40;
            rotations[3].x=-50; rotations[3].y=60; rotations[3].z=-20;
            rotations[4].x=-45; rotations[4].y=70; rotations[4].z=-20;
            rotations[5].x=-40; rotations[5].y=80; rotations[5].z=-20;
            rotations[6].x=0; rotations[6].y=130; rotations[6].z=90;
            rotations[7].x=0; rotations[7].y=130; rotations[7].z=90;
            rotations[8].x=0; rotations[8].y=130; rotations[8].z=90;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
    } else if(mode==1 || mode==3) {
        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            positions[0].x=180; positions[0].y=130; positions[0].z=480;
            positions[1].x=200; positions[1].y=130; positions[1].z=530;
            positions[2].x=220; positions[2].y=120; positions[2].z=580;
            positions[3].x=220; positions[3].y=220; positions[3].z=600;
            positions[4].x=260; positions[4].y=180; positions[4].z=630;
            positions[5].x=300; positions[5].y=160; positions[5].z=660;
            positions[6].x=380; positions[6].y=340; positions[6].z=620;
            positions[7].x=360; positions[7].y=320; positions[7].z=640;
            positions[8].x=400; positions[8].y=300; positions[8].z=700;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            rotations[0].x=-40; rotations[0].y=20; rotations[0].z=30;
            rotations[1].x=-25; rotations[1].y=40; rotations[1].z=0;
            rotations[2].x=-10; rotations[2].y=70; rotations[2].z=-30;
            rotations[3].x=-40; rotations[3].y=40; rotations[3].z=30;
            rotations[4].x=-40; rotations[4].y=80; rotations[4].z=0;
            rotations[5].x=-40; rotations[5].y=100; rotations[5].z=-40;
            rotations[6].x=-100; rotations[6].y=0; rotations[6].z=0;
            rotations[7].x=-80; rotations[7].y=0; rotations[7].z=-20;
            rotations[8].x=-70; rotations[8].y=30; rotations[8].z=-50;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
        }
    } else if(mode==2) {
        *distance=30.0f;
        rotation->x=0; rotation->y=0; rotation->z=-100;
        position->x=300; position->y=250; position->z=750;
        return;
    } else return;
    *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}


extern "C" void battle_branch_order_position_scene_actors(void *scene)
{
    if(field<unsigned>(scene,780)!=0 || field<Byte>(field<void *>(scene,188),32)==0)
        return;
    float zero=0.0f, near_angle=15.0f, far_angle=50.0f;
    float first_pitch=7.5f, second_pitch=40.0f;
    unsigned hide=0;
    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),3)==1) {
        float height;
        if(cro_target_Battle_hasanchor_000870(field<void *>(field<void *>(scene,188),64),1)) {
            const Vec3 *anchor=cro_target_Battle_anchor_000878(field<void *>(field<void *>(scene,188),64));
            field<Vec3>(scene,428)=*anchor;
            height=anchor->y;
        } else height=field<float>(scene,432);
        int first,second,third;
        method<TripleQuery>(scene,268)(scene,&first,&second,&third);
        int value=0;
        if(unsigned(first-5)<=16)
            value=int(float(first-13)*50.0f);
        second_pitch=bounded(float(value)*-55.0f,-45.0f,45.0f);
        near_angle=bounded(float(value)*-40.0f,-35.0f,35.0f);
        if (!(height>zero)) {
            far_angle=bounded(30.0f-height*140.0f,30.0f,50.0f);
            float scale=(20.0f-(far_angle-30.0f))*-0.05f;
            second_pitch*=scale;
            first_pitch=bounded(height*-30.0f,zero,15.0f);
            near_angle*=(20.0f-first_pitch)*-0.05f;
        } else {
            far_angle=bounded(30.0f+height*110.0f,30.0f,70.0f);
            first_pitch=bounded(height*30.0f,zero,15.0f);
        }
    }
    const float radians=0.01745329238474369f, unit=40.7436637878418f;
    float sin,cos;
    cro_target_Battle_sincos_000868(&sin,&cos,first_pitch*radians*unit);
    float near_y=sin+zero*cos;
    float near_radius=cos-zero*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,near_angle*radians*unit);
    float near_x=zero*sin+near_radius*cos;
    float near_z=zero*cos-near_radius*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,far_angle*radians*unit);
    float far_radius=cos-zero*sin;
    float far_y=sin+zero*cos;
    cro_target_Battle_sincos_000868(&sin,&cos,second_pitch*radians*unit);
    float far_z=zero*cos-far_radius*sin;
    float far_x=zero*sin+far_radius*cos;
    near_x=-near_x; near_y=-near_y; near_z=-near_z;
    far_x=-far_x; far_y=-far_y; far_z=-far_z;
    for(int index=0;index<4;++index) {
        float nx=near_x,nz=near_z,fx=far_x,fz=far_z;
        if(method<ValueQuery>(scene,124)(scene)==2) {
            int angle=180-index*90;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            nx=near_z*sin+near_x*cos;
            nz=near_z*cos-near_x*sin;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            fx=far_z*sin+far_x*cos;
            fz=far_z*cos-far_x*sin;
        } else if((index&1)==0) {
            nx=-nx; fx=-fx;
        }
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
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,256);
        if(actor) {
            Vec4 color={1.0f,1.0f,1.0f,1.0f};
            cro_target_Battle_setcolor_000890(actor,5,&color);
        }
        actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene,Byte(index),240),160),hide);
    }
}
