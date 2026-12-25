#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *owner;

// CRO file offset 0xe248c.
extern "C" void battle_scene_live_owner_adjust_owner(unsigned char *entry)
{
    owner=entry-8;
}
