#include "battle_camera_update_armcc.cpp"

// CRO file offset 0x3db28. Clamp the camera's vertical and planar bounds.
extern "C" void battle_camera_clamp_live_bounds(Vector3 *eye,Vector3 *target,float height,float near_plane)
{
    const float radius=940.0f,ceiling=800.0f;
    __schedule_barrier();
    if(floatBits(height)>floatBits(ceiling)) {
        float factor=ceiling/height;
        eye->y=height*factor;
        target->y*=factor;
    }
    if(eye->y<near_plane) {
        target->y+=near_plane-eye->y;
        eye->y=near_plane;
    }
    float square=eye->x*eye->x+eye->z*eye->z;
    if(square>883600.0f) {
        float factor=radius/sqrtf(square);
        eye->x*=factor;
        eye->z*=factor;
        target->x*=factor;
        target->z*=factor;
    }
}
