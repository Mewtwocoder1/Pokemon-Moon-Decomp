#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *actor;

// CRO file offset 0x471fc. Initialize the selected accessory dimensions.
extern "C" void battle_live_accessory_scale_other(float height,float width)
{
    field<volatile float>(actor,208)=width;
    field<volatile float>(actor,212)=height;
}
