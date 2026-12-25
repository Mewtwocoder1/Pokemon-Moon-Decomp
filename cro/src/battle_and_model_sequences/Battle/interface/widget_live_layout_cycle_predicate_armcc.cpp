#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(3) unsigned clear;

// CRO file offset 0x9c490.
extern "C" unsigned battle_widget_live_layout_cycle_predicate_cycle(unsigned phase)
{
    if(phase==3) {
        field<unsigned>(widget,136)=clear;
        return 1;
    }
    return 0;
}
