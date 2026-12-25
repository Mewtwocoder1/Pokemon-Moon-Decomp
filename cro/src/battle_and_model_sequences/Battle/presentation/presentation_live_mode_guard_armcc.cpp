#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *presentation_fields;

// CRO file offset 0x4d588.
extern "C" unsigned battle_presentation_capture_other_enable(unsigned enabled)
{
    if(enabled==1) enabled=presentation_fields[205];
    return enabled;
}
