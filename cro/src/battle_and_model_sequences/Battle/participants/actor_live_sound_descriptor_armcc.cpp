__global_reg(3) unsigned cleared;

// CRO file offset 0x4ca50.
extern "C" unsigned char *battle_actor_clear_live_sound_descriptor(unsigned char *sound)
{
    sound+=68;
    *sound=cleared;
    return sound;
}
