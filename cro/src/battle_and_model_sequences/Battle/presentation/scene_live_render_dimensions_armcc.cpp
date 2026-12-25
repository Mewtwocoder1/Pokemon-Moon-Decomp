#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned surface_width;
__global_reg(5) unsigned surface_height;

// CRO file offsets 0x40c84 and 0x40c8c.
extern "C" void battle_scene_store_render_dimensions(void *,void *,void *display)
{
    field<unsigned>(display,116)=surface_width;
    field<unsigned>(display,120)=surface_height;
}
