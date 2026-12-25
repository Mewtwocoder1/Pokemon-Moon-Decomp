#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *widget;

// CRO file offset 0xa4198.
extern "C" void *battle_widget_live_panel_model_model()
{
    return field<void *>(widget,568);
}
