__global_reg(2) unsigned *target_table;
__global_reg(7) unsigned cleared;

// CRO file offsets 0x2c04c and 0x2c058.
extern "C" void battle_turn_clear_live_target_index(unsigned,unsigned index)
{
    target_table[index]=cleared;
}
