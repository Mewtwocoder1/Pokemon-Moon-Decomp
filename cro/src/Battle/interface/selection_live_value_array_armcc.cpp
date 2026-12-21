__global_reg(6) unsigned char *values;
__global_reg(1) unsigned index;

// CRO file offset 0xa920.
extern "C" void battle_selection_store_live_value(unsigned value)
{
    values[index]=value;
}
