#include "../../../Battle/records/local_records_armcc.cpp"
__global_reg(3) BattleItemConfirmSelection *selection;
__global_reg(5) unsigned selected_item_word;
__global_reg(6) unsigned packed_index;
struct ItemChoiceArguments { void *controller; unsigned entry_index; unsigned item_index; };

// CRO file offset 0x62490.
extern "C" void battle_item_store_live_first_result(unsigned item)
{
    selection->first_result=item;
}

// CRO file offset 0x625d4.
extern "C" void battle_item_capture_live_item_word(void *,void *,unsigned index)
{
    selected_item_word=reinterpret_cast<const unsigned *>(selection)[index];
}

// CRO file offset 0x6265c.
extern "C" void battle_item_capture_live_packed_index(unsigned,unsigned index)
{
    packed_index=index<<12;
}
