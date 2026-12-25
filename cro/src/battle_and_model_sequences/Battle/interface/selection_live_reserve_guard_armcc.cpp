#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned *reserve_phase;

// CRO file offset 0xd64ac.
extern "C" unsigned battle_selection_capture_ready_reserve_phase(unsigned ready)
{
    if(!ready) ready=*reserve_phase;
    return ready;
}
