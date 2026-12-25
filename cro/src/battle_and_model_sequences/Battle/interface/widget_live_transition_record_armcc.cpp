#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *record;

// CRO file offset 0xaeea8.
extern "C" void battle_widget_live_transition_record_record()
{
    record+=56;
}
