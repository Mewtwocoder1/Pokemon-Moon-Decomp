#include "../camera/scene_camera_workers_armcc.cpp"

static __declspec(noinline) void prepare_transform_actor(void *state,void *actor,unsigned slot,unsigned source_position,
    float primary_x,float primary_y,float primary_z,float full_turn,float pi,float reciprocal_half_turn)
{
    SceneVector primary={primary_x,primary_y,primary_z};
    if(slot!=255){
    cro_target_Battle_getactorposition_07309c(&primary,state,slot,source_position);
    field<SceneVector>(state,116)=primary;
    field<float>(state,128)=(full_turn-method<FloatQuery>(actor,88)(actor))*pi*reciprocal_half_turn;
    }
}
static __declspec(noinline) void prepare_transform_view(void *state,void *actor,unsigned slot,unsigned source_position,
    float primary_x,float primary_y,float primary_z,float full_turn,float pi,float reciprocal_half_turn)
{
    SceneVector primary={primary_x,primary_y,primary_z};
    if(slot!=~0u){
    cro_target_Battle_getviewactorposition_072eb0(&primary,state,slot,source_position);
    field<SceneVector>(state,116)=primary;
    field<float>(state,128)=(full_turn-method<FloatQuery>(actor,88)(actor))*pi*reciprocal_half_turn;
    }
}

// CRO file offsets 0x3ce8c, 0x3cec8 and 0x3ced0. Share the heading conversion between the two source selectors.
extern "C" void battle_scene_live_transform_coefficients(void *state,void *actor,void *view_actor,unsigned source_position,
    float primary_x,float primary_y,float primary_z)
{
    const float full_turn=360.0f, pi=3.1415927410125732f, reciprocal_half_turn=0.0055555556900799274f;
    field<volatile float>(state,116)=primary_x;
    field<volatile float>(state,120)=primary_y;
    field<volatile float>(state,124)=primary_z;
    prepare_transform_actor(state,actor,field<Byte>(state,0),source_position,primary_x,primary_y,primary_z,full_turn,pi,reciprocal_half_turn);
    prepare_transform_view(state,view_actor,field<unsigned>(state,4),source_position,primary_x,primary_y,primary_z,full_turn,pi,reciprocal_half_turn);
}
