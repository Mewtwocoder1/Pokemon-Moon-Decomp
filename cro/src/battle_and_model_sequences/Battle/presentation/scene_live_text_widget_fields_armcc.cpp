#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *widget;

// CRO file offset 0xdb5d4.
extern "C" void battle_scene_store_text_widget_mode(unsigned ready,unsigned mode)
{
    if(ready) widget[104]=mode;
}
