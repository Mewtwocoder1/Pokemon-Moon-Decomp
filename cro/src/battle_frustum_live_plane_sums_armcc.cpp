#include "battle_frustum_live_distance_finish_armcc.cpp"

// CRO file offset 0x71b60. Complete the selected plane's x and yz terms.
extern "C" void battle_frustum_live_plane_terms_near_y_0(const void *planes,FrustumDistanceState *output,float x,float y,float z,float a,float b,float c,float partial,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z)
{

    partial+=field<float>(planes,16)*a;

    near_y+=field<float>(planes,24)*c;
    float total=partial+near_y;
    store_distance_state(output,x,y,z,a,b,c,partial,near_x,total,near_z,far_x,far_y,far_z);
}

// CRO file offset 0x71b7c. Complete the selected plane's x and yz terms.
extern "C" void battle_frustum_live_plane_terms_near_z_0(const void *planes,FrustumDistanceState *output,float x,float y,float z,float a,float b,float c,float partial,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z)
{

    partial+=field<float>(planes,32)*a;

    near_z+=field<float>(planes,40)*c;
    float total=partial+near_z;
    store_distance_state(output,x,y,z,a,b,c,partial,near_x,near_y,total,far_x,far_y,far_z);
}

// CRO file offset 0x71b98. Complete the selected plane's x and yz terms.
extern "C" void battle_frustum_live_plane_terms_far_x_0(const void *planes,FrustumDistanceState *output,float x,float y,float z,float a,float b,float c,float partial,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z)
{

    partial+=field<float>(planes,64)*a;

    far_x+=field<float>(planes,72)*c;
    float total=partial+far_x;
    store_distance_state(output,x,y,z,a,b,c,partial,near_x,near_y,near_z,total,far_y,far_z);
}

// CRO file offset 0x71bb4. Complete the selected plane's x and yz terms.
extern "C" void battle_frustum_live_plane_terms_far_y_0(const void *planes,FrustumDistanceState *output,float x,float y,float z,float a,float b,float c,float partial,float near_x,float near_y,float near_z,float far_x,float far_y,float far_z)
{

    partial+=field<float>(planes,80)*a;

    far_y+=field<float>(planes,88)*c;
    float total=partial+far_y;
    store_distance_state(output,x,y,z,a,b,c,partial,near_x,near_y,near_z,far_x,total,far_z);
}
