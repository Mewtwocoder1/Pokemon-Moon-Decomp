#include "battle_item_effects_armcc.cpp"
__global_reg(4) const Byte *growth_table;
__global_reg(7) const ItemGrowthEntry *growth_entries;
__global_reg(6) Byte *growth_values;
__global_reg(1) unsigned stat_index;
struct GrowthCopyArguments { const void *first; unsigned second; unsigned third; };
struct GrowthValueArgument { unsigned first; unsigned second; unsigned stat; };

extern "C" void battle_item_capture_growth_table()
{
    growth_table=cro_address_Battle_02b7b4;
}

extern "C" const Byte *battle_item_capture_growth_tail()
{
    return growth_table+232;
}

extern "C" __value_in_regs GrowthCopyArguments battle_item_capture_growth_copy(const void *first,unsigned second)
{
    GrowthCopyArguments args={first,second,field<unsigned>(growth_table,228)};
    return args;
}

extern "C" __value_in_regs GrowthCopyArguments battle_item_capture_growth_copy_end(const void *first,unsigned third)
{
    GrowthCopyArguments args={first,field<unsigned>(growth_table,244),third};
    return args;
}

extern "C" void battle_item_capture_growth_last_word()
{
    growth_table=field<const Byte *>(growth_table,248);
}

extern "C" __value_in_regs GrowthValueArgument battle_item_capture_growth_stat(unsigned species,unsigned form)
{
    GrowthValueArgument args={species,form,growth_entries[stat_index].stat};
    return args;
}

extern "C" void battle_item_store_live_growth_value(unsigned value)
{
    growth_values[stat_index]=value;
}
