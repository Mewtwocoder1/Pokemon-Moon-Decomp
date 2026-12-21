#include "../presentation/scene_geometry_armcc.cpp"
__global_reg(6) volatile Vec3 *positions;
__global_reg(7) volatile Vec3 *rotations;

// All sixteen values are shared by the guarded preset tables. Complete the other rows with the same live values.
static __declspec(noinline) void populate_mode_zero_camera_presets(volatile Vec3 *position_presets,volatile Vec3 *rotation_presets,float *distance_output,unsigned initialization_mask,
    float zero,float height,float view_distance,float position260,float value50,float value62,float position400,
    float negative40,float value56,float position360,float position380,float position220,float rotation70,
    float negative50,float rotation80,float negative20)
{
    *distance_output=view_distance;
    if(initialization_mask&1){
    position_presets[0].x=125.0f;
    position_presets[0].y=value50;
    position_presets[0].z=position360;
    position_presets[1].x=155.0f;
    position_presets[1].y=value56;
    position_presets[1].z=position380;
    position_presets[2].x=185.0f;
    position_presets[2].y=value62;
    position_presets[2].z=position400;
    position_presets[3].x=236.0f;
    position_presets[3].y=110.0f;
    position_presets[3].z=460.0f;
    position_presets[4].x=256.0f;
    position_presets[4].y=106.0f;
    position_presets[4].z=465.0f;
    position_presets[5].x=276.0f;
    position_presets[5].y=102.0f;
    position_presets[5].z=470.0f;
    position_presets[6].x=position220;
    position_presets[6].y=150.0f;
    position_presets[6].z=470.0f;
    position_presets[7].x=240.0f;
    position_presets[7].y=140.0f;
    position_presets[7].z=485.0f;
    position_presets[8].x=position260;
    position_presets[8].y=height;
    position_presets[8].z=500.0f;
    cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
    }
    if(initialization_mask&2){
    rotation_presets[0].x=negative50;
    rotation_presets[0].y=value50;
    rotation_presets[0].z=negative40;
    rotation_presets[1].x=-45.0f;
    rotation_presets[1].y=value56;
    rotation_presets[1].z=negative40;
    rotation_presets[2].x=negative40;
    rotation_presets[2].y=value62;
    rotation_presets[2].z=negative40;
    rotation_presets[3].x=negative50;
    rotation_presets[3].y=60.0f;
    rotation_presets[3].z=negative20;
    rotation_presets[4].x=-45.0f;
    rotation_presets[4].y=rotation70;
    rotation_presets[4].z=negative20;
    rotation_presets[5].x=negative40;
    rotation_presets[5].y=rotation80;
    rotation_presets[5].z=negative20;
    rotation_presets[6].x=zero;
    rotation_presets[6].y=height;
    rotation_presets[6].z=90.0f;
    rotation_presets[7].x=zero;
    rotation_presets[7].y=height;
    rotation_presets[7].z=90.0f;
    rotation_presets[8].x=zero;
    rotation_presets[8].y=height;
    rotation_presets[8].z=90.0f;
    cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
    }
}

// CRO file offsets 0x36324–0x36340 and 0x36394. Keep the shared preset values across the two guarded initialization calls.
extern "C" void battle_camera_live_preset_constants(float *distance_output)
{
    const float zero=0.0f, height=130.0f, view_distance=30.0f, position260=260.0f;
    const float value50=50.0f,value62=62.0f,position400=400.0f,negative40=-40.0f;
    const float value56=56.0f,position360=360.0f,position380=380.0f,position220=220.0f;
    const float rotation70=70.0f,negative50=-50.0f,rotation80=80.0f,negative20=-20.0f;
    if(cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)){
        populate_mode_zero_camera_presets(positions,rotations,distance_output,1,zero,height,view_distance,position260,value50,value62,position400,
    negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
    }
    if(cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)){
        populate_mode_zero_camera_presets(positions,rotations,distance_output,2,zero,height,view_distance,position260,value50,value62,position400,
    negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
    }
}
