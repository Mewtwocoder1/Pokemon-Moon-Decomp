#include "../../../Battle/presentation/scene_motion_armcc.cpp"

// Live motion, allocator state and reset methods.
__global_reg(4) SceneMotion *motion;
__global_reg(6) unsigned clear_word;

// CRO file offsets 0x76690–0x766a4, 0x767a0–0x767b4 and 0x768d4–0x768e8.

// CRO file offsets 0x76690–0x766a4. Both motion records have zero defaults.
extern "C" void battle_motion_allocate_vector_pair(void *heap,
    SceneMotionPayload *payload, const MotionVector *initial_position, const MotionVector *position,
    const MotionVector *initial_rotation, const MotionVector *rotation, unsigned frames,
    float shared_default, float position_default)
{
    motion = static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion), heap));
    if (motion) {
        volatile SceneMotion *state = motion;
        state->start.x = shared_default;
        state->start.y = shared_default;
        state->start.z = shared_default;
        state->target.x = position_default;
        state->target.y = position_default;
        state->target.z = position_default;
        state->current.x = position_default;
        state->current.y = position_default;
        state->current.z = position_default;
        state->elapsed = clear_word;
        state->complete = 1;
        state->methods = cro_address_Battle_076898;
        state->axes[0] = reinterpret_cast<SceneMotionAxis *>(clear_word);
        state->axes[1] = reinterpret_cast<SceneMotionAxis *>(clear_word);
        state->axes[2] = reinterpret_cast<SceneMotionAxis *>(clear_word);
        cro_target_Battle_resetmotion_06e0e4(motion, initial_position, position, frames, heap);
    }
    payload->position = motion;
    SceneMotion *rotation_motion = static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion), heap));
    if (rotation_motion) {
        volatile SceneMotion *state = rotation_motion;
        state->start.x = shared_default;
        state->start.y = shared_default;
        state->start.z = shared_default;
        state->target.x = shared_default;
        state->target.y = shared_default;
        state->target.z = shared_default;
        state->current.x = shared_default;
        state->current.y = shared_default;
        state->current.z = shared_default;
        state->elapsed = clear_word;
        state->complete = 1;
        state->methods = cro_address_Battle_076898;
        state->axes[0] = reinterpret_cast<SceneMotionAxis *>(clear_word);
        state->axes[1] = reinterpret_cast<SceneMotionAxis *>(clear_word);
        state->axes[2] = reinterpret_cast<SceneMotionAxis *>(clear_word);
        cro_target_Battle_resetmotion_06e0e4(rotation_motion, initial_rotation, rotation, frames, heap);
    }
    payload->rotation = rotation_motion;
}
