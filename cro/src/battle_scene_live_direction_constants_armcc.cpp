#include "battle_scene_geometry_armcc.cpp"
struct DirectionAdjustment { float height, value; bool active; };

static __declspec(noinline) void build_direction(Vec3 *output,const DirectionAdjustment *adjustment,bool far,
    float near_angle,float zero,float first_pitch,float far_angle,float second_pitch,float base_angle,float positive_rate,
    float positive_max,float negative_rate,float pitch_limit,float negative_scale,float near_rate,
    float radians,float unit,float one,float sign)
{
    float pitch=far?far_angle:first_pitch;
    float yaw=far?second_pitch:near_angle;
    if(adjustment->active){
    const float height=adjustment->height;
        if(far){
            pitch=height>zero?bounded(base_angle+height*positive_rate,base_angle,positive_max):
    bounded(base_angle-height*negative_rate,base_angle,far_angle);
    yaw=bounded(adjustment->value*-55.0f,-45.0f,45.0f);
    if(height<=zero) yaw*=(pitch_limit-(pitch-base_angle))*negative_scale;
        }else{
    pitch=bounded(height>zero?height*base_angle:height*-base_angle,zero,near_angle);
    yaw=bounded(adjustment->value*near_rate,-35.0f,35.0f);
    if(height<=zero) yaw*=(pitch_limit-pitch)*negative_scale;
        }
    }
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,pitch*radians*unit);
    const float y=one*sine+zero*cosine;
    const float radius=one*cosine-zero*sine;
    cro_target_Battle_sincos_000868(&sine,&cosine,yaw*radians*unit);
    output->x=(zero*sine+radius*cosine)*sign;
    output->y=y*sign;
    output->z=(zero*cosine-radius*sine)*sign;
}

// CRO file offsets 0x32e74–0x32e78 and 0x32eb0–0x32eb8. Share the default angles and trigonometric conversion factors.
extern "C" void battle_scene_live_direction_constants(Vec3 *near_vector,Vec3 *far_vector,const DirectionAdjustment *adjustment)
{
    const float near_angle=15.0f,zero=0.0f,first_pitch=7.5f,far_angle=50.0f;
    const float second_pitch=40.0f,base_angle=30.0f,positive_rate=110.0f,positive_max=70.0f;
    const float negative_rate=140.0f,pitch_limit=20.0f,negative_scale=-0.05f,near_rate=-40.0f;
    const float radians=0.01745329238474369f,unit=40.7436637878418f,one=1.0f,sign=-1.0f;
    build_direction(near_vector,adjustment,false,near_angle,zero,first_pitch,far_angle,second_pitch,base_angle,positive_rate,
    positive_max,negative_rate,pitch_limit,negative_scale,near_rate,radians,unit,one,sign);
    build_direction(far_vector,adjustment,true,near_angle,zero,first_pitch,far_angle,second_pitch,base_angle,positive_rate,
    positive_max,negative_rate,pitch_limit,negative_scale,near_rate,radians,unit,one,sign);
}
