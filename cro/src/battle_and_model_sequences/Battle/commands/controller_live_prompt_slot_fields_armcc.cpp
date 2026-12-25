#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *slot_base;
__global_reg(3) unsigned char *prompt;
__global_reg(8) unsigned clear;

// CRO file offset 0x11efc.
extern "C" void battle_controller_live_prompt_slot_fields_slot()
{
    prompt=slot_base+2752;
}

// CRO file offset 0x11f20.
extern "C" void battle_controller_live_prompt_slot_fields_selection()
{
    field<unsigned short>(prompt,20)=clear;
}

// CRO file offset 0x11f30.
extern "C" void battle_controller_live_prompt_slot_fields_ready(unsigned ready)
{
    prompt[25]=ready;
}

// CRO file offset 0x11f80.
extern "C" void battle_controller_live_prompt_slot_fields_clear_flags()
{
    prompt[40]=clear; prompt[41]=clear;
}

// CRO file offset 0x11f8c.
extern "C" void battle_controller_live_prompt_slot_fields_capture()
{
    prompt=field<unsigned char *>(slot_base,2752);
}
