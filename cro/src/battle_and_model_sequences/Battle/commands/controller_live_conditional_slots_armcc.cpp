#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *controller;
__global_reg(6) unsigned formation;

// CRO file offset 0x117a0.
extern "C" void battle_controller_capture_ready_formation(unsigned ready)
{
    if(ready) formation=controller[2660];
}

// CRO file offset 0x11fe8.
extern "C" void battle_controller_clear_exchange_index(unsigned mode)
{
    if(mode) controller[2689]=0;
}
