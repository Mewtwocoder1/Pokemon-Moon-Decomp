

// CRO file offsets 0x4caa4–0x4caac. Convert the signed pitch to the normalized input value.
extern "C" float battle_convert_sound_pitch(int pitch)
{
    if (pitch >= 0)
        return static_cast<float>(pitch);
    return static_cast<float>(pitch + 127) * 0.5f;
}
