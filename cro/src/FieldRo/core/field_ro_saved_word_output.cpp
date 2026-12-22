#ifdef NON_MATCHING
// Store adjacent saved words in the group beginning at offset 272.
__global_reg(3) unsigned saved_first;
__global_reg(4) unsigned saved_second;

// File 0x067e04, text +0x067c84.
extern "C" void field_ro_store_saved_pair(unsigned, unsigned *output)
{
    output[68] = saved_first;
    output[69] = saved_second;
}
#endif
