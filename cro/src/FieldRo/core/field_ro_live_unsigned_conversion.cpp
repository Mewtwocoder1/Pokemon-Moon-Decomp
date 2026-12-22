#ifdef NON_MATCHING
// Keep the incoming components live while truncating the first.
// Only the initial unsigned conversion is placed.

// File 0x04e8a0, text +0x04e720.
extern "C" unsigned field_ro_truncate_first_component_at_04e8a0(
    float *, unsigned *,
    float v0,
    float v1,
    float v2,
    float v3,
    float v4,
    float v5,
    float v6,
    float v7,
    float v8,
    float v9,
    float v10,
    float v11,
    float v12,
    float v13,
    float v14,
    float v15,
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float, float, float))
{
    const unsigned value = static_cast<unsigned>(v0);
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
    return value;
}
#endif
