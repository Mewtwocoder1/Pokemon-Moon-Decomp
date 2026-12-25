// CRO file offset 0x02e198. Only the flag-setting copy for the optional AI target
// is placed. The guard keeps the zero path separate on b1049.
__global_reg(3) unsigned target;

extern "C" unsigned battle_ai_target_type_presence(unsigned enabled)
{
    if (!enabled)
        return 0;
    return target != 0;
}
