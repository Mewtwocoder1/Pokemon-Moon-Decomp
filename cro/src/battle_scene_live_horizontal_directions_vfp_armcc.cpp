#include "battle_scene_geometry_armcc.cpp"
struct PitchTerms { float y, radius; };
static __declspec(noinline) __value_in_regs PitchTerms calculate_pitch(float pitch,float radians,float unit,float zero,float one,float sign)
{
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,pitch*radians*unit);
    PitchTerms result={(one*sine+zero*cosine)*sign,one*cosine-zero*sine};
    return result;
}
struct HorizontalDirections {float far_x,near_x,far_z,near_z;};
static __declspec(noinline) __value_in_regs HorizontalDirections
calculate_horizontal(float near_angle,float far_angle,float near_radius,float far_radius,float radians,float unit,float zero,float sign)
{
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,near_angle*radians*unit);
    const float near_x=(zero*sine+near_radius*cosine)*sign;
    const float near_z=(zero*cosine-near_radius*sine)*sign;
    cro_target_Battle_sincos_000868(&sine,&cosine,far_angle*radians*unit);
    const float far_x=(zero*sine+far_radius*cosine)*sign;
    const float far_z=(zero*cosine-far_radius*sine)*sign;
    HorizontalDirections result={far_x,near_x,far_z,near_z};return result;
}
#pragma O3

// CRO file offset 0x32fa0. Copy the near direction X component before the placement query.
extern "C" void battle_scene_near_direction_copy_live(void *scene, float one, float sign)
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
    PitchTerms near_pitch=calculate_pitch(first_pitch,radians,unit,zero,one,sign);
    PitchTerms far_pitch=calculate_pitch(far_angle,radians,unit,zero,one,sign);
    HorizontalDirections horizontal=calculate_horizontal(near_angle,second_pitch,near_pitch.radius,far_pitch.radius,radians,unit,zero,sign);
    const Vec3 near={horizontal.near_x,near_pitch.y,horizontal.near_z};
    const Vec3 far={horizontal.far_x,far_pitch.y,horizontal.far_z};
    #pragma unroll(0)
    for(int index=0;index<4;++index) {
        Vec3 near_work = near;
        Vec3 far_work = far;
        __schedule_barrier();
        if(method<ValueQuery>(scene,124)(scene)==2) {
            int angle=180-index*90;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            near_work.x=near.z*sin+near.x*cos;
            near_work.z=near.z*cos-near.x*sin;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            far_work.x=far.z*sin+far.x*cos;
            far_work.z=far.z*cos-far.x*sin;
        } else if((index&1)==0) {
            near_work.x = -near_work.x;
            far_work.x = -far_work.x;
        }
        void *model=slot(field<void *>(scene,176),index,920);
        if(model) {
            void *actor=slot(scene,index,256);
            if(actor) {
                if(field<Byte>(actor,816)) field<Vec3>(model,264)=field<Vec3>(actor,820);
                else { Vec3 position={near_work.z,near_work.y,near_work.x}; field<Vec3>(model,264)=position; }
            }
        }
        void *actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor)) {
            void *part=cro_target_Battle_model_000880(field<void *>(field<void *>(scene,176),912),field<void *>(slot(scene,Byte(index),240),196));
            model=cro_target_Battle_modelpart_000888(part,0);
            actor=slot(scene,Byte(index),240);
            if(field<Byte>(actor,241)) field<Vec3>(model,264)=field<Vec3>(actor,244);
            else { Vec3 position={far_work.z,far_work.y,far_work.x}; field<Vec3>(model,264)=position; }
        }
    }
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,256);
        if(actor) {
            Vec4 color={one,one,one,one};
            cro_target_Battle_setcolor_000890(actor,5,&color);
        }
        actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene,Byte(index),240),160),hide);
    }
}
