#include "battle_scene_geometry_armcc.cpp"
__global_reg(1) unsigned char *scene;
struct AnchorInputs { float origin,near_angle,height; };
static __declspec(noinline) void retain_anchor_inputs(AnchorInputs *inputs,float origin,float near_angle,float height)
{
    inputs->origin=origin; inputs->near_angle=near_angle; inputs->height=height;
}

// CRO file offset 0x33008. Retain the selected anchor height while updating the scene's cached position.
extern "C" void battle_scene_live_anchor_height(AnchorInputs *inputs,float origin,float near_angle)
{
    volatile AnchorInputs *live=inputs;
    live->origin=origin; live->near_angle=near_angle;
    void *actor=field<void *>(field<void *>(scene,188),64);
    const Vec3 *anchor=cro_target_Battle_anchor_000878(actor);
    float height=anchor->y;
    field<unsigned>(scene,428)=field<unsigned>(anchor,0);
    field<volatile float>(scene,432)=height;
    field<unsigned>(scene,436)=field<unsigned>(anchor,8);
    live->origin=origin; live->near_angle=near_angle;
    int first,second,third;
    method<TripleQuery>(scene,268)(scene,&first,&second,&third);
    retain_anchor_inputs(inputs,origin,near_angle,height);
}
