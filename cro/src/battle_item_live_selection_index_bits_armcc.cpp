struct SelectionIndexArgs { void *entry; unsigned first,second,other; };
__global_reg(6) unsigned packed_index;
__global_reg(5) unsigned word_offset;

// CRO file offsets 0x625ec and 0x62630.
extern "C" __value_in_regs SelectionIndexArgs battle_item_mask_live_selection_index(void *entry,unsigned first,unsigned second,unsigned other,unsigned mask)
{
    packed_index=mask&(second<<12);
    SelectionIndexArgs args={entry,first,second,other}; return args;
}

extern "C" __value_in_regs SelectionIndexArgs battle_item_mask_live_alternate_index(void *entry,unsigned first,unsigned second,unsigned other,unsigned mask)
{
    packed_index=mask&(first<<12);
    SelectionIndexArgs args={entry,first,second,other}; return args;
}

// CRO file offset 0x62644.
extern "C" void battle_item_read_live_selection_value(void *entry,unsigned first,unsigned base)
{
    word_offset=*reinterpret_cast<const unsigned *>(base+word_offset);
}
