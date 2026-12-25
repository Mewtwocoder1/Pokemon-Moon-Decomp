#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned clear;

// CRO file offset 0x42274.
extern "C" void battle_scene_live_result_halfword_first_clear(unsigned char *entry)
{
    field<unsigned short>(entry,102)=clear;
}
