#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned active;

// CRO file offset 0x82180.
extern "C" void battle_effect_live_selected_slot_active_active(unsigned owner,unsigned first,unsigned second,unsigned char *slot)
{
    slot[1]=active;
}
