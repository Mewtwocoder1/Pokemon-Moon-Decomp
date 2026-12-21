__global_reg(4) unsigned notice;
__global_reg(3) unsigned scale;

// CRO file offset 0x1db7c.
extern "C" void battle_substitute_capture_live_notice()
{
    notice=1058;
}

// CRO file offset 0xde5dc.
extern "C" void battle_formation_capture_live_boosted_scale()
{
    scale=19660;
}
