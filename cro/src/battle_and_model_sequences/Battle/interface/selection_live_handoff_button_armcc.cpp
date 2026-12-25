#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *selection;

// CRO file offset 0xe1d1c.
extern "C" void battle_selection_wrap_handoff_button(unsigned reset,unsigned selected,unsigned count)
{
    if(count<=selected) field<unsigned short>(selection,60)=reset;
}
