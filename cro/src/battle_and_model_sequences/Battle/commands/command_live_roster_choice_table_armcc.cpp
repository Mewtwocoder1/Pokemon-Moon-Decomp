#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_007338[];
__global_reg(4) const unsigned *choices;

// CRO file offset 0x72f8.
extern "C" void battle_command_live_roster_choice_table_choices()
{
    choices=cro_address_Battle_007338;
}
