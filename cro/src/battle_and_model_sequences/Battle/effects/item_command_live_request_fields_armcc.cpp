#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

__global_reg(2) Byte *request;
__global_reg(3) unsigned *entry;
__global_reg(5) unsigned cleared;
__global_reg(6) unsigned selected;
__global_reg(7) unsigned char *output;
__global_reg(8) unsigned alternate_mode;

// CRO file offsets 0x629f8–0x629fc.
extern "C" void battle_item_choice_capture_entry(void *state)
{
    entry = field<unsigned *>(state, 748);
    field<Byte>(state, 508) = cleared;
}

// CRO file offsets 0x62a3c and 0x62a4c.
extern "C" void battle_item_choice_clear_condition_flag(unsigned enabled)
{
    if (enabled)
        field<Byte>(request, 229) = cleared;
}

extern "C" void battle_item_choice_clear_inactive_mode(unsigned active)
{
    if (!active)
        field<Byte>(request, 217) = cleared;
}

// CRO file offsets 0x62a74 and 0x62a84.
extern "C" void battle_item_choice_clear_missing_entry()
{
    if (!entry)
        field<unsigned>(request, 220) = cleared;
}

extern "C" void battle_item_choice_store_entry(unsigned value)
{
    field<unsigned>(request, 220) = value;
}

// CRO file offset 0x62ab4.
extern "C" unsigned battle_item_choice_output_capacity()
{
    return field<Byte>(output, 26);
}

// CRO file offsets 0x62ad8 and 0x62b0c.
extern "C" void battle_item_choice_set_active_mode()
{
    field<Byte>(request, 217) = selected;
}

extern "C" void battle_item_choice_set_alternate_mode()
{
    field<Byte>(request, 217) = alternate_mode;
}

// CRO file offset 0x62acc.
extern "C" void battle_item_choice_enable_alternate_filter(unsigned alternate)
{
    if (alternate)
        field<Byte>(request, 224) = selected;
}

// CRO file offset 0x62ad0.
extern "C" void battle_item_choice_enable_alternate_selection(unsigned alternate)
{
    if (alternate)
        field<Byte>(request, 181) = selected;
}
