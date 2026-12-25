struct ActorStatus {
    unsigned char prefix[44];
    unsigned char kind;
};
struct ScenePositionState;

__global_reg(1) unsigned saved_flags;
__global_reg(2) void *participant;
__global_reg(3) ScenePositionState *scene_state;
__global_reg(4) ActorStatus *actor;
__global_reg(5) unsigned display_mode;
__global_reg(6) int minimum_slot;
__global_reg(7) unsigned request_flags;
__global_reg(8) unsigned *output;

extern "C" void cro_target_Battle_scene_position_07c378(void *, int);

// CRO file offset 0x84130. Retain the actor for the conditional status-byte read.
extern "C" ActorStatus *battle_actor_conditional_retain(ActorStatus *selected)
{
    if (selected)
        selected = actor;
    return selected;
}

// CRO file offset 0x41110. Read the signed position mode and update the scene position.
extern "C" void battle_scene_signed_position_mode(unsigned offset, unsigned first, unsigned third, unsigned fourth)
{
    const int mode = *reinterpret_cast<const signed char *>(offset + reinterpret_cast<unsigned>(scene_state));
    cro_target_Battle_scene_position_07c378(reinterpret_cast<char *>(scene_state) + 328, mode);
}
