struct DamageState;
struct DamageParticipant;
struct DamageContext;
struct DamageScaleFlags {unsigned scale, flags;};
struct DamageOptions {unsigned option, reserved;};
struct DamageCallArgs {unsigned mode;DamageScaleFlags scale;DamageOptions options;unsigned short *result;};
__global_reg(1) DamageState *state;
__global_reg(2) unsigned mode;
__global_reg(3) DamageParticipant *actor;
__global_reg(4) DamageParticipant *target;
__global_reg(5) unsigned option;
__global_reg(6) DamageContext *context;
__global_reg(7) unsigned clear;
__global_reg(8) unsigned depth;
extern "C" void cro_target_Battle_damagetail_018064(DamageState *, DamageParticipant *, DamageParticipant *, DamageContext *, DamageCallArgs);

// CRO file offset 0x79b8c. Stage the fixed-point damage_result scaling and clear flag together.
extern "C" unsigned battle_scene_damage_scale_arguments_live(DamageParticipant * input_actor, DamageParticipant * input_target, unsigned scale, DamageContext * input_context)
{
    unsigned short damage_result;
    __schedule_barrier();
    const unsigned fixed_damage_scale = scale;
    const unsigned flags = clear;
    DamageScaleFlags scaling = {fixed_damage_scale, flags};
    DamageOptions options = {option ^ 1, clear};
    DamageCallArgs damage_args = {mode, scaling, options, &damage_result};
    cro_target_Battle_damagetail_018064(state, input_actor, input_target, input_context, damage_args);
    return damage_result;
}
