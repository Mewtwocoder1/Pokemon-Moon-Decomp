struct PackedCommandFields {
    unsigned long long kind : 3;
    unsigned long long slot : 5;
    unsigned long long upper : 6;
    unsigned long long lower : 16;
    unsigned long long reserved : 34;
};

union PackedCommand {
    PackedCommandFields fields;
    unsigned long long value;
};

// CRO file offset 0x5ca74.
extern "C" void battle_pack_fixed_effect_command(PackedCommand *output,unsigned slot,unsigned upper,unsigned lower)
{
    PackedCommand command;
    command.value=1;
    command.fields.slot=slot;
    command.fields.upper=upper;
    command.fields.lower=lower;
    *output=command;
}

// CRO file offset 0x7d62c.
extern "C" void battle_pack_participant_move_command(PackedCommand *output,unsigned slot,unsigned upper,unsigned lower)
{
    PackedCommand command;
    command.value=2;
    command.fields.slot=slot;
    command.fields.upper=upper;
    command.fields.lower=lower;
    *output=command;
}
