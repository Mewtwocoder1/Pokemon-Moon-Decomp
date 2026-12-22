#ifdef NON_MATCHING
#include <math.h>

namespace {
struct Vector {
    float x, y, z;
};
static __forceinline float dot(const Vector &a, const Vector &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
}

// File 0x002524, text +0x0023a4.
// Test the segment against the three box axes and their cross products
// with its half direction. The last comparison also accepts unordered.
extern "C" bool field_ro_segment_intersects_box(void *, const Vector &start,
    const Vector &end, const Vector &center, const Vector &axis_x,
    const Vector &axis_y, const Vector &axis_z, float ex, float ey, float ez)
{
    Vector mid;
    mid.y = start.y + end.y;
    mid.x = start.x + end.x;
    mid.z = start.z + end.z;
    mid.y *= 0.5f;
    mid.x *= 0.5f;
    mid.z *= 0.5f;
    const Vector half = {end.x - mid.x, end.y - mid.y, end.z - mid.z};
    const Vector offset = {mid.x - center.x, mid.y - center.y, mid.z - center.z};
    const float x = dot(axis_x, offset);
    const float y = dot(axis_y, offset);
    const float z = dot(axis_z, offset);
    const float dy = dot(axis_y, half);
    const float dx = dot(axis_x, half);
    const float dz = dot(axis_z, half);
    float ax = fabsf(dx);
    if (fabsf(x) > ex + ax) return false;
    float ay = fabsf(dy);
    if (fabsf(y) > ey + ay) return false;
    float az = fabsf(dz);
    if (fabsf(z) > ez + az) return false;
    az += 1e-6f;
    ay += 1e-6f;
    ax += 1e-6f;
    if (fabsf(y * dz - z * dy) > ey * az + ez * ay) return false;
    if (fabsf(z * dx - x * dz) > ex * az + ez * ax) return false;
    if (ex * ay + ey * ax < fabsf(x * dy - y * dx)) return false;
    return true;
}
#endif
