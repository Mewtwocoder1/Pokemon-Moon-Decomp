#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned clear;

// CRO file offset 0xaffa4.
extern "C" void battle_widget_live_scene_clear_counter_counter(unsigned char *scene)
{
    field<unsigned>(scene,904)=clear;
}
