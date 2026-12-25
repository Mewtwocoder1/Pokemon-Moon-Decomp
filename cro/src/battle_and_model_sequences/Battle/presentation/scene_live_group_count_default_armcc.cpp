#include "../../../leaf_fields.hpp"
using cro::field;
struct GroupArgs { const unsigned short *record; unsigned id; };
__global_reg(4) unsigned count;
__global_reg(8) unsigned clear;
__global_reg(7) unsigned type;

// CRO file offset 0x36884.
extern "C" void battle_scene_live_group_count_default_count(const unsigned short *record,unsigned id)
{
    if(id==type) count=record[2]; else count=clear;
}
