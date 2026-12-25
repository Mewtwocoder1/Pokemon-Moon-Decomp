#include "../../../leaf_fields.hpp"
using cro::field;
struct StageChoice { unsigned char stage,property; }; extern "C" const StageChoice cro_address_Battle_0d3318[];
__global_reg(4) unsigned char *command;
__global_reg(1) unsigned slot;
__global_reg(5) unsigned stage;
__global_reg(6) unsigned count;
__global_reg(8) const StageChoice *choices;
__global_reg(3) const StageChoice *choice;
__global_reg(2) unsigned best;

// CRO file offset 0xd32a4.
extern "C" void battle_stage_live_selection_command_slot(unsigned enabled)
{
    command[12]=slot; command[16]=enabled;
}

// CRO file offset 0xd32c0.
extern "C" void battle_stage_live_selection_command_choice_table()
{
    choices=cro_address_Battle_0d3318;
}

// CRO file offset 0xd32d4.
extern "C" void battle_stage_live_selection_command_choice_entry()
{
    choice=choices+slot;
}

// CRO file offset 0xd32e8.
extern "C" void battle_stage_live_selection_command_strongest(unsigned power)
{
    if(best<power) stage=choice->stage;
}

// CRO file offset 0xd32fc.
extern "C" void battle_stage_live_selection_command_selected_stage()
{
    command[4]=stage; command[17]=count;
}
