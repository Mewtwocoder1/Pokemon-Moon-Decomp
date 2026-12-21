#include "../presentation/view_party_sync_armcc.cpp"
__global_reg(8) Byte *party_view;
__global_reg(7) Byte *party_group_fields;
__global_reg(4) unsigned member_index;
__global_reg(1) Byte *party_member_fields;
struct PartyViewArguments { void *context; unsigned index; unsigned slot; Byte *attributes; };
struct PartyViewPair { void *context; void *other; };

// CRO file offset 0x27880.
extern "C" __value_in_regs PartyViewArguments battle_party_capture_view_attributes(void *context,unsigned index,unsigned slot)
{
    PartyViewArguments args={context,index,slot,party_view+1024};
    return args;
}

// CRO file offsets 0x27938, 0x279ec, 0x27a94.
extern "C" void *battle_party_read_previous_view()
{
    return field<void *>(party_view,124);
}

// CRO file offsets 0x27adc and 0x27b3c.
extern "C" void *battle_party_read_opponent_view()
{
    return field<void *>(party_view,128);
}

extern "C" __value_in_regs PartyViewPair battle_party_capture_opponent_view(void *context)
{
    PartyViewPair args={context,field<void *>(party_view,128)};
    return args;
}

// CRO file offsets 0x27b74 and 0x27b78.
extern "C" void battle_party_capture_group_fields(unsigned group)
{
    party_group_fields=party_view+group*sizeof(Half);
}

extern "C" Byte *battle_party_capture_group_summary()
{
    return party_group_fields+1168;
}

// CRO file offset 0x27d04.
extern "C" void battle_party_capture_member_fields()
{
    party_member_fields=party_view+member_index*sizeof(unsigned);
}

extern "C" void battle_party_store_member_summary(unsigned summary)
{
    party_member_fields[1146]=summary;
}
