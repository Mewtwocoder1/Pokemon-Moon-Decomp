#include "../../../leaf_fields.hpp"
using cro::field;
struct FrustumArgs { const void *state; unsigned value; };
__global_reg(4) unsigned char *state;
__global_reg(1) unsigned char *view;
__global_reg(3) unsigned char *frustum;

// CRO file offset 0x71d54.
extern "C" void battle_frustum_live_plane_fields_view()
{
    view=state+64;
}

// CRO file offset 0x71df8.
extern "C" void battle_frustum_live_plane_fields_frustum()
{
    frustum=state+944;
}

// CRO file offset 0x72108.
extern "C" void battle_frustum_live_plane_fields_plane_y(void *scratch,unsigned y)
{
    field<unsigned>(frustum,116)=y;
}

// CRO file offset 0x72110.
extern "C" void battle_frustum_live_plane_fields_plane_z(void *scratch,unsigned z)
{
    field<unsigned>(frustum,120)=z;
}

// CRO file offset 0x72118.
extern "C" void battle_frustum_live_plane_fields_plane_w(void *scratch,unsigned w)
{
    field<unsigned>(frustum,124)=w;
}

// CRO file offset 0x7223c.
extern "C" void *battle_frustum_live_plane_fields_return_frustum()
{
    return state+944;
}
