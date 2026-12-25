#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned id;

// CRO file offset 0x9a44c.
extern "C" void battle_widget_live_optional_model_id_id(unsigned char *model)
{
    if(model) id=field<unsigned short>(model+5120,152);
}
