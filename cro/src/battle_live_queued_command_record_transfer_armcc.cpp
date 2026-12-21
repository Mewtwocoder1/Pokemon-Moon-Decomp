struct Group { unsigned command, target, source, parameter; };
struct LiveArguments {unsigned first,second,third,fourth;};
__global_reg(1) unsigned source;
__global_reg(2) unsigned live_state;
__global_reg(3) unsigned live_selection;
__global_reg(4) unsigned parameter;
__global_reg(5) unsigned live_owner;
__global_reg(6) unsigned live_resource;
__global_reg(7) unsigned live_entry;
__global_reg(8) unsigned live_variant;
struct Scratch { unsigned char preceding[32]; Group group; unsigned trailer; };

// CRO file offset 0x18ccc. Transfer the live queued command record words.
extern "C" __value_in_regs LiveArguments battle_queued_command_record_1(unsigned first, Group *output, unsigned second, unsigned third, unsigned fourth)
{
    Group group={first, third, source, parameter};
    *output=group;
    LiveArguments result={first, second, third, fourth};
    return result;
}
