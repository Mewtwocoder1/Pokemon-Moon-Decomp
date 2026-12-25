#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *actor_state;
__global_reg(2) unsigned *appearance_parameters;
__global_reg(5) unsigned appearance_zero;
__global_reg(6) unsigned appearance_one;

// CRO file offset 0x3f9c4.
extern "C" void battle_actor_initialize_appearance_flag(unsigned char *state)
{
    state[745] = appearance_one;
}

// CRO file offset 0x3f9ec.
extern "C" void battle_actor_initialize_visibility()
{
    actor_state[800] = appearance_one;
}

// CRO file offsets 0x3fb54 and 0x3fb84.
extern "C" void battle_actor_initialize_alternate_variant()
{
    field<unsigned short>(appearance_parameters, 16) = appearance_one;
    field<unsigned>(actor_state, 788) = appearance_one;
    actor_state[792] = appearance_one;
}

extern "C" void battle_actor_initialize_primary_variant()
{
    field<unsigned short>(appearance_parameters, 16) = appearance_zero;
    field<unsigned>(actor_state, 788) = appearance_zero;
}

// CRO file offsets 0x3fc30 and 0x3fd80.
extern "C" void battle_actor_clear_variant_model()
{
    field<unsigned>(actor_state, 808) = appearance_zero;
}

extern "C" void battle_actor_clear_optional_model()
{
    actor_state[801] = appearance_zero;
    field<unsigned>(actor_state, 1656) = appearance_zero;
}
