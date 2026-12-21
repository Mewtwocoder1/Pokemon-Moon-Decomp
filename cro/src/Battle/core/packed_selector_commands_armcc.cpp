struct SelectorFields {
    unsigned long long kind : 3;
    unsigned long long slot : 5;
    unsigned long long selector : 6;
    unsigned long long parameter : 16;
    unsigned long long reserved : 34;
};

union SelectorCommand {
    SelectorFields fields;
    unsigned long long value;
    unsigned words[2];
};

// CRO file offset 0x5ee8c.
extern "C" void battle_pack_group_selector_command(SelectorCommand *output,unsigned group,unsigned slot)
{
    SelectorCommand command;
    command.value=3;
    command.fields.slot=slot;
    command.fields.selector=group;
    *output=command;
}

// CRO file offset 0x7a8ec.
extern "C" void battle_pack_scene_selector_fields(SelectorCommand *output,unsigned slot,unsigned selector)
{
    SelectorCommand command;
    command.value=2;
    command.fields.slot=slot;
    command.fields.selector=selector;
    command.fields.parameter=0;
    output->words[1]=command.words[1];
    output->words[0]=command.words[0];
}
