#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned char *attachment_slots;
__global_reg(3) void **resources;
__global_reg(1) unsigned slot_index;
__global_reg(2) unsigned char *attachment;

// CRO file offsets 0x576a8 and 0x576ac.
extern "C" void battle_effect_capture_selected_attachment(unsigned mode)
{
    if(mode==1) attachment_slots=static_cast<unsigned char *>(resources[0]);
    else attachment_slots=static_cast<unsigned char *>(resources[slot_index]);
}
