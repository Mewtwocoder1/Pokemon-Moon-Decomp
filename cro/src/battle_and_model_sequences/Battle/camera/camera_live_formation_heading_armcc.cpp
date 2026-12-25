#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned *heading;
__global_reg(2) unsigned slot;
__global_reg(6) unsigned normal_heading;
__global_reg(7) unsigned reverse_heading;
__global_reg(5) unsigned vector_index;

// CRO file offset 0x78bac.
extern "C" void battle_camera_live_formation_heading_heading()
{
    if(!(slot&1)) *heading=reverse_heading; else *heading=normal_heading;
}

// CRO file offset 0x78dbc.
extern "C" void battle_camera_live_formation_heading_vector_index()
{
    vector_index=slot+slot*2;
}

// CRO file offset 0x78edc.
extern "C" unsigned battle_camera_live_formation_heading_side()
{
    return slot&0x80000001u;
}
