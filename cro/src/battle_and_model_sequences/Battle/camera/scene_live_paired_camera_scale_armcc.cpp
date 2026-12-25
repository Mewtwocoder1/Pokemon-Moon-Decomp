#include "../../../Battle/moves/queued_events_armcc.cpp"
__global_reg(5) const float *selected_model_scale;
struct PairedCameraScaleValues {float previous_scale,scale;unsigned preset;};
static __declspec(noinline) void retain_paired_camera_scale(PairedCameraScaleValues *values,float previous_scale,float scale,unsigned preset)
{
    values->previous_scale=previous_scale;values->scale=scale;values->preset=preset;
}

// CRO file offset 0x97a08. Retain the selected model scale while resolving the camera preset.
extern "C" void battle_scene_live_paired_camera_scale_0(PairedCameraScaleValues *values,ModelCommandView *view,unsigned key,float previous_scale)
{
    volatile PairedCameraScaleValues *live=values;
    live->previous_scale=previous_scale;

    float scale=*static_cast<const volatile float *>(selected_model_scale);
    unsigned preset=cro_target_Battle_resolvesecondarykey_07addc(view,key,0);

    retain_paired_camera_scale(values,previous_scale,scale,preset);

}
