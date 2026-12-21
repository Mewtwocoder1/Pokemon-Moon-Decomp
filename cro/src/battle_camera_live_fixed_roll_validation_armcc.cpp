#include "battle_camera_update_armcc.cpp"
__global_reg(1) CameraState *camera;
struct RollInputs { float eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale; };
static __declspec(noinline) void retain_roll_inputs(RollInputs *r,float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float zero,
    float fov,float aspect,float yaw,float offset_x,float offset_y,float offset_z,float one,float half,float two,float scale)
{
    RollInputs values={eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale};
    *r=values;
}
static __declspec(noinline) void apply_fixed_roll(CameraState *state,float first,float second,float roll)
{
    if(roll!=0.0f) state->fixedRoll=roll;
    state->animatedEye.x=first; state->animatedEye.y=second;
}
struct RollPair { float first,second; };
static __declspec(noinline) __value_in_regs RollPair prepare_fixed_view(FixedCameraScratch *frame)
{
    cro_target_Battle_buildview_072638(&frame->viewMatrix,&frame->eye,&frame->target,&frame->up);
    RollPair pair={frame->eye.x,frame->eye.y};
    return pair;
}

// CRO file offset 0x3e02c. Clear the invalid fixed camera roll before checking the angle.
extern "C" void battle_camera_live_fixed_roll_limit(RollInputs *values,const FixedCameraScratch &snapshot,
    float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float zero,float fov,float aspect,float yaw,
    float offset_x,float offset_y,float offset_z,float one,float half,float two,float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile RollInputs *live=values;
    live->eye_x=eye_x; live->eye_y=eye_y; live->eye_z=eye_z; live->near_plane=near_plane; live->far_plane=far_plane;
    live->fov=fov; live->aspect=aspect; live->yaw=yaw; live->offset_x=offset_x; live->offset_y=offset_y; live->offset_z=offset_z;
    live->one=one; live->half=half; live->two=two; live->scale=scale;
    unsigned bits=field<unsigned>(camera,108);
    if(bits>=0xff800000u || (bits>0x7f800000u && bits<0x80000000u)){
        field<volatile float>(camera,108)=zero;
    }
    cro_target_Battle_buildview_072638(&frame.viewMatrix,&frame.eye,&frame.target,&frame.up);
    retain_roll_inputs(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offsets 0x3e030–0x3e034. Reload the roll in the live argument register for the following comparison.
extern "C" void battle_camera_live_fixed_roll_compare(float first,float second,float zero)
{
    float roll=field<volatile float>(camera,108);
    if(roll!=zero) apply_fixed_roll(camera,first,second,roll);
}

// CRO file offset 0x3e034. Compare the loaded roll with the live zero component.
extern "C" void battle_camera_live_fixed_roll_saved_compare(RollInputs *values,const FixedCameraScratch &snapshot,
    float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float zero,float fov,float aspect,float yaw,
    float offset_x,float offset_y,float offset_z,float one,float half,float two,float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile RollInputs *live=values;
    live->eye_x=eye_x; live->eye_y=eye_y; live->eye_z=eye_z; live->near_plane=near_plane; live->far_plane=far_plane;
    live->fov=fov; live->aspect=aspect; live->yaw=yaw; live->offset_x=offset_x; live->offset_y=offset_y; live->offset_z=offset_z;
    live->one=one; live->half=half; live->two=two; live->scale=scale;
    RollPair pair=prepare_fixed_view(&frame);
    float roll=field<volatile float>(camera,108);
    if(roll!=zero) apply_fixed_roll(camera,pair.first,pair.second,roll);
    retain_roll_inputs(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}
