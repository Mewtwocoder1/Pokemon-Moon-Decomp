typedef unsigned char Byte;
struct PackedHeader { unsigned fields; unsigned payload; };

extern "C" void cro_target_Battle_groupclear_05ee94(PackedHeader *,unsigned,unsigned,unsigned);
// CRO file offset 0x5ee90. Mask the shifted slot before combining the group.
extern "C" void battle_mask_group_header_slot(PackedHeader *header,unsigned group,unsigned shifted,unsigned)
{
    return cro_target_Battle_groupclear_05ee94(header,group,shifted,shifted&248u);
}
extern "C" void cro_target_Battle_groupzero_05ee9c(PackedHeader *,unsigned,unsigned,unsigned);
// CRO file offset 0x5ee98. Clear the group field in the prepared slot bits.
extern "C" void battle_clear_group_header_field(PackedHeader *header,unsigned group,unsigned payload,unsigned fields)
{
    return cro_target_Battle_groupzero_05ee9c(header,group,payload,fields&~0x3f00u);
}
extern "C" void cro_target_Battle_groupmask_05eea0(PackedHeader *,unsigned,unsigned,unsigned);
// CRO file offset 0x5ee9c. Clear the command payload.
extern "C" void battle_zero_group_header_payload(PackedHeader *header,unsigned group,unsigned,unsigned fields)
{
    return cro_target_Battle_groupmask_05eea0(header,group,0,fields);
}
extern "C" void cro_target_Battle_groupmerge_05eea8(PackedHeader *,unsigned,unsigned,unsigned);
// CRO file offset 0x5eea4. Set the group command type.
extern "C" void battle_set_group_header_kind(PackedHeader *header,unsigned group,unsigned payload,unsigned fields)
{
    return cro_target_Battle_groupmerge_05eea8(header,group,payload,fields|3u);
}
// CRO file offset 0x5eea8 and 0x5eeb0. Store the combined command and payload.
extern "C" void battle_store_group_header(PackedHeader *header,unsigned group,unsigned payload,unsigned fields)
{
    PackedHeader value;
    value.fields=group|fields;
    value.payload=payload;
    *header=value;
}
// CRO file offset 0x5eeac. Combine the reset payload fields.

// CRO file offset 0x64940. Prepare the slot field alongside the other
// independent header inputs.
extern "C" void cro_target_Battle_actionbits_064948(PackedHeader *,unsigned,unsigned,unsigned,unsigned);
extern "C" void battle_prepare_action_header_slot(PackedHeader *header,unsigned shifted,unsigned action,unsigned group)
{
    unsigned slot=shifted&248u;
    slot&=~0x3f00u;
    cro_target_Battle_actionbits_064948(header,shifted,action,group,slot);
}
// CRO file offset 0x6494c. Supply the command kind and pre-shifted fields.
extern "C" void cro_target_Battle_actiongroup_064950(PackedHeader *,unsigned,unsigned,unsigned,unsigned);
extern "C" void battle_prepare_action_header_kind(PackedHeader *header,unsigned payload,unsigned action,unsigned group,unsigned fields)
{
    return cro_target_Battle_actiongroup_064950(header,payload,action,group,fields|4u);
}
extern "C" void cro_target_Battle_actionmerge_064958(PackedHeader *,unsigned,unsigned,unsigned);
// CRO file offset 0x64954.
extern "C" void battle_zero_action_header_payload(PackedHeader *header,unsigned,unsigned action,unsigned groups)
{
    return cro_target_Battle_actionmerge_064958(header,0,action,groups);
}
extern "C" void cro_target_Battle_actionstore_06496c(PackedHeader *,unsigned,unsigned,unsigned);
// CRO file offset 0x64968. Clear the previous action field before insertion.
extern "C" void battle_clear_action_header_field(PackedHeader *header,unsigned payload,unsigned action,unsigned fields)
{
    return cro_target_Battle_actionstore_06496c(header,payload,action,fields&~0xfc000u);
}
// CRO file offset 0x64970.
extern "C" void battle_store_action_header(volatile PackedHeader *header,unsigned payload,unsigned action,unsigned fields)
{
    unsigned value=action|fields;
    __schedule_barrier();
    header->payload=payload;
    header->fields=value;
}
// CRO file offset 0x64960.
struct CommandBits {
    unsigned kind : 3;
    unsigned slot : 5;
    unsigned group : 6;
    unsigned action : 6;
    unsigned padding : 12;
    unsigned payload;
};
// CRO file offset 0x6493c.
extern "C" void battle_construct_action_bitfields(CommandBits *header,unsigned slot,unsigned action,unsigned group)
{
    CommandBits value={};
    value.kind=4;
    value.slot=slot;
    value.group=group;
    value.action=action;
    *header=value;
}
extern "C" void cro_target_Battle_actionshift_064948(PackedHeader *,unsigned,unsigned,unsigned,unsigned);
// CRO file offset 0x64944.
extern "C" void battle_clear_action_group_bits(PackedHeader *header,unsigned slot,unsigned action,unsigned group,unsigned fields)
{
    return cro_target_Battle_actionshift_064948(header,slot,action,group,fields&~0x3f00u);
}
extern "C" void cro_target_Battle_actionshiftfield_06495c(PackedHeader *,unsigned,unsigned,unsigned);
// CRO file offset 0x64958.
extern "C" void battle_merge_action_group_bits(PackedHeader *header,unsigned payload,unsigned action,unsigned group,unsigned fields)
{
    return cro_target_Battle_actionshiftfield_06495c(header,payload,action,group|fields);
}


struct PayloadBits { unsigned low:16; unsigned high:16; };
union PayloadWord { PayloadBits bits; unsigned word; };
// CRO file offset 0x64960. Combine the cleared payload bitfields.
extern "C" void battle_store_action_empty_payload_ordered(volatile PackedHeader *header,unsigned action,unsigned fields)
{
    unsigned value=action|fields;
    __schedule_barrier();
    PayloadWord payload;
    payload.bits.low=0;
    payload.bits.high=0;
    unsigned word=payload.word;
    __schedule_barrier();
    header->payload=word;
    header->fields=value;
}
