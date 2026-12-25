#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(6) unsigned char *item_slot_fields;

// CRO file offsets 0x3fd0–0x40dc.
extern "C" unsigned battle_item_read_live_selection_id()
{
    return field<unsigned short>(item_slot_fields,226);
}
