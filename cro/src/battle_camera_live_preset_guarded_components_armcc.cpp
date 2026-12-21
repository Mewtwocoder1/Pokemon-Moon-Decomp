#include "battle_scene_geometry_armcc.cpp"
__global_reg(6) volatile Vec3 *positions;
__global_reg(7) volatile Vec3 *rotations;

// All sixteen values are shared by the guarded preset tables. Complete the other rows with the same live values.
static __declspec(noinline) void finish_mode_zero_presets(volatile Vec3 *p,volatile Vec3 *r,float *distance,unsigned mask,
    float zero,float height,float view_distance,float position260,float value50,float value62,float position400,
    float negative40,float value56,float position360,float position380,float position220,float rotation70,
    float negative50,float rotation80,float negative20)
{
    *distance=view_distance;
    if(mask&1){
    p[0].x=125.0f;
    p[0].y=value50;
    p[0].z=position360;
    p[1].x=155.0f;
    p[1].y=value56;
    p[1].z=position380;
    p[2].x=185.0f;
    p[2].y=value62;
    p[2].z=position400;
    p[3].x=236.0f;
    p[3].y=110.0f;
    p[3].z=460.0f;
    p[4].x=256.0f;
    p[4].y=106.0f;
    p[4].z=465.0f;
    p[5].x=276.0f;
    p[5].y=102.0f;
    p[5].z=470.0f;
    p[6].x=position220;
    p[6].y=150.0f;
    p[6].z=470.0f;
    p[7].x=240.0f;
    p[7].y=140.0f;
    p[7].z=485.0f;
    p[8].x=position260;
    p[8].y=height;
    p[8].z=500.0f;
    cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
    }
    if(mask&2){
    r[0].x=negative50;
    r[0].y=value50;
    r[0].z=negative40;
    r[1].x=-45.0f;
    r[1].y=value56;
    r[1].z=negative40;
    r[2].x=negative40;
    r[2].y=value62;
    r[2].z=negative40;
    r[3].x=negative50;
    r[3].y=60.0f;
    r[3].z=negative20;
    r[4].x=-45.0f;
    r[4].y=rotation70;
    r[4].z=negative20;
    r[5].x=negative40;
    r[5].y=rotation80;
    r[5].z=negative20;
    r[6].x=zero;
    r[6].y=height;
    r[6].z=90.0f;
    r[7].x=zero;
    r[7].y=height;
    r[7].z=90.0f;
    r[8].x=zero;
    r[8].y=height;
    r[8].z=90.0f;
    cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
    }
}

// CRO file offsets 0x36324–0x36340 and 0x36394. Keep the shared preset values across the two guarded initialization calls.
extern "C" void battle_camera_live_preset_constants(float *distance)
{
    const float zero=0.0f, height=130.0f, view_distance=30.0f, position260=260.0f;
    const float value50=50.0f,value62=62.0f,position400=400.0f,negative40=-40.0f;
    const float value56=56.0f,position360=360.0f,position380=380.0f,position220=220.0f;
    const float rotation70=70.0f,negative50=-50.0f,rotation80=80.0f,negative20=-20.0f;
    if(cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)){
        finish_mode_zero_presets(positions,rotations,distance,1,zero,height,view_distance,position260,value50,value62,position400,
    negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
    }
    if(cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)){
        finish_mode_zero_presets(positions,rotations,distance,2,zero,height,view_distance,position260,value50,value62,position400,
    negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
    }
}
