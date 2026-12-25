#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned replacement;
__global_reg(6) unsigned clear;
__global_reg(1) unsigned char *widget;

// CRO file offset 0x61ba4.
extern "C" void battle_message_live_linebreak_replacement_fields_linebreak()
{
    replacement=12288;
}

// CRO file offset 0x61c28.
extern "C" void battle_message_live_linebreak_replacement_fields_replace(unsigned short *text,void *previous,int count)
{
    if(count>0) *text=replacement;
}

// CRO file offset 0x61d28.
extern "C" unsigned battle_message_live_linebreak_replacement_fields_failed(unsigned ready)
{
    if(!ready) ready=clear; return ready;
}

// CRO file offset 0x61e14.
extern "C" void battle_message_live_linebreak_replacement_fields_ready()
{
    widget[292]=replacement;
}
