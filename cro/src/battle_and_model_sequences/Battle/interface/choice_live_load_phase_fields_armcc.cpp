#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *scene;
__global_reg(6) unsigned char *load;

// CRO file offset 0x6b724.
extern "C" void battle_choice_live_load_phase_fields_load()
{
    load=scene+81920;
}

// CRO file offset 0x6b7cc.
extern "C" void battle_choice_live_load_phase_fields_phase(unsigned phase)
{
    field<unsigned>(load,420)=phase;
}
