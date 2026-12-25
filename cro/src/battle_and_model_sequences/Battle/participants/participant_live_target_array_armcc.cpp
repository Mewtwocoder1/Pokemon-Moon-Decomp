__global_reg(6) unsigned char *targets;
__global_reg(1) unsigned target_index;

// CRO file offset 0xb3848.
extern "C" void battle_participant_store_live_target(unsigned target)
{
    targets[target_index]=target;
}
