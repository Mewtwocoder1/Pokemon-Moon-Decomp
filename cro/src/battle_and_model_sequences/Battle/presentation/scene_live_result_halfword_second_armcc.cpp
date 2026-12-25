#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned clear;

// CRO file offset 0x42344.
extern "C" void battle_scene_live_result_halfword_second_clear(unsigned char *entry)
{
    field<unsigned short>(entry,102)=clear;
}
