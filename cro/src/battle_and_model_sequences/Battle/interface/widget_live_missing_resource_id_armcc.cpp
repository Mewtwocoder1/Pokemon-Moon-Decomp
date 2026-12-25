#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned id;
__global_reg(2) const unsigned *record;

// CRO file offset 0x9a4a8.
extern "C" unsigned battle_widget_live_missing_resource_id_id(unsigned value)
{
    if(id==~0u){ value=*record; id=value&1023; } return value;
}
