#include "../../../leaf_fields.hpp"

struct CompactStreamScan { unsigned count; unsigned offset; unsigned header; unsigned extent; };
struct PackedCommandParameterWords { unsigned *command; unsigned first; unsigned second; unsigned parameter_low; };
struct FormationGroupBias { unsigned opposite; unsigned relative_slot; unsigned lead; unsigned bias; };
struct PackedMessageFieldPair { unsigned packed; unsigned intermediate; unsigned combined; unsigned lower_shift; };

// CRO file offset 0x8dc7c.
extern "C" __value_in_regs CompactStreamScan battle_advance_compact_stream_entry(unsigned count, unsigned offset, unsigned header, unsigned extent, unsigned type)
{
    const unsigned entries = header&15;
    __schedule_barrier();
    if (offset<extent && type!=1) offset+=entries;
    CompactStreamScan result = {count, offset, header, extent};
    return result;
}

// CRO file offset 0x8d6bc.
extern "C" __value_in_regs FormationGroupBias battle_read_opposite_group_bias(unsigned opposite, unsigned relative_slot, unsigned lead, unsigned bias, unsigned group)
{
    const unsigned opposite_group = opposite&3;
    __schedule_barrier();
    if (group==lead || opposite_group==group)bias = group!=lead?3:0;
    else bias = group>=2?3:0;
    FormationGroupBias result = {opposite, relative_slot, lead, bias};
    return result;
}

// CRO file offset 0x7d1b4.
extern "C" __value_in_regs PackedCommandParameterWords battle_mask_wide_command_parameter_parts(unsigned *command, unsigned, unsigned second, unsigned first, unsigned combined)
{
    PackedCommandParameterWords result;
    result.command = command;
    result.second = second;
    result.first = first&~15u;
    __schedule_barrier();
    result.parameter_low = combined&15u;
    return result;
}

// CRO file offset 0x634d8.
extern "C" __value_in_regs PackedMessageFieldPair battle_merge_shifted_message_field(unsigned packed, unsigned intermediate, unsigned field, unsigned lower_shift, unsigned shift)
{
    PackedMessageFieldPair result = {packed, intermediate, intermediate|(field<<shift), lower_shift};
    return result;
}
