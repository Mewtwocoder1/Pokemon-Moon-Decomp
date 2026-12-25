#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *move;
__global_reg(6) void *target;
__global_reg(3) void *alternate;
__global_reg(4) unsigned char *records;

// CRO file offset 0x239f0.
extern "C" void battle_damage_live_validation_actor_fields_target()
{
    target=field<void *>(move,168);
}

// CRO file offset 0x239fc.
extern "C" void battle_damage_live_validation_actor_fields_records()
{
    records+=3312;
}

// CRO file offset 0x23aac.
extern "C" void battle_damage_live_validation_actor_fields_alternate()
{
    alternate=field<void *>(move,168);
}
