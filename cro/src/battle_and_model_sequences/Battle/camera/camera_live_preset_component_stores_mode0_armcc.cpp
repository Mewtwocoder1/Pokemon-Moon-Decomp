#include "../presentation/scene_geometry_armcc.cpp"
__global_reg(6) volatile Vec3 *positions;
__global_reg(7) volatile Vec3 *rotations;
struct PresetValues { float zero; float height; float view_distance; float position260; float value50; float value62; float position400; float negative40; float value56; float position360; float position380; float position220; float rotation70; float negative50; float rotation80; float negative20; };
static __declspec(noinline) void retain_preset_values(PresetValues *values,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    values->zero=zero;
    values->height=height;
    values->view_distance=view_distance;
    values->position260=position260;
    values->value50=value50;
    values->value62=value62;
    values->position400=position400;
    values->negative40=negative40;
    values->value56=value56;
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
    positions[0].x=125.0f;
    positions[0].y=values->value50;
    positions[0].z=values->position360;
    positions[1].x=155.0f;
    positions[1].y=values->value56;
    positions[1].z=values->position380;
    positions[2].x=185.0f;
    positions[2].y=values->value62;
    positions[2].z=values->position400;
    positions[3].x=236.0f;
    positions[3].y=110.0f;
    positions[3].z=460.0f;
    positions[4].x=256.0f;
    positions[4].y=106.0f;
    positions[4].z=465.0f;
    positions[5].x=276.0f;
    positions[5].y=102.0f;
    positions[5].z=470.0f;
    positions[6].x=values->position220;
    positions[6].y=150.0f;
    positions[6].z=470.0f;
    positions[7].x=240.0f;
    positions[7].y=140.0f;
    positions[7].z=485.0f;
    positions[8].x=values->position260;
    positions[8].y=values->height;
    positions[8].z=500.0f;
}

static __declspec(noinline) void complete_rotations(PresetValues *values,volatile float *selected,float PresetValues::*member)
{
    values->*member=*selected;
    rotations[0].x=values->negative50;
    rotations[0].y=values->value50;
    rotations[0].z=values->negative40;
    rotations[1].x=-45.0f;
    rotations[1].y=values->value56;
    rotations[1].z=values->negative40;
    rotations[2].x=values->negative40;
    rotations[2].y=values->value62;
    rotations[2].z=values->negative40;
    rotations[3].x=values->negative50;
    rotations[3].y=60.0f;
    rotations[3].z=values->negative20;
    rotations[4].x=-45.0f;
    rotations[4].y=values->rotation70;
    rotations[4].z=values->negative20;
    rotations[5].x=values->negative40;
    rotations[5].y=values->rotation80;
    rotations[5].z=values->negative20;
    rotations[6].x=values->zero;
    rotations[6].y=values->height;
    rotations[6].z=90.0f;
    rotations[7].x=values->zero;
    rotations[7].y=values->height;
    rotations[7].z=90.0f;
    rotations[8].x=values->zero;
    rotations[8].y=values->height;
    rotations[8].z=90.0f;
}

// CRO file offset 0x36458. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_36458(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->negative40=negative40;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        positions[8].x=position260;
        complete_positions(values,&positions[8].x,&PresetValues::position260);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364a8. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364a8(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[1].z=negative40;
        complete_rotations(values,&rotations[1].z,&PresetValues::negative40);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364ac. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364ac(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[2].x=negative40;
        complete_rotations(values,&rotations[2].x,&PresetValues::negative40);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364b4. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364b4(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[2].z=negative40;
        complete_rotations(values,&rotations[2].z,&PresetValues::negative40);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364bc. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364bc(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->negative40=negative40;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[3].x=negative50;
        complete_rotations(values,&rotations[3].x,&PresetValues::negative50);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364c4. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364c4(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->negative40=negative40;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[3].z=negative20;
        complete_rotations(values,&rotations[3].z,&PresetValues::negative20);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364cc. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364cc(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->negative40=negative40;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->negative50=negative50;
    live->rotation80=rotation80;
    live->negative20=negative20;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[4].y=rotation70;
        complete_rotations(values,&rotations[4].y,&PresetValues::rotation70);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364d0. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364d0(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->negative40=negative40;
    live->value56=value56;
    live->position360=position360;
    live->position380=position380;
    live->position220=position220;
    live->rotation70=rotation70;
    live->negative50=negative50;
    live->rotation80=rotation80;
    if(cro_target_Battle_guardacquire_000948(guard)){
        rotations[4].z=negative20;
        complete_rotations(values,&rotations[4].z,&PresetValues::negative20);
        cro_target_Battle_guardrelease_000950(guard);
    }
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}

// CRO file offset 0x364d4. Apply the prepared preset component.
extern "C" void battle_camera_live_preset_component_stores_mode0_component_364d4(PresetValues *values,void *guard,float zero, float height, float view_distance, float position260, float value50, float value62, float position400, float negative40, float value56, float position360, float position380, float position220, float rotation70, float negative50, float rotation80, float negative20)
{
    volatile PresetValues *live=values;
    live->zero=zero;
    live->height=height;
    live->view_distance=view_distance;
    live->position260=position260;
    live->value50=value50;
    live->value62=value62;
    live->position400=position400;
    live->value56=value56;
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
    retain_preset_values(values,zero,height,view_distance,position260,value50,value62,position400,negative40,value56,position360,position380,position220,rotation70,negative50,rotation80,negative20);
}
