#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *view;
__global_reg(5) unsigned result;

// CRO file offset 0xa3008.
extern "C" void battle_choice_capture_primary_mode(unsigned mode)
{
    if(mode==0) result=field<unsigned>(view,88);
}

// CRO file offset 0xa3014.
extern "C" void battle_choice_capture_secondary_mode(unsigned mode)
{
    if(mode==1) result=field<unsigned>(view,92);
}
