#include "../../../leaf_fields.hpp"
using cro::field;
struct FrustumDistanceState { float extent[3], center[3], partial, distance[6], next_coefficient, last_coefficient; };

static __declspec(noinline) void store_distance_state(FrustumDistanceState *output,
    float ex,float ey,float ez,float cx,float cy,float cz,float partial,
    float near_x,float near_y,float near_z,float far_x,float far_y,float far_z,
    float next=0.0f,float last=0.0f)
{
    FrustumDistanceState state={{ex,ey,ez},{cx,cy,cz},partial,
    {near_x,near_y,near_z,far_x,far_y,far_z},next,last};
    *output=state;
}

// CRO file offsets 0x71b88, 0x71ba4 and 0x71c1c–0x71c58. Load the selected plane coefficients.
extern "C" void battle_frustum_live_distance_coefficients(const void *planes,FrustumDistanceState *output,float x,float y,float z,float a,float b,float c,
    float sum,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z,float next,float last)
{
    far_x=field<float>(planes,68);
    far_y=field<float>(planes,84);
    last=field<float>(planes,20);
    next=field<float>(planes,16)*x;
    store_distance_state(output,x,y,z,a,b,c,sum,near_x,near_y,near_z,far_x,far_y,far_z,next,last);
}

extern "C" void battle_frustum_live_distance_coefficient_end(const void *planes,FrustumDistanceState *output,float x,float y,float z,float a,float b,float c,
    float sum,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z,float next,float last)
{
    last=field<float>(planes,24);
    next*=x;
    store_distance_state(output,x,y,z,a,b,c,sum,near_x,near_y,near_z,far_x,far_y,far_z,next,last);
}

// CRO file offset 0x71bd4. Finish the final fourth-plane sum.
extern "C" void battle_frustum_live_distance_last_add(FrustumDistanceState *output,float x,float y,float z,float a,float b,float c,
    float sum,float near_x,float near_y,float near_z,float far_x,float far_y)
{
    const float far_z=sum+a;
    store_distance_state(output,x,y,z,a,b,c,sum,near_x,near_y,near_z,far_x,far_y,far_z);
}
