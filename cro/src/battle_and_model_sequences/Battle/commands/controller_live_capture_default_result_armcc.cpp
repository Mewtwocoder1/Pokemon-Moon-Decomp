#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) int default_result;

// CRO file offset 0x2c57c.
extern "C" int battle_controller_live_capture_default_result_reciprocal(double total,double zero)
{
    if(total==zero) return default_result;
    return static_cast<int>(255.0/total);
}

// CRO file offset 0x2c628.
extern "C" int battle_controller_live_capture_default_result_threshold(double total,double zero)
{
    if(total==zero) return default_result;
    return static_cast<int>(65536.0/total);
}
