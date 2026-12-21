struct DamageState;
struct DamageParticipant;
struct DamageContext;
struct ScalePair {unsigned scale, flags;};
struct DamageOptions {unsigned option, reserved;};
struct DamageArgs {unsigned mode;ScalePair scale;DamageOptions options;unsigned short *result;};
__global_reg(1) DamageState *state;
__global_reg(2) unsigned mode;
__global_reg(3) DamageParticipant *actor;
__global_reg(4) DamageParticipant *target;
__global_reg(5) unsigned option;
__global_reg(6) DamageContext *context;
__global_reg(7) unsigned clear;
__global_reg(8) unsigned depth;
extern "C" void cro_target_Battle_damagetail_018064(DamageState *, DamageParticipant *, DamageParticipant *, DamageContext *, DamageArgs);

// CRO file offset 0x79b8c. Stage the fixed-point damage scaling and clear flag together.
extern "C" unsigned battle_scene_damage_scale_arguments_live(DamageParticipant * input_actor, DamageParticipant * input_target, unsigned scale, DamageContext * input_context)
{
    unsigned short damage;
    __schedule_barrier();
    const unsigned scale_fixed = scale;
    const unsigned flags = clear;
    ScalePair scaling = {scale_fixed, flags};
    DamageOptions options = {option ^ 1, clear};
    DamageArgs args = {mode, scaling, options, &damage};
    cro_target_Battle_damagetail_018064(state, input_actor, input_target, input_context, args);
    return damage;
}
