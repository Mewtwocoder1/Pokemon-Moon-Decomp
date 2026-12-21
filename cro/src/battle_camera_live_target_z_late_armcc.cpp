#include "battle_camera_update_armcc.cpp"

struct CameraTargetScratch {Vector3 eye, forward, scaled, target;
    float length;};

struct CameraTargetTerms {float eye_x;
    float eye_y;
    float scaled_x;
    float scaled_y;};

static __declspec(noinline) __value_in_regs CameraTargetTerms capture_camera_target_terms(CameraTargetScratch *frame)
{
    const Vector3 &eye = frame->eye;
    frame->length = sqrtf(eye.x * eye.x + eye.y * eye.y + eye.z * eye.z);
    CameraTargetTerms terms = {frame->eye.x, frame->eye.y, frame->forward.x * frame->length, frame->forward.y * frame->length};
    return terms;
}

static __declspec(noinline) void store_camera_target_components(CameraTargetScratch *frame, float target_z, float target_y, float target_x, float scaled_y, float scaled_x, float scaled_z)
{
    frame->target.x = target_x;
    frame->target.y = target_y;
    frame->target.z = target_z;
    frame->scaled.x = scaled_x;
    frame->scaled.y = scaled_y;
    frame->scaled.z = scaled_z;
}

// CRO file offset 0x3d8f8. Subtract the scaled forward Z component from the animated camera eye.
extern "C" void battle_camera_target_z_subtraction_live(CameraTargetScratch *frame, float eye_x, float eye_y, float eye_z, float forward_z)
{
    volatile CameraTargetScratch *live = frame;
    live->eye.x = eye_x;
    live->eye.y = eye_y;
    live->eye.z = eye_z;
    live->forward.z = forward_z;
    CameraTargetTerms terms = capture_camera_target_terms(frame);
    const float forward = live->forward.z;
    const float length = live->length;
    const float scaled_z = forward * length;
    const float target_x = terms.eye_x - terms.scaled_x;
    const float target_y = terms.eye_y - terms.scaled_y;
    const float target_z = eye_z - scaled_z;
    store_camera_target_components(frame, target_z, target_y, target_x, terms.scaled_y, terms.scaled_x, scaled_z);
    live->eye.x = eye_x;
    live->eye.y = eye_y;
}
