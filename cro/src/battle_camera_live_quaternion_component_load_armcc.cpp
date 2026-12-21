#include "battle_camera_live_reference_stack_values_armcc.cpp"
static __declspec(noinline) AnimationCamera *read_camera_animation(CameraState *state)
{
    cro_target_Battle_animatecamera_000ae0(state->animationController);
    return state->animation;
}
struct CameraQuaternionState {float translation_x,translation_y,translation_z,near_plane,far_plane,fov,aspect,quaternion_x;};

static __declspec(noinline) void retain_camera_quaternion_3(CameraQuaternionState *values,float translation_x, float translation_y, float translation_z, float quaternion_x)
{
    values->translation_x=translation_x;
    values->translation_y=translation_y;
    values->translation_z=translation_z;
    values->quaternion_x=quaternion_x;
}

// CRO file offset 0x3d644. Retain the loaded animation quaternion X component.
extern "C" void battle_camera_live_quaternion_component_3_0(CameraQuaternionState *values,AnimatedCameraScratch *frame,float translation_x, float translation_y, float translation_z)
{
    volatile CameraQuaternionState *live=values;
    live->translation_x=translation_x;
    live->translation_y=translation_y;
    live->translation_z=translation_z;
    AnimationCamera *animation=read_camera_animation(camera);
    const float quaternion_x=static_cast<volatile AnimationCamera *>(animation)->orientation.x;
    cro_target_Battle_clearmatrix_072bbc(&frame->euler);

    retain_camera_quaternion_3(values,translation_x, translation_y, translation_z, quaternion_x);
}
