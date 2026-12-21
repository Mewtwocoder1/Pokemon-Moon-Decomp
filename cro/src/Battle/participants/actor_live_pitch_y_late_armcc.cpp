#include "../presentation/scene_geometry_armcc.cpp"

struct ActorRotationInputs {Vec3 original, rotated;
    float pitch, yaw, roll, scale, sine, cosine;};

struct ActorPitchTerms {float cosine, sine, y, z;};

static __declspec(noinline) __value_in_regs ActorPitchTerms actor_pitch_terms(ActorRotationInputs *frame, float pitch, float z)
{
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, pitch);
    ActorPitchTerms result = {frame->cosine, frame->sine, z * frame->sine, z * frame->cosine};
    return result;
}

static __declspec(noinline) void store_actor_pitch(ActorRotationInputs *frame, float cosine, float sine, float y, float z)
{
    frame->cosine = cosine;
    frame->sine = sine;
    frame->rotated.y = y;
    frame->rotated.z = z;
}

// CRO file offset 0x46d60. Complete the actor vector rotated Y component.
extern "C" void battle_actor_pitch_y_accumulate_live(ActorRotationInputs *frame, float z, float pitch, float yaw, float roll, float scale, float y)
{
    volatile ActorRotationInputs *live = frame;
    live->original.z = z;
    live->pitch = pitch;
    live->yaw = yaw;
    live->roll = roll;
    live->scale = scale;
    ActorPitchTerms terms = actor_pitch_terms(frame, pitch, z);
    terms.y += y * terms.cosine;
    store_actor_pitch(frame, terms.cosine, terms.sine, terms.y, terms.z);
    live->original.z = z;
    live->pitch = pitch;
    live->yaw = yaw;
    live->roll = roll;
    live->scale = scale;
}
