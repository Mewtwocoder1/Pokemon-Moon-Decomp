#include "../camera/camera_live_reference_stack_values_armcc.cpp"

struct EulerFirstDenominatorTerms {float numerator;
    float denominator;
    float partial;
    float square;};
static __declspec(noinline) __value_in_regs EulerFirstDenominatorTerms prepare_euler_first_denominator(float qx, float qy, float qz, float qw, float one)
{
    EulerFirstDenominatorTerms terms = {2.0f*(qx * qw)-2.0f*(qy * qz), one - 2.0f*(qx * qx), qx * qw, qz * qz};
    return terms;
}

struct EulerFirstNumeratorTerms {float numerator;
    float factor_a;
    float denominator;
    float factor_b;};
static __declspec(noinline) __value_in_regs EulerFirstNumeratorTerms prepare_euler_first_numerator(float qx, float qy, float qz, float qw, float one)
{
    EulerFirstNumeratorTerms terms = {2.0f*(qx * qw), qy, one - 2.0f*(qx * qx)-2.0f*(qz * qz), qz};
    return terms;
}

struct EulerSecondDenominatorTerms {float numerator;
    float denominator;
    float factor_a;
    float factor_b;};
static __declspec(noinline) __value_in_regs EulerSecondDenominatorTerms prepare_euler_second_denominator(float qx, float qy, float qz, float qw, float one)
{
    EulerSecondDenominatorTerms terms = {2.0f*(qy * qw)-2.0f*(qx * qz), one - 2.0f*(qy * qy), qz, qx};
    return terms;
}

// CRO file offset 0x3d67c. Complete the quaternion Euler angle term.
extern "C" void battle_camera_euler_first_denominator(AnimatedCameraScratch *frame, CameraInputValues *values, float qx, float qy, float qz, float qw, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float one, float two)
{
    volatile CameraInputValues *live = values;
    volatile AnimatedCameraScratch *frame_live = frame;
    frame_live->rotation.x = qx;
    frame_live->rotation.y = qy;
    frame_live->rotation.z = qz;
    frame_live->rotation.w = qw;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->one = one;
    EulerFirstDenominatorTerms terms = prepare_euler_first_denominator(qx, qy, qz, qw, one);
    const float denominator = terms.denominator - two * terms.square;
    const float first = cro_target_Battle_atan_000ae8(terms.numerator, denominator);
    frame->roll.x = first;
    frame_live->rotation.x = qx;
    frame_live->rotation.y = qy;
    frame_live->rotation.z = qz;
    frame_live->rotation.w = qw;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->one = one;
}

// CRO file offset 0x3d680. Complete the quaternion Euler angle term.
extern "C" void battle_camera_euler_first_numerator(AnimatedCameraScratch *frame, CameraInputValues *values, float qx, float qy, float qz, float qw, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float one, float two)
{
    volatile CameraInputValues *live = values;
    volatile AnimatedCameraScratch *frame_live = frame;
    frame_live->rotation.x = qx;
    frame_live->rotation.y = qy;
    frame_live->rotation.z = qz;
    frame_live->rotation.w = qw;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->one = one;
    EulerFirstNumeratorTerms terms = prepare_euler_first_numerator(qx, qy, qz, qw, one);
    const float product = terms.factor_a * terms.factor_b;
    __schedule_barrier();
    const float numerator = terms.numerator - two * product;
    __schedule_barrier();
    frame_live->rotation.y = terms.factor_a;
    frame_live->rotation.z = terms.factor_b;
    const float first = cro_target_Battle_atan_000ae8(numerator, terms.denominator);
    frame->roll.x = first;
    frame_live->rotation.x = qx;
    frame_live->rotation.y = qy;
    frame_live->rotation.z = qz;
    frame_live->rotation.w = qw;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->one = one;
}

// CRO file offset 0x3d6ac. Complete the quaternion Euler angle term.
extern "C" void battle_camera_euler_second_denominator(AnimatedCameraScratch *frame, CameraInputValues *values, float qx, float qy, float qz, float qw, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float one, float two)
{
    volatile CameraInputValues *live = values;
    volatile AnimatedCameraScratch *frame_live = frame;
    frame_live->rotation.x = qx;
    frame_live->rotation.y = qy;
    frame_live->rotation.z = qz;
    frame_live->rotation.w = qw;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->one = one;
    EulerSecondDenominatorTerms terms = prepare_euler_second_denominator(qx, qy, qz, qw, one);
    const float product = terms.factor_a * terms.factor_a;
    __schedule_barrier();
    const float denominator = terms.denominator - two * product;
    __schedule_barrier();
    frame_live->rotation.z = terms.factor_a;
    frame_live->rotation.x = terms.factor_b;
    const float second = cro_target_Battle_atan_000ae8(terms.numerator, denominator);
    frame->roll.y = second;
    frame_live->rotation.x = qx;
    frame_live->rotation.y = qy;
    frame_live->rotation.z = qz;
    frame_live->rotation.w = qw;
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->one = one;
}
