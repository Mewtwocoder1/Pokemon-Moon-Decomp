#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long LayoutPair __attribute__((aligned(4)));
__global_reg(2) unsigned char *widget;

// CRO file offset 0x9be50.
extern "C" LayoutPair battle_widget_live_layout_default_pair_pair()
{
    return field<LayoutPair>(widget,148);
}
