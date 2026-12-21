#include "battle_camera_live_reference_stack_values_armcc.cpp"

struct ReferenceAngleValues {CameraInputValues camera;
    float angle;};

static __declspec(noinline) void normalize_reference_axis(FixedCameraScratch *frame, ReferenceAngleValues *values, float angle)
{
    values->angle = angle;
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
}

static __declspec(noinline) void finish_reference_quaternion(FixedCameraScratch *frame, float cosine, float sine)
{
    frame->roll.x = frame->axisUnit.x * sine;
    frame->roll.y = frame->axisUnit.y * sine;
    frame->roll.z = frame->axisUnit.z * sine;
    frame->roll.w = cosine;
}

// CRO file offset 0x3e194. Form the half angle of the fixed-camera reference correction.
extern "C" void battle_camera_reference_half_angle_fixed_live(ReferenceAngleValues *values, FixedCameraScratch *frame, float angle, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float half)
{
    volatile CameraInputValues *live = &values->camera;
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
    normalize_reference_axis(frame, values, angle);
    live->eye_x = eye_x;
    __schedule_barrier();
    const float half_angle = angle * half;
    const float cosine = cro_target_Battle_cos_000b00(half_angle);
    const float sine = cro_target_Battle_sin_000b08(half_angle);
    finish_reference_quaternion(frame, cosine, sine);
    values->angle = angle;
    live->half = half;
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
}
