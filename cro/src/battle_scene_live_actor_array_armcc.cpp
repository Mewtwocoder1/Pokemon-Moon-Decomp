struct SceneActor;
__global_reg(4) SceneActor **actors;
__global_reg(1) unsigned actor_index;
__global_reg(3) SceneActor *actor;

// CRO file offsets 0x38414 and 0x95054.
extern "C" void battle_scene_capture_live_indexed_actor()
{
    actor=actors[actor_index];
}
