__global_reg(2) unsigned char *sound;
__global_reg(8) unsigned playback_active;

// CRO file offsets 0x50800, 0x5092c and 0x50a34.
extern "C" void battle_sound_mark_live_playback_active()
{
    sound[156]=playback_active;
}
