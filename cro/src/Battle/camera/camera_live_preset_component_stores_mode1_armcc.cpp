#include "../presentation/scene_geometry_armcc.cpp"
__global_reg(6) volatile Vec3 *positions;
__global_reg(7) volatile Vec3 *rotations;
struct PresetValues { float zero; float height; float view_distance; float position260; float position300; float negative100; float position400; float negative40; float rotation20; float position360; float position380; float position220; float rotation70; float negative50; float rotation80; float negative20; };
static __declspec(noinline) void retain_preset_values(PresetValues *values,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    values->zero=zero;
    values->height=height;
    values->view_distance=view_distance;
    values->position260=position260;
    values->position300=position300;
    values->negative100=negative100;
    values->position400=position400;
    values->negative40=negative40;
    values->rotation20=rotation20;
    values->position360=position360;
    values->position380=position380;
    values->position220=position220;
    values->rotation70=rotation70;
    values->negative50=negative50;
    values->rotation80=rotation80;
    values->negative20=negative20;
}

static __declspec(noinline) void complete_positions(PresetValues *values,volatile float *selected,float PresetValues::*member)
{
    values->*member=*selected;
    positions[0].x=180.0f;
    positions[0].y=values->height;
    positions[0].z=480.0f;
    positions[1].x=200.0f;
    positions[1].y=values->height;
    positions[1].z=530.0f;
    positions[2].x=values->position220;
    positions[2].y=120.0f;
    positions[2].z=580.0f;
    positions[3].x=values->position220;
    positions[3].y=values->position220;
    positions[3].z=600.0f;
    positions[4].x=values->position260;
    positions[4].y=180.0f;
    positions[4].z=630.0f;
    positions[5].x=values->position300;
    positions[5].y=160.0f;
    positions[5].z=660.0f;
    positions[6].x=values->position380;
    positions[6].y=340.0f;
    positions[6].z=620.0f;
    positions[7].x=values->position360;
    positions[7].y=320.0f;
    positions[7].z=640.0f;
    positions[8].x=values->position400;
    positions[8].y=values->position300;
    positions[8].z=700.0f;
}

static __declspec(noinline) void complete_rotations(PresetValues *values,volatile float *selected,float PresetValues::*member)
{
    values->*member=*selected;
    rotations[0].x=values->negative40;
    rotations[0].y=values->rotation20;
    rotations[0].z=values->view_distance;
    rotations[1].x=-25.0f;
    rotations[1].y=40.0f;
    rotations[1].z=values->zero;
    rotations[2].x=-10.0f;
    rotations[2].y=values->rotation70;
    rotations[2].z=-30.0f;
    rotations[3].x=values->negative40;
    rotations[3].y=40.0f;
    rotations[3].z=values->view_distance;
    rotations[4].x=values->negative40;
    rotations[4].y=values->rotation80;
    rotations[4].z=values->zero;
    rotations[5].x=values->negative40;
    rotations[5].y=100.0f;
    rotations[5].z=values->negative40;
    rotations[6].x=values->negative100;
    rotations[6].y=values->zero;
    rotations[6].z=values->zero;
    rotations[7].x=-values->rotation80;
    rotations[7].y=values->zero;
    rotations[7].z=values->negative20;
    rotations[8].x=-values->rotation70;
    rotations[8].y=values->view_distance;
    rotations[8].z=values->negative50;
}

// CRO file offset 0x36558. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_36558(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->negative40=negative40;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        positions[2].x=position220;
        complete_positions(values,&positions[2].x,&PresetValues::position220);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x36570. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_36570(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->negative40=negative40;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        positions[3].x=position220;
        complete_positions(values,&positions[3].x,&PresetValues::position220);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x36574. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_36574(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->negative40=negative40;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        positions[3].y=position220;
        complete_positions(values,&positions[3].y,&PresetValues::position220);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x36598. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_36598(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->negative100=negative100;
    live->position400=position400;
    live->negative40=negative40;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        positions[5].x=position300;
        complete_positions(values,&positions[5].x,&PresetValues::position300);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x365ac. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_365ac(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->negative40=negative40;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        positions[6].x=position380;
        complete_positions(values,&positions[6].x,&PresetValues::position380);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x365cc. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_365cc(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->negative100=negative100;
    live->position400=position400;
    live->negative40=negative40;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        positions[8].y=position300;
        complete_positions(values,&positions[8].y,&PresetValues::position300);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x36638. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_36638(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[3].x=negative40;
        complete_rotations(values,&rotations[3].x,&PresetValues::negative40);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x36644. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_36644(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[4].x=negative40;
        complete_rotations(values,&rotations[4].x,&PresetValues::negative40);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x36654. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_36654(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[5].x=negative40;
        complete_rotations(values,&rotations[5].x,&PresetValues::negative40);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x3665c. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode1_component_3665c(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float position300, float negative100, float position400, float negative40, float rotation20, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->position300=position300;
    live->negative100=negative100;
    live->position400=position400;
    live->rotation20=rotation20;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[5].z=negative40;
        complete_rotations(values,&rotations[5].z,&PresetValues::negative40);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,position300,negative100,position400,negative40,rotation20,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}
