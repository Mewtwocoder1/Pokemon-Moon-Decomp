#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *worker;
__global_reg(7) unsigned selected_group;

// CRO file offset 0x273bc.
extern "C" void battle_candidate_live_selected_group_store()
{
    worker[181]=selected_group;
}
