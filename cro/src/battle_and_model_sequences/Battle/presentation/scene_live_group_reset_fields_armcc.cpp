#include "../../../leaf_fields.hpp"
using cro::field;
struct ResetArgs { void *state; int value; };
__global_reg(3) unsigned char *slot;

// CRO file offset 0x4111c.
extern "C" void *battle_scene_live_group_reset_fields_first()
{
    return field<void *>(slot,816);
}

// CRO file offset 0x41128.
extern "C" void *battle_scene_live_group_reset_fields_second()
{
    return field<void *>(slot,820);
}
