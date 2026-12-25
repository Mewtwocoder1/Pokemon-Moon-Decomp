#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) int quotient;

// CRO file offset 0x7a604.
extern "C" void battle_timer_live_reciprocal_sign_adjustment_quotient(int high,unsigned reciprocal,int scaled)
{
    quotient=scaled-(high>>31);
}
