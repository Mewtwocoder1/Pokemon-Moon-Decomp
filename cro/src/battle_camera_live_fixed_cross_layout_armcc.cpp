#include "battle_camera_live_reference_stack_values_armcc.cpp"

struct FixedCrossZInitialTerms {
    float y;
    float z;
    float x;
    float one;
};
static __declspec(noinline) __value_in_regs FixedCrossZInitialTerms read_fixed_cross_z_initial(const FixedCameraScratch *frame)
{
    FixedCrossZInitialTerms terms = {frame->direction.y, frame->direction.z, frame->direction.x, 1.0f};
    return terms;
}

static __declspec(noinline) void finish_fixed_cross_z_initial(FixedCameraScratch *frame, float selected, float y, float x, float z, float one)
{
    frame->direction.x = x;
    frame->direction.y = y;
    frame->direction.z = z;
    frame->axis.x = y * one - 0.0f * z;
    frame->axis.y = z * 0.0f - one * x;
    frame->axis.z = selected - 0.0f * y;
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
}

struct FixedCrossXInitialTerms {
    float partial_z;
    float partial_y;
    float x;
    float zero;
};
static __declspec(noinline) __value_in_regs FixedCrossXInitialTerms read_fixed_cross_x_initial(const FixedCameraScratch *frame)
{
    FixedCrossXInitialTerms terms = {frame->direction.x * 0.0f, frame->direction.z * 0.0f, frame->direction.x, 0.0f};
    return terms;
}

static __declspec(noinline) void finish_fixed_cross_x_initial(FixedCameraScratch *frame, float x, float z, float partial_z, float selected, float y, float partial_y, float zero)
{
    frame->direction.x = x;
    frame->direction.y = y;
    frame->direction.z = z;
    frame->axis.x = selected - zero * z;
    frame->axis.y = partial_y - 1.0f * x;
    frame->axis.z = partial_z - zero * y;
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
}

struct FixedCrossYInitialTerms {
    float partial_z;
    float partial_x;
    float x;
    float one;
};
static __declspec(noinline) __value_in_regs FixedCrossYInitialTerms read_fixed_cross_y_initial(const FixedCameraScratch *frame)
{
    FixedCrossYInitialTerms terms = {frame->direction.x * 0.0f, frame->direction.y * 1.0f, frame->direction.x, 1.0f};
    return terms;
}

static __declspec(noinline) void finish_fixed_cross_y_initial(FixedCameraScratch *frame, float x, float selected, float y, float partial_z, float partial_x, float z, float one)
{
    frame->direction.x = x;
    frame->direction.y = y;
    frame->direction.z = z;
    frame->axis.x = partial_x - 0.0f * z;
    frame->axis.y = selected - one * x;
    frame->axis.z = partial_z - 0.0f * y;
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
}

struct FixedCrossZFinalTerms {
    float partial_z;
    float x;
    float partial_y;
    float one;
};
static __declspec(noinline) __value_in_regs FixedCrossZFinalTerms read_fixed_cross_z_final(const FixedCameraScratch *frame)
{
    FixedCrossZFinalTerms terms = {frame->direction.x * 0.0f, frame->direction.x, frame->direction.z * 0.0f, 1.0f};
    return terms;
}

static __declspec(noinline) void finish_fixed_cross_z_final(FixedCameraScratch *frame, float selected, float x, float z, float partial_y, float y, float one)
{
    frame->direction.x = x;
    frame->direction.y = y;
    frame->direction.z = z;
    frame->axis.x = y * one - 0.0f * z;
    frame->axis.y = partial_y - one * x;
    frame->axis.z = selected;
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
}

struct FixedCrossXFinalTerms {
    float x;
    float partial_z;
    float one;
    float partial_x;
};
static __declspec(noinline) __value_in_regs FixedCrossXFinalTerms read_fixed_cross_x_final(const FixedCameraScratch *frame)
{
    FixedCrossXFinalTerms terms = {frame->direction.x, frame->direction.x * 0.0f, 1.0f, frame->direction.y * 1.0f};
    return terms;
}

static __declspec(noinline) void finish_fixed_cross_x_final(FixedCameraScratch *frame, float x, float y, float partial_z, float selected, float one, float z)
{
    frame->direction.x = x;
    frame->direction.y = y;
    frame->direction.z = z;
    frame->axis.x = selected;
    frame->axis.y = z * 0.0f - one * x;
    frame->axis.z = partial_z - 0.0f * y;
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
}

struct FixedCrossYFinalTerms {
    float y;
    float partial_y;
    float x;
    float z;
};
static __declspec(noinline) __value_in_regs FixedCrossYFinalTerms read_fixed_cross_y_final(const FixedCameraScratch *frame)
{
    FixedCrossYFinalTerms terms = {frame->direction.y, frame->direction.z * 0.0f, frame->direction.x, frame->direction.z};
    return terms;
}

static __declspec(noinline) void finish_fixed_cross_y_final(FixedCameraScratch *frame, float y, float selected, float x, float z)
{
    frame->direction.x = x;
    frame->direction.y = y;
    frame->direction.z = z;
    frame->axis.x = y * 1.0f - 0.0f * z;
    frame->axis.y = selected;
    frame->axis.z = x * 0.0f - 0.0f * y;
    cro_target_Battle_normalize_0725f4(&frame->axisUnit, &frame->axis);
}

// CRO file offset 0x3e110. Form the fixed-camera reference cross-product z initial term.
extern "C" void battle_fixed_camera_cross_z_initial(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    FixedCrossZInitialTerms terms = read_fixed_cross_z_initial(frame);
    const float selected = terms.x * zero;
    finish_fixed_cross_z_initial(frame, selected, terms.y, terms.x, terms.z, terms.one);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
}

// CRO file offset 0x3e120. Form the fixed-camera reference cross-product x initial term.
extern "C" void battle_fixed_camera_cross_x_initial(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float half, float one)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->half = half;
    FixedCrossXInitialTerms terms = read_fixed_cross_x_initial(frame);
    const float y = static_cast<const volatile FixedCameraScratch*>(frame)->direction.y;
    const float z = static_cast<const volatile FixedCameraScratch*>(frame)->direction.z;
    __schedule_barrier();
    const float selected = y * one;
    finish_fixed_cross_x_initial(frame, terms.x, z, terms.partial_z, selected, y, terms.partial_y, terms.zero);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->half = half;
}

// CRO file offset 0x3e124. Form the fixed-camera reference cross-product y initial term.
extern "C" void battle_fixed_camera_cross_y_initial(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    FixedCrossYInitialTerms terms = read_fixed_cross_y_initial(frame);
    const float y = static_cast<const volatile FixedCameraScratch*>(frame)->direction.y;
    const float z = static_cast<const volatile FixedCameraScratch*>(frame)->direction.z;
    const float selected = z * zero;
    finish_fixed_cross_y_initial(frame, terms.x, selected, y, terms.partial_z, terms.partial_x, z, terms.one);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
}

// CRO file offset 0x3e128. Form the fixed-camera reference cross-product z final term.
extern "C" void battle_fixed_camera_cross_z_final(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    FixedCrossZFinalTerms terms = read_fixed_cross_z_final(frame);
    const float y = static_cast<const volatile FixedCameraScratch*>(frame)->direction.y;
    const float z = static_cast<const volatile FixedCameraScratch*>(frame)->direction.z;
    const float selected = terms.partial_z - zero * y;
    finish_fixed_cross_z_final(frame, selected, terms.x, z, terms.partial_y, y, terms.one);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
}

// CRO file offset 0x3e12c. Form the fixed-camera reference cross-product x final term.
extern "C" void battle_fixed_camera_cross_x_final(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    FixedCrossXFinalTerms terms = read_fixed_cross_x_final(frame);
    const float y = static_cast<const volatile FixedCameraScratch*>(frame)->direction.y;
    const float z = static_cast<const volatile FixedCameraScratch*>(frame)->direction.z;
    const float selected = terms.partial_x - zero * z;
    finish_fixed_cross_x_final(frame, terms.x, y, terms.partial_z, selected, terms.one, z);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
}

// CRO file offset 0x3e130. Form the fixed-camera reference cross-product y final term.
extern "C" void battle_fixed_camera_cross_y_final(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float half, float one)
{
    volatile CameraInputValues *live = values;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->half = half;
    FixedCrossYFinalTerms terms = read_fixed_cross_y_final(frame);
    const float selected = terms.partial_y - one * terms.x;
    finish_fixed_cross_y_final(frame, terms.y, selected, terms.x, terms.z);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->half = half;
}
