#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *selection;

// CRO file offset 0x60cfc.
extern "C" void battle_item_clear_out_of_range_entry(unsigned count,unsigned cleared,unsigned selected)
{
    if(count<=selected) field<unsigned short>(selection,66)=cleared;
}

// CRO file offset 0x60dac.
extern "C" void battle_item_clear_mode_result(unsigned mode,unsigned cleared)
{
    if(mode==2) field<unsigned>(selection,8)=cleared;
}
