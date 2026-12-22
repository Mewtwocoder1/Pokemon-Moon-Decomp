#ifdef NON_MATCHING
// File 0x03a1f4, text +0x03a074. The four component divisions at
// 0x3a244 through 0x3a288 take separate conversions of the same duration.
// The caller supplies the duration and keeps the other values live.
// Place just the conversions at their individual instruction sites.
extern "C" void field_ro_first_duration(
    int duration, const float *from, const float *to, void (*divide)(float, float, float, float, float))
{
    divide(*to - *from, duration, duration, duration, duration);
}

// File 0x03a1f8, text +0x03a078.
extern "C" void field_ro_duration_components(
    int duration, void (*divide)(float, float, float, float))
{
    divide(duration, duration, duration, duration);
}
#endif
