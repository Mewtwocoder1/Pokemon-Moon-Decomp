#include "battle_camera_update_armcc.cpp"

// CRO file offset 0x3dafc.
extern "C" void battle_clamp_camera_vector_heights(Vector3 *eye, Vector3 *target, float target_y, float, float minimum, float, float eye_y)
{
    float eye_height = eye_y;
    float target_height = target_y;
    if (floatBits(eye_height)<=floatBits(minimum)) eye_height = minimum;
    if (floatBits(target_height)<=floatBits(minimum)) target_height = minimum;
    eye->y = eye_height;
    target->y = target_height;
}
