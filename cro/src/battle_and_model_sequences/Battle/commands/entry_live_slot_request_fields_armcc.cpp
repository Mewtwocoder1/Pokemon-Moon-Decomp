#include "../../../leaf_fields.hpp"
using cro::field;
struct EntryArgs { void *data; unsigned mode; unsigned packed; };
__global_reg(1) unsigned slot;
__global_reg(5) unsigned char *entry;
__global_reg(6) unsigned layout_value;

// CRO file offset 0x5adec.
extern "C" void battle_entry_live_slot_request_fields_entry(unsigned char *entries)
{
    entry=entries+8*slot;
}

// CRO file offset 0x5ae38.
extern "C" void battle_entry_live_slot_request_fields_layout_value(void *data,unsigned mode,unsigned packed)
{
    layout_value=packed+804;
}
