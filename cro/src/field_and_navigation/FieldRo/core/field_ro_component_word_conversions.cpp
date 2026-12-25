#ifdef NON_MATCHING
// A word in a floating-point register is a conversion input at
// some sites and a converted result at others. Copy its bits before
// interpreting it as an integer. Only the conversion is placed.
#include <string.h>

template<class To, class From>
static __forceinline To copy_word(From source)
{
    To result;
    memcpy(&result, &source, sizeof(result));
    return result;
}

// File 0x01a698, text +0x01a518.
extern "C" float field_ro_convert_at_01a698_and_pass(
    float v0, int value)
{
    if (value >= 0)
        v0 = static_cast<float>(copy_word<int>(v0));
    return v0;
}

// File 0x039a6c, text +0x0398ec.
extern "C" void field_ro_convert_at_039a6c_and_record(
    float v0, float v1, float v2, float *output)
{
    v1 = static_cast<float>(copy_word<unsigned>(v2));
    output[0] = v0;
    output[1] = v1;
}

// File 0x03c148, text +0x03bfc8.
extern "C" void field_ro_convert_at_03c148_and_pass(
    float v0, float v1, float v2, float v3, void (*send)(float, float, float, float))
{
    v3 = copy_word<float>(static_cast<int>(v1));
    send(v0, v1, v2, v3);
}

// File 0x05845c, text +0x0582dc.
extern "C" void field_ro_convert_at_05845c_and_record(
    float v0, float v1, float v2, float *output)
{
    v2 = static_cast<float>(copy_word<unsigned>(v1));
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
}

// File 0x069cd4, text +0x069b54.
extern "C" void field_ro_convert_at_069cd4_and_pass(
    float v0, float v1, float v2, float v3, float v4,
    void (*send)(float, float, float, float, float))
{
    v4 = copy_word<float>(static_cast<int>(v2));
    send(v0, v1, v2, v3, v4);
}

// File 0x069ce4, text +0x069b64.
extern "C" void field_ro_convert_at_069ce4_and_pass(
    float v0, float v1, float v2, void (*send)(float, float, float))
{
    v2 = copy_word<float>(static_cast<int>(v0));
    send(v0, v1, v2);
}
#endif
