#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned resource;
__global_reg(5) const unsigned *table;

// CRO file offset 0x98b4c.
extern "C" void battle_widget_live_resource_id_lookup_resource(unsigned index)
{
    resource=table[index];
}
