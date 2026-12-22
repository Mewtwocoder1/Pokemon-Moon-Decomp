#ifdef NON_MATCHING
// Convert the truncated component back to float after sending
// its original value. Only the signed conversion is placed.

// File 0x069ce8, text +0x069b68.
extern "C" void field_ro_convert_signed_component_at_069ce8(
    float v0, float, float (*)(), bool (*)(), bool, float *,
    void (*send)(float))
{
    const int value = static_cast<int>(v0);
    send(v0);
    send(static_cast<float>(value));
}
#endif
