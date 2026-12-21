#include "battle_scene_camera_workers_armcc.cpp"
__global_reg(1) unsigned char *state;

struct PrimaryPosition { float x,y,z; };
static __declspec(noinline) void retain_primary_position(PrimaryPosition *output,float x,float y,float z)
{
    output->x=x; output->y=y; output->z=z;
}

// CRO file offset 0x3cf70. Retain the source actor's position through the later target query.
extern "C" void battle_scene_live_primary_actor(PrimaryPosition *output,unsigned slot,unsigned source_position,unsigned target_position)
{
    struct PositionFrame { SceneVector primary, target; } frame;
    cro_target_Battle_getactorposition_07309c(&frame.primary,state,slot,source_position);
    float x=frame.primary.x,y=frame.primary.y,z=frame.primary.z;
    if(field<Byte>(state,8)!=255){
        cro_target_Battle_getactorposition_07309c(&frame.target,state,field<Byte>(state,8),target_position);
        frame.primary.x=x; frame.primary.y=y; frame.primary.z=z;
        cro_target_Battle_setcameraposition_072dfc(state,&frame.primary);
    }
    retain_primary_position(output,x,y,z);
}

// CRO file offset 0x3d010. Retain the selected view-actor position through the later target query.
extern "C" void battle_scene_live_primary_view(PrimaryPosition *output,unsigned slot,unsigned source_position,unsigned target_position)
{
    struct PositionFrame { SceneVector primary, target; } frame;
    cro_target_Battle_getviewactorposition_072eb0(&frame.primary,state,slot,source_position);
    float x=frame.primary.x,y=frame.primary.y,z=frame.primary.z;
    if(field<Byte>(state,8)!=255){
        cro_target_Battle_getactorposition_07309c(&frame.target,state,field<Byte>(state,8),target_position);
        frame.primary.x=x; frame.primary.y=y; frame.primary.z=z;
        cro_target_Battle_setcameraposition_072dfc(state,&frame.primary);
    }
    retain_primary_position(output,x,y,z);
}
