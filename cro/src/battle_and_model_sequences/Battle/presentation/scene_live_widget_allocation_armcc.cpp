#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(5) unsigned cleared;

// CRO file offset 0x99030.
extern "C" void battle_scene_initialize_optional_widget(unsigned char *widget)
{
    if(widget) field<unsigned>(widget,4)=cleared;
}
