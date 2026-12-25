#include "../../../leaf_fields.hpp"
using cro::field;
struct ChoiceConfig { unsigned char data[32]; }; struct ChoiceArgs { const void *state,*entry; unsigned id; };
__global_reg(1) unsigned char *panel;
__global_reg(2) unsigned slot;
__global_reg(3) void *selected;
__global_reg(4) unsigned mode;

// CRO file offset 0x9e4a0.
extern "C" void battle_choice_live_configuration_fields_resources()
{
    selected=panel+1120;
}

// CRO file offset 0x9e5dc.
extern "C" __value_in_regs ChoiceArgs battle_choice_live_configuration_fields_mode_table(const unsigned *table)
{
    ChoiceArgs args={table,table+mode,0}; return args;
}

// CRO file offset 0x9e5e8.
extern "C" void battle_choice_live_configuration_fields_selected_config(ChoiceConfig *configs)
{
    selected=configs+slot;
}

// CRO file offset 0x9e5f4.
extern "C" __value_in_regs ChoiceArgs battle_choice_live_configuration_fields_draw_id(const unsigned char *ids,const void *entry)
{
    ChoiceArgs args={ids,entry,ids[slot]}; return args;
}
