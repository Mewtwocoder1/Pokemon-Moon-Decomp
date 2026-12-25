#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

struct VoiceCommand {
    unsigned command, species, form, type;
    float volume, pan, pitch;
    unsigned channel;
};

extern "C" void cro_target_FieldRo_voice_00053c(uint8_t, uint16_t, uint8_t, unsigned, int);
extern "C" void cro_target_FieldRo_volume_000544(uint8_t, float, unsigned);
extern "C" void cro_target_FieldRo_pan_00054c(uint8_t, float);
extern "C" void cro_target_FieldRo_pitch_000554(uint8_t, float);

// File 0x00a534, text +0x00a3b4.
// File 0x0157bc, text +0x01563c.
extern "C" int field_ro_play_voice(void *, const VoiceCommand *args)
{
    unsigned species = args->species;
    unsigned form = args->form;
    unsigned type = args->type;
    float pan = args->pan;
    float volume = args->volume;
    float pitch = args->pitch;
    uint8_t channel = args->channel;
    unsigned voice = 0;
    switch (type) {
    case 0: break;
    case 1: voice = 1; break;
    case 2: voice = 2; break;
    case 3: voice = 3; break;
    }
    cro_target_FieldRo_voice_00053c(channel, species, form, voice, 0);
    cro_target_FieldRo_volume_000544(channel, volume, 0);
    cro_target_FieldRo_pan_00054c(channel, pan);
    cro_target_FieldRo_pitch_000554(channel, pitch);
    return 0;
}
#endif
