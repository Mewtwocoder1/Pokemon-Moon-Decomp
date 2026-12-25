// CRO file offset 0x08412c. Only the flag-setting copy for the target list
// is placed. The guard keeps the zero path separate on b1049.
__global_reg(4) unsigned targets;

extern "C" unsigned battle_query_target_count_checked(unsigned enabled)
{
    if (!enabled)
        return 0;
    return targets != 0;
}
