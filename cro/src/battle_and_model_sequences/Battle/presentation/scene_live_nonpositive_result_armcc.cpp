#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned fallback;

// CRO file offset 0x42298.
extern "C" int battle_scene_live_nonpositive_result_result(int result)
{
    if(result<=0) result=fallback; return result;
}
