#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *model;

// CRO file offset 0x4d9d4.
extern "C" void battle_scene_live_model_default_color_color(unsigned color)
{
    model[312]=color;
}
