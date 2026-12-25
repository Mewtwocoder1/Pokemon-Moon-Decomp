#include "../../../leaf_fields.hpp"
using cro::field;
struct SelectionArgs { void *state; int slot; };
__global_reg(3) unsigned char *state;

// CRO file offset 0xaeb8.
extern "C" __value_in_regs SelectionArgs battle_command_live_target_selection_fields_slot(void *view)
{
    SelectionArgs args={view,field<signed char>(state,245)}; return args;
}
