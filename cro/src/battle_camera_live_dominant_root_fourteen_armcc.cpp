#include "battle_camera_live_reference_stack_values_armcc.cpp"
static __declspec(noinline) float camera_matrix_component_root(AnimatedCameraScratch *frame, unsigned component, float one)
{
    const Matrix34 &m = frame->euler;
    const float x = m.rows[0][0], y = m.rows[1][1], z = m.rows[2][2];
    if (component == 0) return sqrtf(x - y - z + one);
    if (component == 1) return sqrtf(y - x - z + one);
    if (component == 2) return sqrtf(z - x - y + one);
    return sqrtf(x + y + z + one);
}
static __declspec(noinline) void camera_finish_dominant_root(AnimatedCameraScratch *frame, unsigned component, float dominant)
{
    if (component == 0) frame->rotation.x = dominant;
    else if (component == 1) frame->rotation.y = dominant;
    else if (component == 2) frame->rotation.z = dominant;
    else frame->rotation.w = dominant;
}

// CRO file offset 0x3d71c. Scale the dominant quaternion component.
extern "C" void battle_camera_dominant_w_live(AnimatedCameraScratch *frame, CameraInputValues *values, unsigned component, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half)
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
    const float root = camera_matrix_component_root(frame, component, one);
    live->aspect = aspect;
    __schedule_barrier();
    const float dominant = root * half;
    cro_target_Battle_clearmatrix_072bbc(&frame->viewMatrix);
    camera_finish_dominant_root(frame, component, dominant);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->zero = zero;
    live->fov = fov;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->one = one;
}

// CRO file offset 0x3d7a8. Scale the dominant quaternion component.
extern "C" void battle_camera_dominant_x_live(AnimatedCameraScratch *frame, CameraInputValues *values, unsigned component, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half)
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
    const float root = camera_matrix_component_root(frame, component, one);
    live->far_plane = far_plane;
    __schedule_barrier();
    const float dominant = root * half;
    cro_target_Battle_clearmatrix_072bbc(&frame->viewMatrix);
    camera_finish_dominant_root(frame, component, dominant);
    live->eye_x = eye_x;
    live->eye_y = eye_y;
    live->eye_z = eye_z;
    live->near_plane = near_plane;
    live->zero = zero;
    live->fov = fov;
    live->aspect = aspect;
    live->yaw = yaw;
    live->offset_x = offset_x;
    live->offset_y = offset_y;
    live->offset_z = offset_z;
    live->one = one;
}

// CRO file offset 0x3d7f4. Scale the dominant quaternion component.
extern "C" void battle_camera_dominant_y_live(AnimatedCameraScratch *frame, CameraInputValues *values, unsigned component, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half)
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
    const float root = camera_matrix_component_root(frame, component, one);
    live->zero = zero;
    __schedule_barrier();
    const float dominant = root * half;
    cro_target_Battle_clearmatrix_072bbc(&frame->viewMatrix);
    camera_finish_dominant_root(frame, component, dominant);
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
    live->one = one;
}

// CRO file offset 0x3d840. Scale the dominant quaternion component.
extern "C" void battle_camera_dominant_z_live(AnimatedCameraScratch *frame, CameraInputValues *values, unsigned component, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half)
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
    const float root = camera_matrix_component_root(frame, component, one);
    live->fov = fov;
    __schedule_barrier();
    const float dominant = root * half;
    cro_target_Battle_clearmatrix_072bbc(&frame->viewMatrix);
    camera_finish_dominant_root(frame, component, dominant);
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
}
