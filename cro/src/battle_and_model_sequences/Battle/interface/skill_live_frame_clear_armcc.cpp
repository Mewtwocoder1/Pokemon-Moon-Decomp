__global_reg(2) unsigned char *skill_frame;
__global_reg(3) unsigned cleared;

// CRO file offset 0x51dcc.
extern "C" void battle_skill_clear_live_frame()
{
    skill_frame+=32;
    *skill_frame=cleared;
}
