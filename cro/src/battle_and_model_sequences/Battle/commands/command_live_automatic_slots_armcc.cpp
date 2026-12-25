#include "../../../leaf_fields.hpp"
using cro::field;
struct AutomaticArgs { unsigned current; unsigned remaining; };
__global_reg(4) unsigned char *state;
__global_reg(7) unsigned char *selection;
__global_reg(6) unsigned count;
__global_reg(1) unsigned slot;
__global_reg(2) unsigned char *eligible;
__global_reg(8) unsigned clear;

// CRO file offset 0x4c48.
extern "C" void battle_command_live_automatic_slots_selection_base()
{
    selection=state+2048; selection+=756;
}

// CRO file offset 0x4c54.
extern "C" void *battle_command_live_automatic_slots_target_requests(unsigned selected)
{
    return selected<count?state+84:reinterpret_cast<void *>(selected);
}

// CRO file offset 0x4cc0.
extern "C" void battle_command_live_automatic_slots_unavailable(unsigned available)
{
    if(!available) eligible[slot]=clear;
}

// CRO file offset 0x4d14.
extern "C" unsigned battle_command_live_automatic_slots_remaining()
{
    return 4-slot;
}

// CRO file offset 0x4d20.
extern "C" __value_in_regs AutomaticArgs battle_command_live_automatic_slots_remaining_args(unsigned current)
{
    AutomaticArgs args={current,4-slot}; return args;
}

// CRO file offset 0x4e18.
extern "C" void *battle_command_live_automatic_slots_flags_base()
{
    return state+2560;
}

// CRO file offset 0x4e64.
extern "C" __value_in_regs AutomaticArgs battle_command_live_automatic_slots_request_base(unsigned current)
{
    AutomaticArgs args={current,reinterpret_cast<unsigned>(state+2048)}; return args;
}
