#include "../../../leaf_fields.hpp"
using cro::field;
struct GroupReportArgs { void *state,*messages; };
__global_reg(2) unsigned char *state;
__global_reg(1) unsigned flags;
__global_reg(5) unsigned extent;
__global_reg(6) unsigned packed_flags;
__global_reg(8) unsigned char *report;

// CRO file offset 0x247e8.
extern "C" void battle_damage_live_group_report_fields_extent(unsigned type)
{
    if(type==1) extent=4096;
}

// CRO file offset 0x24814.
extern "C" unsigned battle_damage_live_group_report_fields_flags(unsigned enabled)
{
    return enabled>1?flags|1:flags&~1u;
}

// CRO file offset 0x24824.
extern "C" void battle_damage_live_group_report_fields_packed(unsigned flags_value)
{
    packed_flags=flags_value|(packed_flags<<1);
}

// CRO file offset 0x2485c.
extern "C" void battle_damage_live_group_report_fields_report()
{
    report+=4064;
}

// CRO file offset 0x248d8.
extern "C" __value_in_regs GroupReportArgs battle_damage_live_group_report_fields_messages(void *view)
{
    GroupReportArgs args={view,field<void *>(state,3520)}; return args;
}
