#include "../presentation/scene_geometry_armcc.cpp"
__global_reg(6) volatile Vec3 *positions;
__global_reg(7) volatile Vec3 *rotations;

static __declspec(noinline) void finish_alternate_presets(volatile Vec3 *p,volatile Vec3 *r,float *distance,unsigned mask,
    float zero,float height,float view_distance,float position260,float position300,float negative100,float position400,
    float negative40,float rotation20,float position360,float position380,float position220,float rotation70,
    float negative50,float rotation80,float negative20)
{
    *distance=view_distance;
    if(mask&1){
    p[0].x=180.0f;
    p[0].y=height;
    p[0].z=480.0f;
    p[1].x=200.0f;
    p[1].y=height;
    p[1].z=530.0f;
    p[2].x=position220;
    p[2].y=120.0f;
    p[2].z=580.0f;
    p[3].x=position220;
    p[3].y=position220;
    p[3].z=600.0f;
    p[4].x=position260;
    p[4].y=180.0f;
    p[4].z=630.0f;
    p[5].x=position300;
    p[5].y=160.0f;
    p[5].z=660.0f;
    p[6].x=position380;
    p[6].y=340.0f;
    p[6].z=620.0f;
    p[7].x=position360;
    p[7].y=320.0f;
    p[7].z=640.0f;
    p[8].x=position400;
    p[8].y=position300;
    p[8].z=700.0f;
    cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
    }
    if(mask&2){
    r[0].x=negative40;
    r[0].y=rotation20;
    r[0].z=view_distance;
    r[1].x=-25.0f;
    r[1].y=40.0f;
    r[1].z=zero;
    r[2].x=-10.0f;
    r[2].y=rotation70;
    r[2].z=-30.0f;
    r[3].x=negative40;
    r[3].y=40.0f;
    r[3].z=view_distance;
    r[4].x=negative40;
    r[4].y=rotation80;
    r[4].z=zero;
    r[5].x=negative40;
    r[5].y=100.0f;
    r[5].z=negative40;
    r[6].x=negative100;
    r[6].y=zero;
    r[6].z=zero;
    r[7].x=-rotation80;
    r[7].y=zero;
    r[7].z=negative20;
    r[8].x=-rotation70;
    r[8].y=view_distance;
    r[8].z=negative50;
    cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
    }
}

// CRO file offsets 0x36358–0x3635c. Keep the mode-one position and rotation defaults live across both guards.
extern "C" void battle_camera_live_alternate_preset_constants(float *distance)
{
    const float zero=0.0f,height=130.0f,view_distance=30.0f,position260=260.0f;
    const float position300=300.0f,negative100=-100.0f,position400=400.0f,negative40=-40.0f;
    const float rotation20=20.0f,position360=360.0f,position380=380.0f,position220=220.0f;
    const float rotation70=70.0f,negative50=-50.0f,rotation80=80.0f,negative20=-20.0f;
    if(cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)){
        finish_alternate_presets(positions,rotations,distance,1,zero,height,view_distance,position260,position300,negative100,
    position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
    }
    if(cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)){
        finish_alternate_presets(positions,rotations,distance,2,zero,height,view_distance,position260,position300,negative100,
    position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
    }
}
