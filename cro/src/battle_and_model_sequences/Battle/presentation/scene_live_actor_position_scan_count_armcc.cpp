#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned count;

// CRO file offset 0x59194.
extern "C" bool battle_scene_live_actor_position_scan_count_count(unsigned owner,unsigned mode,unsigned slot,unsigned index)
{
    return index<count;
}
