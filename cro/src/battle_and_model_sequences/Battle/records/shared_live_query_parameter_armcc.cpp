#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(8) const unsigned char *query;
struct QueryArguments { unsigned first,parameter; };

// CRO file offsets 0x14e80, 0x14f74 and 0x83494.
extern "C" __value_in_regs QueryArguments battle_query_capture_live_parameter(unsigned first)
{
    QueryArguments args={first,query[18]};
    return args;
}
