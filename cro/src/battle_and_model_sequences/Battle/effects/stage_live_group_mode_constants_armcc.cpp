#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned kind;
__global_reg(6) unsigned message;
__global_reg(4) unsigned status;

// CRO file offset 0xca920.
extern "C" void battle_stage_live_group_mode_constants_third()
{
    kind=13; message=189; status=18;
}

// CRO file offset 0xca9f0.
extern "C" void battle_stage_live_group_mode_constants_first()
{
    kind=11; message=181; status=16;
}

// CRO file offset 0xcaa08.
extern "C" void battle_stage_live_group_mode_constants_second()
{
    kind=12; message=185; status=17;
}
