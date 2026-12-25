#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(5) unsigned inactive;

// CRO file offset 0xb32c4.
extern "C" void battle_target_clear_live_absent_flag(unsigned char *target,unsigned present)
{
    if(!present) target[196]=inactive;
}
