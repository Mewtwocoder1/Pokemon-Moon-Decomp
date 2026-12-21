#include "battle_camera_live_reference_stack_values_armcc.cpp"
static __declspec(noinline) float camera_reference_angle(FixedCameraScratch *frame, float zero, float one)
{
    const Vector3 &direction = frame->direction;
    return cro_target_Battle_acos_000af8(direction.x * zero + direction.y * zero + direction.z * one);
}
static __declspec(noinline) float normalized_reference_angle(FixedCameraScratch *frame, float zero, float one)
{
    const float angle = camera_reference_angle(frame, zero, one);
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
    return angle;
}
static __declspec(noinline) void finish_reference_quaternion(FixedCameraScratch *frame, float cosine, float sine)
{
    frame->roll.x = frame->axisUnit.x * sine;
    frame->roll.y = frame->axisUnit.y * sine;
    frame->roll.z = frame->axisUnit.z * sine;
    frame->roll.w = cosine;
}

// CRO file offset 0x3de68. Form the half angle for the reference correction quaternion.
extern "C" void battle_camera_reference_half_angle_live(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->one = one;
    const float angle = normalized_reference_angle(frame, zero, one);
    live->eye_x = eye_x;
    __schedule_barrier();
    const float half_angle = angle * half;
    float cosine = cro_target_Battle_cos_000b00(half_angle);
    float sine = cro_target_Battle_sin_000b08(half_angle);
    finish_reference_quaternion(frame, cosine, sine);
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->one = one;
}
