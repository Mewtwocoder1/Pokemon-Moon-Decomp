#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *scene;
__global_reg(1) unsigned index;
__global_reg(4) unsigned char *target_base;
__global_reg(7) unsigned flag;

// CRO file offset 0x3b25c.
extern "C" unsigned battle_actor_live_target_slot_fields_phase()
{
    return scene[619];
}

// CRO file offset 0x3b27c.
extern "C" void battle_actor_live_target_slot_fields_primary_slot(unsigned slot)
{
    scene[534]=slot;
}

// CRO file offset 0x3b2ac.
extern "C" void battle_actor_live_target_slot_fields_target_base()
{
    target_base=scene+index;
}

// CRO file offset 0x3b2b0.
extern "C" unsigned battle_actor_live_target_slot_fields_target_slot()
{
    return target_base[536];
}

// CRO file offset 0x3b2f0.
extern "C" void battle_actor_live_target_slot_fields_flag()
{
    scene[620]=flag;
}

// CRO file offset 0x3b310.
extern "C" void battle_actor_live_target_slot_fields_delay(unsigned delay,unsigned ready)
{
    if(ready) field<unsigned>(scene,588)=delay;
}
