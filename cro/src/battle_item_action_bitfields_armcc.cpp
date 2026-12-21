// CRO file offset 0x914f0.
extern "C" void battle_pack_item_action_typed(unsigned *action,unsigned short item,unsigned target,unsigned flags)
{
    union ItemAction {
        unsigned word;
        struct {unsigned kind:4,target:3,item:16,flags:9;} fields;
    } command;
    command.word=2;
    command.fields.item=item;
    command.fields.target=target;
    command.fields.flags=flags;
    *action=command.word;
}
