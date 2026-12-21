#include "battle_camera_live_reference_stack_values_armcc.cpp"

struct CameraDegenerateTerms {float eye_x;
    float target_x;
    float eye_z;
    float target_z;};

static __declspec(noinline) __value_in_regs CameraDegenerateTerms capture_camera_comparison(FixedCameraScratch *frame)
{
    CameraDegenerateTerms terms = {frame->eye.x, frame->target.x, frame->eye.z, frame->target.z};
    return terms;
}

// CRO file offset 0x3e00c. Advance the target Z coordinate when the horizontal reference components coincide.
extern "C" void battle_camera_degenerate_target_adjust_live(CameraInputValues *values, FixedCameraScratch *frame, float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one)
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
    CameraDegenerateTerms terms = capture_camera_comparison(frame);
    if(terms.eye_x == terms.target_x && terms.eye_z == terms.target_z) frame->target.z = terms.target_z + one;
    static_cast<volatile FixedCameraScratch*>(frame)->eye.x = terms.eye_x;
    static_cast<volatile FixedCameraScratch*>(frame)->target.x = terms.target_x;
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
