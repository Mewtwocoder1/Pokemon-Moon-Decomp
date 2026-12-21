#include "battle_camera_live_reference_stack_values_armcc.cpp"
struct CameraCrossTerms {float x, y, z, partial;};
static __declspec(noinline) __value_in_regs CameraCrossTerms cross_direction_terms(AnimatedCameraScratch *frame, float value)
{
    CameraCrossTerms terms = {frame->vectors.direction.x, frame->vectors.direction.y, frame->vectors.direction.z, value};
    return terms;
}
static __declspec(noinline) __value_in_regs CameraCrossTerms cross_y_terms(AnimatedCameraScratch *frame, float zero)
{
    CameraCrossTerms terms = {frame->vectors.direction.x, frame->vectors.direction.y, frame->vectors.direction.z, frame->vectors.direction.z * zero};
    return terms;
}
static __declspec(noinline) void finish_cross_x_initial(AnimatedCameraScratch *frame, float x, float y, float z, float zero, float partial, float one)
{
    frame->vectors.reference.x = partial - zero * z;
    frame->vectors.reference.y = z * zero - one * x;
    frame->vectors.reference.z = x * zero - zero * y;
    cro_target_Battle_normalize_0725f4(&frame->vectors.axis, &frame->vectors.reference);
}
static __declspec(noinline) void finish_cross_z_initial(AnimatedCameraScratch *frame, float x, float y, float z, float one, float zero, float partial)
{
    frame->vectors.reference.x = y * one - zero * z;
    frame->vectors.reference.y = z * zero - one * x;
    frame->vectors.reference.z = partial - zero * y;
    cro_target_Battle_normalize_0725f4(&frame->vectors.axis, &frame->vectors.reference);
}
static __declspec(noinline) void finish_cross_x_final(AnimatedCameraScratch *frame, float x, float y, float z, float zero, float cross_x, float one)
{
    frame->vectors.reference.x = cross_x;
    frame->vectors.reference.y = z * zero - one * x;
    frame->vectors.reference.z = x * zero - zero * y;
    cro_target_Battle_normalize_0725f4(&frame->vectors.axis, &frame->vectors.reference);
}
static __declspec(noinline) void finish_cross_y_final(AnimatedCameraScratch *frame, float x, float y, float z, float cross_y, float zero, float one)
{
    frame->vectors.reference.x = y * one - zero * z;
    frame->vectors.reference.y = cross_y;
    frame->vectors.reference.z = x * zero - zero * y;
    cro_target_Battle_normalize_0725f4(&frame->vectors.axis, &frame->vectors.reference);
}

// CRO file offset 0x3ddd8. Form the forward reference cross - product term.
extern "C" void battle_camera_reference_x_initial(CameraInputValues *values, AnimatedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one)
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
    CameraCrossTerms terms = cross_direction_terms(frame, zero);
    float partial = terms.y * one;
    finish_cross_x_initial(frame, terms.x, terms.y, terms.z, terms.partial, partial, 1.0f);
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
}

// CRO file offset 0x3dde0. Form the forward reference cross - product term.
extern "C" void battle_camera_reference_z_initial(CameraInputValues *values, AnimatedCameraScratch *frame, float one, float zero)
{
    volatile CameraInputValues *live = values;
    live->one = one;
    CameraCrossTerms terms = cross_direction_terms(frame, one);
    float partial = terms.x * zero;
    finish_cross_z_initial(frame, terms.x, terms.y, terms.z, terms.partial, 0.0f, partial);
    live->one = one;
}

// CRO file offset 0x3ddf8. Form the forward reference cross - product term.
extern "C" void battle_camera_reference_x_final(CameraInputValues *values, AnimatedCameraScratch *frame, float one, float zero)
{
    volatile CameraInputValues *live = values;
    live->one = one;
    CameraCrossTerms terms = cross_direction_terms(frame, one);
    float cross_x = terms.y * terms.partial;
    cross_x -= zero * terms.z;
    finish_cross_x_final(frame, terms.x, terms.y, terms.z, 0.0f, cross_x, terms.partial);
    live->one = one;
}

// CRO file offset 0x3ddfc. Form the forward reference cross - product term.
extern "C" void battle_camera_reference_y_final(CameraInputValues *values, AnimatedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one)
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
    CameraCrossTerms terms = cross_y_terms(frame, zero);
    float cross_y = terms.partial - one * terms.x;
    finish_cross_y_final(frame, terms.x, terms.y, terms.z, cross_y, zero, 1.0f);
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
}
