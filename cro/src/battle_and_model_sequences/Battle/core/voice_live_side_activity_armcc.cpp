#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *side;
__global_reg(1) unsigned char *state;
__global_reg(7) unsigned active;

// CRO file offset 0x77138.
extern "C" void battle_voice_live_side_activity_active()
{
    side[696]=active; side[692]=active;
}

// CRO file offset 0x77160.
extern "C" void battle_voice_live_side_activity_event()
{
    side[689]=active; state[688]=active;
}
