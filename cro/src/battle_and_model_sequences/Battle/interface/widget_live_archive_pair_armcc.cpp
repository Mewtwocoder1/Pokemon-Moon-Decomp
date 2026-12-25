#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *pairs;
__global_reg(2) unsigned index;

// CRO file offset 0x9e078.
extern "C" void *battle_widget_live_archive_pair_pair()
{
    return pairs+8*index;
}
