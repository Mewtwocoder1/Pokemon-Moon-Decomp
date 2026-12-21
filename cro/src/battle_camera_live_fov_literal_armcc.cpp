#include "battle_camera_live_reference_stack_values_armcc.cpp"

static __declspec(noinline) float camera_conversion_factors(CameraInputValues *values, float near_plane, float far_plane)
{
    values->near_plane = near_plane;
    values->far_plane = far_plane;
    return 0.31830987334251404f;
}
static __declspec(noinline) void store_camera_fov(AnimatedCameraScratch *frame, CameraState *camera, float inverse_pi, float degree_product, float near_plane, float far_plane)
{
    frame->fovDegrees = degree_product * inverse_pi;
    camera->animatedNear = near_plane;
    camera->animatedFar = far_plane;
}

// CRO file offset 0x3d60c. Convert the animated field of view into degrees.
extern "C" void battle_camera_fov_degree_product_live(AnimatedCameraScratch *frame, CameraState *camera, CameraInputValues *values, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale, float fov)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->one = one;
    live->half = half;
    live->two = two;
    live->scale = scale;
    const float inverse_pi = camera_conversion_factors(values, near_plane, far_plane);
    const float degree_product = fov * 180.0f;
    store_camera_fov(frame, camera, inverse_pi, degree_product, near_plane, far_plane);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->one = one;
    live->half = half;
    live->two = two;
    live->scale = scale;
}
